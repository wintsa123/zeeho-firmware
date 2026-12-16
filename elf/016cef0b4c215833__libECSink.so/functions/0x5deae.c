// 功能：OALEventCenter：发送 Event。
// 名称：sendEvent
// 地址：0x5deae
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALEventCenter::sendEvent(ECEvent&) */

undefined4 __thiscall OALEventCenter::sendEvent(OALEventCenter *this,ECEvent *param_1)

{
  undefined4 uVar1;

  uVar1 = process(this,param_1);
  return uVar1;
}
