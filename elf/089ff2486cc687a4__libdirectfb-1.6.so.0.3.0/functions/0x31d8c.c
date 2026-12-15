// 功能：通过过程链接表转发对 DirectFB::IGraphicsState_Real::SetColorKey 的调用。
// 名称：SetColorKey
// 地址：0x31d8c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::IGraphicsState_Real::SetColorKey(IGraphicsState_Real *this,DFBColorKey *param_1)

{
  SetColorKey(this,param_1);
  return;
}
