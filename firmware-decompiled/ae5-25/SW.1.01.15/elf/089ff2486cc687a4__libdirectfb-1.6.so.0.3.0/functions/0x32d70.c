// 功能：通过过程链接表转发对 DirectFB::IGraphicsState_Real::Blit 的调用。
// 名称：Blit
// 地址：0x32d70
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::IGraphicsState_Real::Blit
          (IGraphicsState_Real *this,DFBRectangle *param_1,DFBPoint *param_2,uint param_3)

{
  Blit(this,param_1,param_2,param_3);
  return;
}
