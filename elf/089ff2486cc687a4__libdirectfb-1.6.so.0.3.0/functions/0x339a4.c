// 功能：通过过程链接表转发对 DirectFB::ICore_Requestor::AllowSurface 的调用。
// 名称：AllowSurface
// 地址：0x339a4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::ICore_Requestor::AllowSurface
          (ICore_Requestor *this,__DFB_CoreSurface *param_1,char *param_2,uint param_3)

{
  AllowSurface(this,param_1,param_2,param_3);
  return;
}
