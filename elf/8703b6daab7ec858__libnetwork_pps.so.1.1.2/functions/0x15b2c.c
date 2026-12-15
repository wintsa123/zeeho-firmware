// 功能：实现 registNetlinkEventListener：处理相关业务逻辑；调用 network_pps::NetEventSubscriberImpl::registNetlinkEventListener、FUN_000157c4、android::SortedVectorImpl::add、FUN_00014750，使用字符串 "NetEventSubscriber"，读写参数对象字段，返回处理结果。
// 名称：registNetlinkEventListener
// 地址：0x15b2c
// 组件：libnetwork_pps.so.1.1.2
// 反编译器：Ghidra 12.2

/* network_pps::NetEventSubscriberImpl::registNetlinkEventListener(network_pps::NetlinkEventListener*)
    */

void network_pps::NetEventSubscriberImpl::registNetlinkEventListener(NetlinkEventListener *param_1)

{
  undefined1 auStack_28 [24];

  FUN_000157c4(auStack_28,"NetEventSubscriber","NetEventSubscriber","registNetlinkEventListener",0);
  android::SortedVectorImpl::add(param_1 + 0x4c);
  FUN_00014750(auStack_28);
  return;
}
