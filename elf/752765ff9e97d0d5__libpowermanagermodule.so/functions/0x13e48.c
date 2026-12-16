// 功能：通过过程链接表转发对 PowerManagerModule::closeScreen 的调用。
// 名称：closeScreen
// 地址：0x13e48
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

void PowerManagerModule::closeScreen(void)

{
  closeScreen();
  return;
}
