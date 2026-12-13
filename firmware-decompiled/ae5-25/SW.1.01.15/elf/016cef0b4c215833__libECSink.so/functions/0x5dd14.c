// 功能：ECSink：发送 Event。
// 名称：sendEvent
// 地址：0x5dd14
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECSink::sendEvent(ECEvent&) */

undefined4 __thiscall ECSink::sendEvent(ECSink *this,ECEvent *param_1)

{
  undefined4 uVar1;

  uVar1 = ECIntegration::sendEvent(*(ECIntegration **)this,param_1);
  return uVar1;
}
