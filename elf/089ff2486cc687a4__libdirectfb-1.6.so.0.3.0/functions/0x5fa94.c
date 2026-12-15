// 功能：将调用转交给 fusion_reactor_dispatch_channel。
// 名称：dfb_wm_dispatch
// 地址：0x5fa94
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_wm_dispatch(void)

{
  fusion_reactor_dispatch_channel(*(undefined4 *)(DAT_000c0f24 + 0x160));
  return;
}
