// 功能：通过过程链接表转发对 DirectFB::IImageProvider_Requestor::RenderTo 的调用。
// 名称：RenderTo
// 地址：0x304e8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::IImageProvider_Requestor::RenderTo
          (IImageProvider_Requestor *this,__DFB_CoreSurface *param_1,DFBRectangle *param_2)

{
  RenderTo(this,param_1,param_2);
  return;
}
