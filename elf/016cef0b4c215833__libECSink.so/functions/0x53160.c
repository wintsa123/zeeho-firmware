// 功能：将调用转交给 ECStateMachine::switchToPrivate。
// 名称：run
// 地址：0x53160
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECStateMachineWorkItem::run() */

void __thiscall ECStateMachineWorkItem::run(ECStateMachineWorkItem *this)

{
  ECStateMachine::switchToPrivate(*(ECStateMachine **)(this + 4),*(undefined4 *)(this + 8));
  return;
}
