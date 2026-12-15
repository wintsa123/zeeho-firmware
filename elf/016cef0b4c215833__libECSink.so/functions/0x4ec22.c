// 功能：ECIntegration：发送 Event。
// 名称：sendEvent
// 地址：0x4ec22
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECIntegration::sendEvent(ECEvent&) */

undefined4 __thiscall ECIntegration::sendEvent(ECIntegration *this,ECEvent *param_1)

{
  undefined4 uVar1;

  uVar1 = ECStateMachine::process((ECStateMachine *)(this + 0x134),param_1);
  return uVar1;
}
