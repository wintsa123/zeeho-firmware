// 功能：通过过程链接表转发对 QString::resize 的调用。
// 名称：resize
// 地址：0x41863924
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QString::resize(int param_1)

{
  resize(param_1);
  return;
}
