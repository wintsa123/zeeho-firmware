// 功能：通过过程链接表转发对 DirectFB::IGraphicsState_Real::Blit2 的调用。
// 名称：Blit2
// 地址：0x2ff00
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::IGraphicsState_Real::Blit2
          (IGraphicsState_Real *this,DFBRectangle *param_1,DFBPoint *param_2,DFBPoint *param_3,
          uint param_4)

{
  Blit2(this,param_1,param_2,param_3,param_4);
  return;
}
