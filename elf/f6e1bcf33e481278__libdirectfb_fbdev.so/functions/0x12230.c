// 功能：通过过程链接表转发对 dfb_screens_register 的调用。
// 名称：dfb_screens_register
// 地址：0x12230
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

void dfb_screens_register(void)

{
  dfb_screens_register();
  return;
}
