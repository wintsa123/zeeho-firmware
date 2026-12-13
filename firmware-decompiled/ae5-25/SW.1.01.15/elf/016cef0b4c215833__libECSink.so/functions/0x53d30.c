// 功能：析构 ECStateMachineWorkItem 对象。
// 名称：~ECStateMachineWorkItem
// 地址：0x53d30
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECStateMachineWorkItem::~ECStateMachineWorkItem() */

ECStateMachineWorkItem * __thiscall
ECStateMachineWorkItem::~ECStateMachineWorkItem(ECStateMachineWorkItem *this)

{
  *(undefined ***)this = &PTR__ECStateMachineWorkItem_000745b8;
  OALWorkItem::~OALWorkItem((OALWorkItem *)this);
  return this;
}
