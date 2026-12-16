// 功能：CfcpControl：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x5a778
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* CfcpControl::qt_metacast(char const*) */

CfcpControl * __thiscall CfcpControl::qt_metacast(CfcpControl *this,char *param_1)

{
  CfcpControl *pCVar1;
  int iVar2;

  pCVar1 = (CfcpControl *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"CfcpControl");
    if (iVar2 != 0) {
      pCVar1 = (CfcpControl *)QThread::qt_metacast((char *)this);
      return pCVar1;
    }
    pCVar1 = this;
  }
  return pCVar1;
}
