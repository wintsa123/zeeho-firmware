// 功能：通过过程链接表转发对 DirectFB::IGraphicsState_Requestor::StretchBlit 的调用。
// 名称：StretchBlit
// 地址：0x307b0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::IGraphicsState_Requestor::StretchBlit
          (IGraphicsState_Requestor *this,DFBRectangle *param_1,DFBRectangle *param_2,uint param_3)

{
  StretchBlit(this,param_1,param_2,param_3);
  return;
}
