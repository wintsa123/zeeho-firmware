// 功能：通过过程链接表转发对 DirectFB::IGraphicsState_Real::TileBlit 的调用。
// 名称：TileBlit
// 地址：0x322a4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::IGraphicsState_Real::TileBlit
          (IGraphicsState_Real *this,DFBRectangle *param_1,DFBPoint *param_2,DFBPoint *param_3,
          uint param_4)

{
  TileBlit(this,param_1,param_2,param_3,param_4);
  return;
}
