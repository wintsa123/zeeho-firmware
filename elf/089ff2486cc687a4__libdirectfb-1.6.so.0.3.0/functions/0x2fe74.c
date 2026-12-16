// 功能：通过过程链接表转发对 DirectFB::ICore_Requestor::CreatePalette 的调用。
// 名称：CreatePalette
// 地址：0x2fe74
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::ICore_Requestor::CreatePalette(ICore_Requestor *this,uint param_1,_CorePalette **param_2)

{
  CreatePalette(this,param_1,param_2);
  return;
}
