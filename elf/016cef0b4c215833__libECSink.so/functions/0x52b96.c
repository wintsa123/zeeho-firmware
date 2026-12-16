// 功能：调用 OALEventCenter::sendEvent 并返回其结果。
// 名称：process
// 地址：0x52b96
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECRunningState::process(ECEvent&) */

undefined4 __thiscall ECRunningState::process(ECRunningState *this,ECEvent *param_1)

{
  undefined4 uVar1;

  uVar1 = OALEventCenter::sendEvent((OALEventCenter *)(*(int *)(this + 4) + 0x10),param_1);
  return uVar1;
}
