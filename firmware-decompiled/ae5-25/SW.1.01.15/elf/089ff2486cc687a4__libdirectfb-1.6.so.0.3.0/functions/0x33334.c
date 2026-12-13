// 功能：通过过程链接表转发对 DirectFB::IScreen_Requestor::SetOutputConfig 的调用。
// 名称：SetOutputConfig
// 地址：0x33334
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::IScreen_Requestor::SetOutputConfig
          (IScreen_Requestor *this,uint param_1,DFBScreenOutputConfig *param_2)

{
  SetOutputConfig(this,param_1,param_2);
  return;
}
