// 功能：构造 ECStateMachineWorkItem 对象。
// 名称：ECStateMachineWorkItem
// 地址：0x5328c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECStateMachineWorkItem::ECStateMachineWorkItem(ECStateMachine*, ECStateType) */

ECStateMachineWorkItem * __thiscall
ECStateMachineWorkItem::ECStateMachineWorkItem
          (ECStateMachineWorkItem *this,undefined4 param_1,undefined4 param_3)

{
  OALWorkItem::OALWorkItem((OALWorkItem *)this);
  *(undefined ***)this = &PTR__ECStateMachineWorkItem_000745b8;
  *(undefined4 *)(this + 4) = param_1;
  *(undefined4 *)(this + 8) = param_3;
  return this;
}
