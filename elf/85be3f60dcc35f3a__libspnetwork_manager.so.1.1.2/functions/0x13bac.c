// 功能：构造 SPNetworkMsgListenerImpl 对象。
// 名称：SPNetworkMsgListenerImpl
// 地址：0x13bac
// 组件：libspnetwork_manager.so.1.1.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001373c) */
/* WARNING: Removing unreachable block (ram,0x0001375e) */
/* WARNING: Removing unreachable block (ram,0x00013744) */
/* spnetwork::SPNetworkMsgListenerImpl::SPNetworkMsgListenerImpl() */

SPNetworkMsgListenerImpl * __thiscall
spnetwork::SPNetworkMsgListenerImpl::SPNetworkMsgListenerImpl(SPNetworkMsgListenerImpl *this)

{
  undefined1 auStack_38 [28];

  android::RefBase::RefBase((RefBase *)(this + 0x30));
  *(undefined **)this = &DAT_00025dd4;
  *(undefined **)(this + 0x30) = &DAT_00025e08;
  *(undefined4 *)this = 0x25e84;
  *(undefined4 *)(this + 0x30) = 0x25eb8;
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 4),8,7);
  *(undefined ***)(this + 4) = &PTR__SortedVector_00025da4;
  pthread_mutex_init((pthread_mutex_t *)(this + 0x18),(pthread_mutexattr_t *)0x0);
  FUN_000131f4(auStack_38,"SPNetworkManagerImpl","SPNetworkManagerImpl","SPNetworkMsgListenerImpl",0
              );
  android::VectorImpl::clear();
  FUN_000132d8(auStack_38);
  return this;
}
