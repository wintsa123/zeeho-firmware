// 功能：将调用转交给 fusion_call_destroy，不传入参数。
// 名称：CoreLayerContext_Deinit_Dispatch
// 地址：0x3e8a8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreLayerContext_Deinit_Dispatch(void)

{
  fusion_call_destroy();
  return;
}
