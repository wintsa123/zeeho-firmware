// 功能：析构 ECStateMachineWorkItem 对象。
// 名称：~ECStateMachineWorkItem
// 地址：0x53d64
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECStateMachineWorkItem::~ECStateMachineWorkItem() */

ECStateMachineWorkItem * __thiscall
ECStateMachineWorkItem::~ECStateMachineWorkItem(ECStateMachineWorkItem *this)

{
  ~ECStateMachineWorkItem(this);
  operator_delete(this);
  return this;
}
