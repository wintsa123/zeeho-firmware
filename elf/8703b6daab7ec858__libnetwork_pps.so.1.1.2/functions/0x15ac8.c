// 功能：实现 unregistWifiP2pEventListener：处理相关业务逻辑；调用 network_pps::NetEventSubscriberImpl::unregistWifiP2pEventListener、FUN_000157c4、android::SortedVectorImpl::remove、__android_log_print、FUN_00014750，使用字符串 "NetEventSubscriber"，根据条件分支处理，读写参数对象字段。
// 名称：unregistWifiP2pEventListener
// 地址：0x15ac8
// 组件：libnetwork_pps.so.1.1.2
// 反编译器：Ghidra 12.2

/* network_pps::NetEventSubscriberImpl::unregistWifiP2pEventListener(network_pps::NetWifiP2pEventListener*)
    */

void network_pps::NetEventSubscriberImpl::unregistWifiP2pEventListener
               (NetWifiP2pEventListener *param_1)

{
  int iVar1;
  undefined1 auStack_28 [24];

  FUN_000157c4(auStack_28,"NetEventSubscriber","NetEventSubscriber","unregistWifiP2pEventListener",0
              );
  iVar1 = android::SortedVectorImpl::remove(param_1 + 0x38);
  if (iVar1 < 0) {
    __android_log_print(6,"NetEventSubscriber","RemoveItem notifier failed!!!");
  }
  FUN_00014750(auStack_28);
  return;
}
