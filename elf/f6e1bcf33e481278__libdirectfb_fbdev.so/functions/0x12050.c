// 功能：通过过程链接表转发对 dfb_gfxcard_lock 的调用。
// 名称：dfb_gfxcard_lock
// 地址：0x12050
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

void dfb_gfxcard_lock(void)

{
  dfb_gfxcard_lock();
  return;
}
