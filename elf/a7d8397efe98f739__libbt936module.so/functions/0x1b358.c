// 功能：BT936Module：读取 DeviceAddrName。
// 名称：getDeviceAddrName
// 地址：0x1b358
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* BT936Module::getDeviceAddrName() */

undefined4 __thiscall BT936Module::getDeviceAddrName(BT936Module *this)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  if (this[0x24] == (BT936Module)0x0) {
    if (*(char **)(this + 0x1c) == (char *)0x0) {
      local_1c = 1;
      uStack_18 = 0x40b;
      local_14 = "bt936module.cpp";
      local_10 = "int BT936Module::getDeviceAddrName()";
      local_c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_20,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x40b);
      QDebug::operator<<(pQVar1,"---get bt936ctl error---");
      QDebug::~QDebug(aQStack_20);
    }
    else {
      BT936Control::sendATCommand(*(char **)(this + 0x1c));
    }
    uVar2 = 0;
  }
  else {
    local_1c = 1;
    uStack_18 = 0x403;
    local_14 = "bt936module.cpp";
    local_10 = "int BT936Module::getDeviceAddrName()";
    local_c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_20,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x403);
    QDebug::operator<<(pQVar1,"QA960 dfu upgradeing...");
    QDebug::~QDebug(aQStack_20);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
