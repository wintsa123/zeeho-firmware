// 功能：通过过程链接表转发对 operator>> 的调用。
// 名称：operator>>
// 地址：0x41ac74dc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator>>(QDataStream *param_1,QByteArray *param_2)

{
  operator>>(param_1,param_2);
  return;
}
