// 功能：通过过程链接表转发对 DirectFB::IGraphicsState_Requestor::SetSource 的调用。
// 名称：SetSource
// 地址：0x301e8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::IGraphicsState_Requestor::SetSource
          (IGraphicsState_Requestor *this,__DFB_CoreSurface *param_1)

{
  SetSource(this,param_1);
  return;
}
