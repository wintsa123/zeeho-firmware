// 功能：析构 SPWifiEventListenerImpl 对象。
// 名称：~SPWifiEventListenerImpl
// 地址：0x16c88
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00016c16) */
/* WARNING: Removing unreachable block (ram,0x00016c1c) */
/* spnetwork::SPWifiEventListenerImpl::~SPWifiEventListenerImpl() */

SPWifiEventListenerImpl * __thiscall
spnetwork::SPWifiEventListenerImpl::~SPWifiEventListenerImpl(SPWifiEventListenerImpl *this)

{
  *(undefined4 *)this = 0x28e90;
  *(undefined4 *)(this + 0x58) = 0x28ec0;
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
  *(undefined **)this = &DAT_00028d2c;
  *(undefined **)(this + 0x58) = &DAT_00028d5c;
  android::RefBase::~RefBase((RefBase *)(this + 0x58));
  return this;
}
