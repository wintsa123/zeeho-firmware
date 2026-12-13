// 功能：通过过程链接表转发对 DirectFB::IImageProvider_Real::RenderTo 的调用。
// 名称：RenderTo
// 地址：0x32114
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::IImageProvider_Real::RenderTo
          (IImageProvider_Real *this,__DFB_CoreSurface *param_1,DFBRectangle *param_2)

{
  RenderTo(this,param_1,param_2);
  return;
}
