// 功能：通过过程链接表转发对 DirectFB::ISurface_Requestor::SetAlphaRamp 的调用。
// 名称：SetAlphaRamp
// 地址：0x32330
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::ISurface_Requestor::SetAlphaRamp
          (ISurface_Requestor *this,uchar param_1,uchar param_2,uchar param_3,uchar param_4)

{
  SetAlphaRamp(this,param_1,param_2,param_3,param_4);
  return;
}
