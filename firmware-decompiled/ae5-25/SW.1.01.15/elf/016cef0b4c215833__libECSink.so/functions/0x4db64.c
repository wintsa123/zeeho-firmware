// 功能：通过过程链接表转发对 ECIntegration::sendEvent 的调用。
// 名称：sendEvent
// 地址：0x4db64
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall ECIntegration::sendEvent(ECIntegration *this,ECEvent *param_1)

{
  sendEvent(this,param_1);
  return;
}
