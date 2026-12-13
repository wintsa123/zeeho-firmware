// 功能：通过过程链接表转发对 ECIntegration::registerCarCmds 的调用。
// 名称：registerCarCmds
// 地址：0x4c208
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
ECIntegration::registerCarCmds
          (ECIntegration *this,char *param_1,char *param_2,char *param_3,bool param_4,uint param_5)

{
  registerCarCmds(this,param_1,param_2,param_3,param_4,param_5);
  return;
}
