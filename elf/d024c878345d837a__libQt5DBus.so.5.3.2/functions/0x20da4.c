// 功能：通过过程链接表转发对 QMetaType::construct 的调用。
// 名称：construct
// 地址：0x20da4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QMetaType::construct(int param_1,void *param_2,void *param_3)

{
  construct(param_1,param_2,param_3);
  return;
}
