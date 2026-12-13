// 功能：通过过程链接表转发对 ECIntegration::ECIntegration 的调用。
// 名称：ECIntegration
// 地址：0x4b530
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
ECIntegration::ECIntegration
          (ECIntegration *this,shared_ptr *param_1,shared_ptr *param_2,shared_ptr *param_3)

{
  ECIntegration(this,param_1,param_2,param_3);
  return;
}
