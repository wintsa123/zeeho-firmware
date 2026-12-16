// 功能：析构 SubscriberNotifier 对象。
// 名称：~SubscriberNotifier
// 地址：0x15710
// 组件：libnetwork_pps.so.1.1.2
// 反编译器：Ghidra 12.2

/* network_pps::NetEventSubscriberImpl::SubscriberNotifier::~SubscriberNotifier() */

SubscriberNotifier * __thiscall
network_pps::NetEventSubscriberImpl::SubscriberNotifier::~SubscriberNotifier
          (SubscriberNotifier *this)

{
  operator_delete(this,8);
  return this;
}
