// 功能：通过过程链接表转发对 DirectFB::ISurface_Requestor::Flip 的调用。
// 名称：Flip
// 地址：0x31fb8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall DirectFB::ISurface_Requestor::Flip(ISurface_Requestor *this,bool param_1)

{
  Flip(this,param_1);
  return;
}
