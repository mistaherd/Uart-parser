def crc():
    polly=0x31
    context_window=8
    stream=32
    messsage="Help"
    converted=bin(messsage)
    print(bin(converted))
crc()
