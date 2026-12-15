// 功能：将调用转交给 fusion_skirmish_dismiss。
// 名称：dfb_layer_context_unlock
// 地址：0x513e0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_layer_context_unlock(int param_1)

{
  fusion_skirmish_dismiss(param_1 + 0xb0);
  return;
}
