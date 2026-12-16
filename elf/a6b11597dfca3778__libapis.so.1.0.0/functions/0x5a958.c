// 功能：CmdSocketClient：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x5a958
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdSocketClient::qt_metacast(char const*) */

CmdSocketClient * __thiscall
apis::socket_l::CmdSocketClient::qt_metacast(CmdSocketClient *this,char *param_1)

{
  CmdSocketClient *pCVar1;
  int iVar2;

  pCVar1 = (CmdSocketClient *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"apis::socket_l::CmdSocketClient");
    if (iVar2 != 0) {
      pCVar1 = (CmdSocketClient *)QObject::qt_metacast((char *)this);
      return pCVar1;
    }
    pCVar1 = this;
  }
  return pCVar1;
}
