// 功能：析构 SPWifiEventListenerImpl 对象。
// 名称：~SPWifiEventListenerImpl
// 地址：0x1728c
// 组件：libspwifi_manager.so.1.12.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001721a) */
/* WARNING: Removing unreachable block (ram,0x00017220) */
/* spnetwork::SPWifiEventListenerImpl::~SPWifiEventListenerImpl() */

SPWifiEventListenerImpl * __thiscall
spnetwork::SPWifiEventListenerImpl::~SPWifiEventListenerImpl(SPWifiEventListenerImpl *this)

{
  *(undefined4 *)this = 0x29e90;
  *(undefined4 *)(this + 0x58) = 0x29ec0;
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x40));
  android::SortedVector<android::key_value_pair_t<int,spnetwork::SPWifiP2pEventListener*>>::
  ~SortedVector((SortedVector<android::key_value_pair_t<int,spnetwork::SPWifiP2pEventListener*>> *)
                (this + 0x2c));
  android::SortedVector<android::key_value_pair_t<int,spnetwork::SPWifiStaEventListener*>>::
  ~SortedVector((SortedVector<android::key_value_pair_t<int,spnetwork::SPWifiStaEventListener*>> *)
                (this + 0x18));
  android::SortedVector<android::key_value_pair_t<int,spnetwork::SPWifiApEventListener*>>::
  ~SortedVector((SortedVector<android::key_value_pair_t<int,spnetwork::SPWifiApEventListener*>> *)
                (this + 4));
  *(undefined **)this = &DAT_00029d0c;
  *(undefined **)(this + 0x58) = &DAT_00029d3c;
  android::RefBase::~RefBase((RefBase *)(this + 0x58));
  return this;
}
