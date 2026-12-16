// 功能：析构 NetEventSubscriberImpl 对象。
// 名称：~NetEventSubscriberImpl
// 地址：0x16464
// 组件：libnetwork_pps.so.1.1.2
// 反编译器：Ghidra 12.2

/* network_pps::NetEventSubscriberImpl::~NetEventSubscriberImpl() */

NetEventSubscriberImpl * __thiscall
network_pps::NetEventSubscriberImpl::~NetEventSubscriberImpl(NetEventSubscriberImpl *this)

{
  int *piVar1;
  int iVar2;

  *(undefined ***)this = &PTR_start_00027eb8;
  if (0 < *(int *)(this + 4)) {
    piVar1 = (int *)splus_pps::Subscriber::self();
    iVar2 = (**(code **)(*piVar1 + 0x10))(piVar1,*(undefined4 *)(this + 4));
    if (iVar2 != 0) {
      __android_log_print(6,"NetEventSubscriber","unsubscribe failed!!!");
    }
    *(undefined4 *)(this + 4) = 0xffffffff;
  }
  android::SortedVector<android::key_value_pair_t<int,network_pps::NetlinkEventListener*>>::
  ~SortedVector((SortedVector<android::key_value_pair_t<int,network_pps::NetlinkEventListener*>> *)
                (this + 0x4c));
  android::SortedVector<android::key_value_pair_t<int,network_pps::NetWifiP2pEventListener*>>::
  ~SortedVector((SortedVector<android::key_value_pair_t<int,network_pps::NetWifiP2pEventListener*>>
                 *)(this + 0x38));
  android::SortedVector<android::key_value_pair_t<int,network_pps::NetWifiStaEventListener*>>::
  ~SortedVector((SortedVector<android::key_value_pair_t<int,network_pps::NetWifiStaEventListener*>>
                 *)(this + 0x24));
  android::SortedVector<android::key_value_pair_t<int,network_pps::NetWifiApEventListener*>>::
  ~SortedVector((SortedVector<android::key_value_pair_t<int,network_pps::NetWifiApEventListener*>> *
                )(this + 0x10));
  splus_shared_ptr::sp<splus_pps::Subscriber::Notifier>::putRef
            ((sp<splus_pps::Subscriber::Notifier> *)(this + 8));
  return this;
}
