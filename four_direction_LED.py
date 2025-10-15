import serial
import time

arduino = serial.Serial('/dev/tty.usbmodem1101', 9600)
time.sleep(2)


while True:
    print("My Project is a traffic lights simulator. I will need to able to program a 4 directional light.")
    time = int(input("how many seconds should the cars wait? "))
    print("so you think it should be", time, "seconds")
    if time > 7:
        print("thats too long")
    elif time>=1:
        print("thanks for the help")
    else:
        print("Try again")
    Car_1 = input("There's four differnet cars named 1, 2, 3, and 4. which ones would you to go first? ")
    Car_2 = input("what about second? ")
    Car_3 = input("what about thrid? ")
    Car_4 = input("what about fourth? ")
    rotation = [Car_1, Car_2, Car_3, Car_4]
    for i in rotation:
        print("Light {i} on")
        arduino.write(i.encode())   
        time.sleep(time)
    stop = input("would you like to continue?Y/N ")
    if stop == "N":
        break











