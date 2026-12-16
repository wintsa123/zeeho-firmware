// 功能：将调用转交给 fusion_skirmish_prevail。
// 名称：dfb_layer_region_lock
// 地址：0x53214
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_layer_region_lock(int param_1)

{
  fusion_skirmish_prevail(param_1 + 0xac);
  return;
}
