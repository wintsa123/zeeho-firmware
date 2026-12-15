// 功能：BT936Control：发送 ATCommand。
// 名称：sendATCommand
// 地址：0x30f44
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* BT936Control::sendATCommand(char const*) */

void __thiscall BT936Control::sendATCommand(BT936Control *this,char *param_1)

{
  char *pcVar1;
  QDebug *pQVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if ((param_1 == (char *)0x0) || (pcVar1 = strstr(param_1,"AT#"), pcVar1 == (char *)0x0)) {
    local_24 = 1;
    uStack_20 = 0x91;
    local_1c = "bt936ctrl/bt936control.cpp";
    local_18 = "void BT936Control::sendATCommand(const char*)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BT936Control]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x91);
    QDebug::operator<<(pQVar2,"AT command error !\n");
    QDebug::~QDebug(aQStack_28);
  }
  else {
    bt_serial_write(this,param_1);
  }
  return;
}
