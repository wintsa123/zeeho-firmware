// 功能：校验动力电池载荷长度为 16 字节，复制到对象 +0x64，取前三字节按电池一、电池二、总电量顺序经 0x470e8 比较再通知。长度不符仅记录日志。
// 名称：mcucom_rx_power_battery_handle
// 地址：0x4796c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_rx_power_battery_handle(std::vector<unsigned char, std::allocator<unsigned
   char> >) */

void __thiscall MCUCOMModule::mcucom_rx_power_battery_handle(MCUCOMModule *this,undefined4 *param_2)

{
  QDebug *pQVar1;
  MCUCOMModule *pMVar2;
  undefined4 *puVar3;
  undefined4 *puVar5;
  undefined4 *puVar4;
  int iVar6;
  code *local_34;
  undefined4 uStack_30;
  code *local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  puVar3 = (undefined4 *)*param_2;
  iVar6 = param_2[1];
  if (iVar6 - (int)puVar3 == 0x10) {
    // 0x479fe 至 0x47a08 复制四个字，以下三个调用的 r1 是缓存地址，并非单字节常量。
    pMVar2 = this + 100;
    puVar4 = puVar3;
    do {
      puVar5 = puVar4 + 1;
      *(undefined4 *)pMVar2 = *puVar4;
      pMVar2 = pMVar2 + 4;
      puVar4 = puVar5;
    } while (puVar5 != puVar3 + 4);
    checkUint8AndEmitSignalInt
              ((uchar *)this,'\x18',(_func_void_int *)(uint)(byte)this[100],
               (char *)MCUCOM_SIGNAL_POWER_BATTERY_LELECTRICITY_LEVEL1);
    local_34 = MCUCOM_SIGNAL_POWER_BATTERY_LELECTRICITY_LEVEL2;
    uStack_30 = 0;
    checkUint8AndEmitSignalInt
              ((uchar *)this,'\x19',(_func_void_int *)(uint)(byte)this[0x65],
               (char *)MCUCOM_SIGNAL_POWER_BATTERY_LELECTRICITY_LEVEL2);
    // 0x47a4a 取缓存首址加 2，0x47a58 取对象 +0x66，变化时触发 0x61450。
    local_2c = MCUCOM_SIGNAL_POWER_BATTERY_LELECTRICITY_ALL;
    uStack_28 = 0;
    checkUint8AndEmitSignalInt
              ((uchar *)this,'\x1a',(_func_void_int *)(uint)(byte)this[0x66],
               (char *)MCUCOM_SIGNAL_POWER_BATTERY_LELECTRICITY_ALL);
  }
  else {
    local_2c = (code *)0x1;
    uStack_28 = 0xaaf;
    local_24 = "mcucommodule.cpp";
    local_20 = "void MCUCOMModule::mcucom_rx_power_battery_handle(std::vector<unsigned char>)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_34,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"MCUCOMModule::");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"mcucom_rx_power_battery_handle");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"_tStr_Power_Battery");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Size mismatch! Received: ");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar6 - (int)puVar3);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,", Expected: ");
    QDebug::operator<<(pQVar1,0x10);
    QDebug::~QDebug((QDebug *)&local_34);
  }
  return;
}
