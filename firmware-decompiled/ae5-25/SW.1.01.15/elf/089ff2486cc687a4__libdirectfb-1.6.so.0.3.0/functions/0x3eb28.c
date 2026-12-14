// 功能：从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x30adc 尾跳到 dfb_layer_context_test_configuration，本件目标 0x5171c。伪代码可能省略透传参数。
// 名称：TestConfiguration
// 地址：0x3eb28
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ILayerContext_Real::TestConfiguration(DFBDisplayLayerConfig const*,
   DFBDisplayLayerConfigFlags*) */

void DirectFB::ILayerContext_Real::TestConfiguration
               (DFBDisplayLayerConfig *param_1,DFBDisplayLayerConfigFlags *param_2)

{
  (*(code *)&LAB_00030ae0)(*(undefined4 *)(param_1 + 8));
  return;
}
