// 功能：通过过程链接表转发对 QFont::cleanup 的调用。
// 名称：cleanup
// 地址：0x41acc48c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void QFont::cleanup(void)

{
  cleanup();
  return;
}
