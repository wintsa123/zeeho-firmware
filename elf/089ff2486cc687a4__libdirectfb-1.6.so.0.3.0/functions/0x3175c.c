// 功能：通过过程链接表转发对 dfb_gfxcard_unlock 的调用。
// 名称：dfb_gfxcard_unlock
// 地址：0x3175c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_gfxcard_unlock(void)

{
  dfb_gfxcard_unlock();
  return;
}
