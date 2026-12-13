// 功能：功能未能确认；可见对 dfb_state_set_src_convolution 的调用。
// 名称：SetSrcConvolution
// 地址：0x3b3d4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IGraphicsState_Real::SetSrcConvolution(DFBConvolutionFilter const*) */

undefined4 DirectFB::IGraphicsState_Real::SetSrcConvolution(DFBConvolutionFilter *param_1)

{
  dfb_state_set_src_convolution(*(int *)(param_1 + 8) + 200);
  return 0;
}
