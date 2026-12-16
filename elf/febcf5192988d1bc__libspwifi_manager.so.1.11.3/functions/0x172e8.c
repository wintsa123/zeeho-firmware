// 功能：构造 SPWifiManagerImpl 对象。
// 名称：SPWifiManagerImpl
// 地址：0x172e8
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

/* spnetwork::SPWifiManagerImpl::SPWifiManagerImpl() */

SPWifiManagerImpl * __thiscall
spnetwork::SPWifiManagerImpl::SPWifiManagerImpl(SPWifiManagerImpl *this)

{
  int *piVar1;
  int *piVar2;
  code *pcVar3;
  int *local_3c;
  undefined1 auStack_38 [24];

  *(undefined ***)this = &PTR__SPWifiManagerImpl_00028d94;
  *(undefined ***)(this + 4) = &PTR__SPWifiManagerImpl_00028e24;
  *(undefined ***)(this + 8) = &PTR__SPWifiManagerImpl_00028e4c;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  FUN_00015e20(auStack_38,"SPWifiManagerImpl","SPWifiManagerImpl","SPWifiManagerImpl",0);
  network::WifiManager::self();
  piVar2 = local_3c;
  if (local_3c != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*local_3c + -0x28) + (int)local_3c));
  }
  piVar1 = *(int **)(this + 0x10);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0x28) + (int)piVar1));
  }
  *(int **)(this + 0x10) = piVar2;
  android::sp<network::WifiManager>::~sp((sp<network::WifiManager> *)&local_3c);
  SPWifiEventListenerImpl::self((SPWifiEventListenerImpl *)&local_3c);
  if (local_3c != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*local_3c + -0xc) + (int)local_3c));
  }
  piVar2 = *(int **)(this + 0xc);
  if (piVar2 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  *(int **)(this + 0xc) = local_3c;
  android::sp<spnetwork::SPWifiEventListenerImpl>::~sp
            ((sp<spnetwork::SPWifiEventListenerImpl> *)&local_3c);
  piVar2 = *(int **)(this + 0x10);
  pcVar3 = *(code **)(*piVar2 + 0x24);
  local_3c = *(int **)(this + 0xc);
  if (local_3c != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*local_3c + -0xc) + (int)local_3c));
  }
  (*pcVar3)(piVar2,(sp<network::WifiManager> *)&local_3c);
  android::sp<network::WifiEventListenerItf>::~sp((sp<network::WifiEventListenerItf> *)&local_3c);
  FUN_00015f04(auStack_38);
  return this;
}
