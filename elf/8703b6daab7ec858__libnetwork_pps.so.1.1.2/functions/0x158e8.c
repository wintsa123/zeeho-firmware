// 功能：实现 start：初始化、分配或创建对象并建立所需关联；调用 network_pps::NetEventSubscriberImpl::start、FUN_000157c4、splus_pps::Subscriber::self、FUN_00014750，使用字符串 "NetEventSubscriber"，返回处理结果。
// 名称：start
// 地址：0x158e8
// 组件：libnetwork_pps.so.1.1.2
// 反编译器：Ghidra 12.2

/* network_pps::NetEventSubscriberImpl::start() */

void network_pps::NetEventSubscriberImpl::start(void)

{
  undefined4 *puVar1;
  undefined1 auStack_20 [24];

  FUN_000157c4(auStack_20,"NetEventSubscriber","NetEventSubscriber","start",0);
  puVar1 = (undefined4 *)splus_pps::Subscriber::self();
  (**(code **)*puVar1)();
  FUN_00014750(auStack_20);
  return;
}
