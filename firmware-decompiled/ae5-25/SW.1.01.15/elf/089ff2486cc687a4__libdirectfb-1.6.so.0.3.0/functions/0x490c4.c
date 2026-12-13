// 功能：功能未能确认；可见对 dfb_gfxcard_unlock 的调用。
// 名称：FUN_000490c4
// 地址：0x490c4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000490c4(void)

{
  dfb_gfxcard_unlock();
  return 0;
}
