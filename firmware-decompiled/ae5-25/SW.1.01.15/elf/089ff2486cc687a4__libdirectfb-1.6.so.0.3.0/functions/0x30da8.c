// 功能：通过过程链接表转发对 DirectFB::IGraphicsState_Real::SetClip 的调用。
// 名称：SetClip
// 地址：0x30da8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall DirectFB::IGraphicsState_Real::SetClip(IGraphicsState_Real *this,DFBRegion *param_1)

{
  SetClip(this,param_1);
  return;
}
