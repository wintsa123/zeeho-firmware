// 功能：通过过程链接表转发对 DirectFB::IGraphicsState_Requestor::SetSrcConvolution 的调用。
// 名称：SetSrcConvolution
// 地址：0x30180
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::IGraphicsState_Requestor::SetSrcConvolution
          (IGraphicsState_Requestor *this,DFBConvolutionFilter *param_1)

{
  SetSrcConvolution(this,param_1);
  return;
}
