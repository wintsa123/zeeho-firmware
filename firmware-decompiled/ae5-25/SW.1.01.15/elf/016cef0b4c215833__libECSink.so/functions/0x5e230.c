// 功能：OALInternalEventProcess：处理 InternalEventProcess 事件。
// 名称：onInternalEventProcess
// 地址：0x5e230
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALInternalEventProcess::onInternalEventProcess(std::shared_ptr<InternalEvent>&) */

undefined4 __thiscall
OALInternalEventProcess::onInternalEventProcess(OALInternalEventProcess *this,shared_ptr *param_1)

{
  undefined4 uVar1;

  if (*(int *)(this + 4) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = OALEventCenter::process(*(OALEventCenter **)(this + 4),param_1);
  }
  return uVar1;
}
