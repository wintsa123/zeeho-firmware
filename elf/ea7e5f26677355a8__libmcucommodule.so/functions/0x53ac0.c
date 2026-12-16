// 功能：处理天气与节日，关联位域提取与信号 MCUCOM_SIGNAL_WEATHER_TEMPERATURE、MCUCOM_SIGNAL_INTERACT_EGGS、MCUCOM_SIGNAL_LOCATION_EGGS。
// 名称：mcucom_rx_weather_festival_handle
// 地址：0x53ac0
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_rx_weather_festival_handle(std::vector<unsigned char,
   std::allocator<unsigned char> >) */

void __thiscall MCUCOMModule::mcucom_rx_weather_festival_handle(MCUCOMModule *this,int *param_2)

{
  QDebug *pQVar1;
  undefined4 *puVar2;
  int iVar3;
  code *local_34;
  undefined4 uStack_30;
  code *local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  puVar2 = (undefined4 *)*param_2;
  iVar3 = param_2[1];
  if (iVar3 - (int)puVar2 == 0xc) {
    *(undefined4 *)(this + 0x88) = *puVar2;
    *(undefined4 *)(this + 0x8c) = puVar2[1];
    *(undefined4 *)(this + 0x90) = puVar2[2];
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xac,(_func_void_int *)(uint)((byte)this[0x88] >> 4),0xa0,'\0',
               (char *)0x4);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xad,(_func_void_int *)(uint)((byte)this[0x89] >> 2),0xd0,'\0',
               (char *)0x2);
    checkUint8AndEmitSignalInt
              ((uchar *)this,0xae,(_func_void_int *)(uint)(byte)this[0x8a],
               (char *)MCUCOM_SIGNAL_WEATHER_TEMPERATURE);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xaf,(_func_void_int *)(uint)((byte)this[0x8b] >> 3),'0','\0',
               (char *)0x3);
    checkUint8AndEmitSignalIntWithBit
              ((uchar *)this,0xaf,(_func_void_int *)((byte)this[0x8b] & 7),'`','\0',(char *)0x0);
    local_34 = MCUCOM_SIGNAL_INTERACT_EGGS;
    uStack_30 = 0;
    checkUint8AndEmitSignalInt
              ((uchar *)this,0xb1,(_func_void_int *)(uint)(byte)this[0x8d],
               (char *)MCUCOM_SIGNAL_INTERACT_EGGS);
    local_2c = MCUCOM_SIGNAL_LOCATION_EGGS;
    uStack_28 = 0;
    checkUint8AndEmitSignalInt
              ((uchar *)this,0xb2,(_func_void_int *)(uint)(byte)this[0x8e],
               (char *)MCUCOM_SIGNAL_LOCATION_EGGS);
  }
  else {
    local_2c = (code *)0x1;
    uStack_28 = 0x160e;
    local_24 = "mcucommodule.cpp";
    local_20 = "void MCUCOMModule::mcucom_rx_weather_festival_handle(std::vector<unsigned char>)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_34,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"MCUCOMModule::");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"mcucom_rx_weather_festival_handle");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"_tStr_Weather_Festival");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Size mismatch! Received: ");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar3 - (int)puVar2);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,", Expected: ");
    QDebug::operator<<(pQVar1,0xc);
    QDebug::~QDebug((QDebug *)&local_34);
  }
  return;
}
