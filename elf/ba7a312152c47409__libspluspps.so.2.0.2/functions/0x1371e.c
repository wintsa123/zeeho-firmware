// 功能：析构 SubscriptionItem 对象。
// 名称：~SubscriptionItem
// 地址：0x1371e
// 组件：libspluspps.so.2.0.2
// 反编译器：Ghidra 12.2

/* splus_pps::SubscriptionItem::~SubscriptionItem() */

SubscriptionItem * __thiscall splus_pps::SubscriptionItem::~SubscriptionItem(SubscriptionItem *this)

{
  splus_shared_ptr::sp<splus_pps::Subscriber::Notifier>::putRef
            ((sp<splus_pps::Subscriber::Notifier> *)(this + 0x18));
  std::__cxx11::string::_M_dispose();
  return this;
}
