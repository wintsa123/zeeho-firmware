// 功能：BT936Module：设置 AutoConnect。
// 名称：setAutoConnect
// 地址：0x1b780
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* BT936Module::setAutoConnect(int) */

undefined4 __thiscall BT936Module::setAutoConnect(BT936Module *this,int param_1)

{
  QDebug *pQVar1;
  char *pcVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (this[0x24] != (BT936Module)0x0) {
    local_24 = 1;
    uStack_20 = 0x447;
    local_1c = "bt936module.cpp";
    local_18 = "int BT936Module::setAutoConnect(int)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x447);
    QDebug::operator<<(pQVar1,"QA960 dfu upgradeing...");
    QDebug::~QDebug(aQStack_28);
    return 0xffffffff;
  }
  pcVar2 = *(char **)(this + 0x1c);
  if (pcVar2 == (char *)0x0) {
    local_24 = 1;
    uStack_20 = 0x455;
    local_1c = "bt936module.cpp";
    local_18 = "int BT936Module::setAutoConnect(int)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x455);
    QDebug::operator<<(pQVar1,"---get bt936ctl error---");
  }
  else {
    if (param_1 == 1) {
      BT936Control::sendATCommand(pcVar2);
      return 0;
    }
    if (param_1 == 0) {
      BT936Control::sendATCommand(pcVar2);
      return 0;
    }
    local_24 = 1;
    uStack_20 = 0x452;
    local_1c = "bt936module.cpp";
    local_18 = "int BT936Module::setAutoConnect(int)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x452);
    QDebug::operator<<(pQVar1,"param invalid");
  }
  QDebug::~QDebug(aQStack_28);
  return 0;
}
