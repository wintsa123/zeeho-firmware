// 功能：实现 unregistP2pEventListener：处理相关业务逻辑；调用 spnetwork::SPWifiEventListenerImpl::unregistP2pEventListener、FUN_00015e20、android::Mutex::lock、android::SortedVectorImpl::indexOf、android::VectorImpl::removeItemsAt，使用字符串 "SPWifiManagerImpl"，根据条件分支处理，返回处理结果。
// 名称：unregistP2pEventListener
// 地址：0x1714c
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

/* spnetwork::SPWifiEventListenerImpl::unregistP2pEventListener(spnetwork::SPWifiP2pEventListener*)
    */

undefined4 __thiscall
spnetwork::SPWifiEventListenerImpl::unregistP2pEventListener
          (SPWifiEventListenerImpl *this,SPWifiP2pEventListener *param_1)

{
  uint uVar1;
  Mutex *local_34;
  SPWifiP2pEventListener *local_30;
  undefined1 auStack_28 [24];

  FUN_00015e20(auStack_28,"SPWifiManagerImpl","SPWifiManagerImpl","unregistP2pEventListener",0);
  local_34 = (Mutex *)(this + 0x40);
  android::Mutex::lock(local_34);
  local_30 = param_1;
  uVar1 = android::SortedVectorImpl::indexOf(this + 0x2c);
  if (-1 < (int)uVar1) {
    android::VectorImpl::removeItemsAt((uint)(this + 0x2c),uVar1);
  }
  android::Mutex::Autolock::~Autolock((Autolock *)&local_34);
  FUN_00015f04(auStack_28);
  return 0;
}
