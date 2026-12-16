// 功能：通过过程链接表转发对 DisplayControl::setDisplayRect 的调用。
// 名称：setDisplayRect
// 地址：0x23904
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DisplayControl::setDisplayRect(QRect *param_1)

{
  setDisplayRect(param_1);
  return;
}
