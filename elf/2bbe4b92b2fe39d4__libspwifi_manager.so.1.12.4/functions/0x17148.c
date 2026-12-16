// 功能：构造 SPWifiEventListenerImpl 对象。
// 名称：SPWifiEventListenerImpl
// 地址：0x17148
// 组件：libspwifi_manager.so.1.12.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00016d82) */
/* WARNING: Removing unreachable block (ram,0x00016d42) */
/* WARNING: Removing unreachable block (ram,0x00016d8a) */
/* spnetwork::SPWifiEventListenerImpl::SPWifiEventListenerImpl() */

SPWifiEventListenerImpl * __thiscall
spnetwork::SPWifiEventListenerImpl::SPWifiEventListenerImpl(SPWifiEventListenerImpl *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;
  undefined1 auStack_40 [28];

  iVar2 = in_r1[1];
  iVar1 = in_r1[2];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 4),8,7);
  *(undefined ***)(this + 4) = &PTR__SortedVector_00029c84;
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 0x18),8,7);
  *(undefined ***)(this + 0x18) = &PTR__SortedVector_00029cb0;
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 0x2c),8,7);
  *(undefined ***)(this + 0x2c) = &PTR__SortedVector_00029cdc;
  pthread_mutex_init((pthread_mutex_t *)(this + 0x40),(pthread_mutexattr_t *)0x0);
  FUN_00016324(auStack_40,"SPWifiManagerImpl","SPWifiManagerImpl","SPWifiEventListenerImpl",0);
  android::VectorImpl::clear();
  android::VectorImpl::clear();
  android::VectorImpl::clear();
  FUN_00016408(auStack_40);
  return this;
}
