// 功能：通过过程链接表转发对 QIconLoader::instance 的调用。
// 名称：instance
// 地址：0x41ac97bc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void QIconLoader::instance(void)

{
  instance();
  return;
}
