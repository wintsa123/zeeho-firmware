// 功能：实现 SetSrcConvolution：设置、写入或发送数据；调用 DirectFB::IGraphicsState_Real::SetSrcConvolution、dfb_state_set_src_convolution，读写参数对象字段，返回处理结果。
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
