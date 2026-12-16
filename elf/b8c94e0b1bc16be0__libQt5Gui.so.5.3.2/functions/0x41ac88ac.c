// 功能：通过过程链接表转发对 QSequentialIterable::size 的调用。
// 名称：size
// 地址：0x41ac88ac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QSequentialIterable::size(void)

{
  size();
  return;
}
