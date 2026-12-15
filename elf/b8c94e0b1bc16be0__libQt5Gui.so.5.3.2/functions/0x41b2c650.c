// 功能：将调用转发给外部函数 QString::append。
// 名称：append
// 地址：0x41b2c650
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QString::append(QString *param_1)

{
  append(param_1);
  return;
}
