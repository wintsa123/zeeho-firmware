// 功能：通过过程链接表转发对 dfb_colorhash_invalidate 的调用。
// 名称：dfb_colorhash_invalidate
// 地址：0x33804
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_colorhash_invalidate(void)

{
  dfb_colorhash_invalidate();
  return;
}
