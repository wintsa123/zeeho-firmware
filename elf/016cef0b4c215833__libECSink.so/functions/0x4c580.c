// 功能：通过过程链接表转发对 ECIntegration::internalEventProcess 的调用。
// 名称：internalEventProcess
// 地址：0x4c580
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall ECIntegration::internalEventProcess(ECIntegration *this,shared_ptr *param_1)

{
  internalEventProcess(this,param_1);
  return;
}
