// 功能：BlueToothModule：检查 BtAddressIsTheSameDevice。
// 名称：checkBtAddressIsTheSameDevice
// 地址：0x2f9a0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::checkBtAddressIsTheSameDevice(_BTAddr*) */

bool __thiscall
BlueToothModule::checkBtAddressIsTheSameDevice(BlueToothModule *this,_BTAddr *param_1)

{
  QDebug *pQVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined2 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  local_28 = 0x6bc;
  local_24 = "bluetoothmodule.cpp";
  local_20 = "bool BlueToothModule::checkBtAddressIsTheSameDevice(BtAddr*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_34,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"checkBtAddressIsTheSameDevice");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x6bc);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug((QDebug *)&local_34);
  iVar4 = *(int *)(this + 0x34);
  local_34 = 0;
  local_30 = 0;
  iVar2 = memcmp((QDebug *)&local_34,(void *)(iVar4 + 0xc),6);
  if (iVar2 == 0) {
    bVar3 = true;
  }
  else {
    iVar2 = memcmp(param_1,(void *)(iVar4 + 0xc),6);
    bVar3 = iVar2 == 0;
    if (!bVar3) {
      local_28 = 0x6c4;
      local_2c = 1;
      local_24 = "bluetoothmodule.cpp";
      local_20 = "bool BlueToothModule::checkBtAddressIsTheSameDevice(BtAddr*)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x6c4);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"not the same device. checkRszult:");
      QDebug::operator<<(pQVar1,false);
      QDebug::~QDebug(aQStack_38);
    }
    local_2c = 1;
    local_28 = 0x6c7;
    local_24 = "bluetoothmodule.cpp";
    local_20 = "bool BlueToothModule::checkBtAddressIsTheSameDevice(BtAddr*)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"check is the same device,result: ");
    QDebug::operator<<(pQVar1,bVar3);
    QDebug::~QDebug(aQStack_38);
  }
  return bVar3;
}
