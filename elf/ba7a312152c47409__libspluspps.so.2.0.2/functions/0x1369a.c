// 功能：构造 SubscriptionItem 对象。
// 名称：SubscriptionItem
// 地址：0x1369a
// 组件：libspluspps.so.2.0.2
// 反编译器：Ghidra 12.2

/* splus_pps::SubscriptionItem::SubscriptionItem(splus_pps::SubscriptionItem const&) */

SubscriptionItem * __thiscall
splus_pps::SubscriptionItem::SubscriptionItem(SubscriptionItem *this,SubscriptionItem *param_1)

{
  undefined4 uVar1;

  std::__cxx11::string::string((string *)this,(string *)param_1);
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(this + 0x18) = uVar1;
  FUN_00013550();
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  return this;
}
