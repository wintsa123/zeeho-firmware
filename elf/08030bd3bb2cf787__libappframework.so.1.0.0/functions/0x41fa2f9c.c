// 功能：析构 ImplicitRuleWorkItem 对象。
// 名称：~ImplicitRuleWorkItem
// 地址：0x41fa2f9c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ImplicitRuleWorkItem::~ImplicitRuleWorkItem() */

ImplicitRuleWorkItem * __thiscall
spappframework::ImplicitRuleWorkItem::~ImplicitRuleWorkItem(ImplicitRuleWorkItem *this)

{
  ~ImplicitRuleWorkItem(this);
  operator_delete(this,0x14);
  return this;
}
