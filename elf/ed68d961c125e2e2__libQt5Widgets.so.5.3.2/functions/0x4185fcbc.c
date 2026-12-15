// 功能：通过过程链接表转发对 QColor::fromHsv 的调用。
// 名称：fromHsv
// 地址：0x4185fcbc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QColor::fromHsv(int param_1,int param_2,int param_3,int param_4)

{
  fromHsv(param_1,param_2,param_3,param_4);
  return;
}
