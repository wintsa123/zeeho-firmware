// 功能：将调用转交给 __Fusion_call_deinit，不传入参数。
// 名称：__Fusion_deinit_all
// 地址：0x13540
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void processEntry __Fusion_deinit_all(void)

{
  __Fusion_call_deinit();
  return;
}
