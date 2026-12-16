// 功能：通过过程链接表转发对 DashClustorModule::staConnComplete 的调用。
// 名称：staConnComplete
// 地址：0x266c0
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

void __thiscall
DashClustorModule::staConnComplete
          (DashClustorModule *this,string *param_1,string *param_2,bool param_3)

{
  staConnComplete(this,param_1,param_2,param_3);
  return;
}
