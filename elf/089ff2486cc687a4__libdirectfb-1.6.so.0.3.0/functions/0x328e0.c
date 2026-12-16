// 功能：通过过程链接表转发对 DirectFB::ICore_Requestor::GetSurface 的调用。
// 名称：GetSurface
// 地址：0x328e0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::ICore_Requestor::GetSurface
          (ICore_Requestor *this,uint param_1,__DFB_CoreSurface **param_2)

{
  GetSurface(this,param_1,param_2);
  return;
}
