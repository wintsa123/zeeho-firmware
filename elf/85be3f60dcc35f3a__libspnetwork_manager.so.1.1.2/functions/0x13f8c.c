// 功能：构造 SPNetworkManagerImpl 对象。
// 名称：SPNetworkManagerImpl
// 地址：0x13f8c
// 组件：libspnetwork_manager.so.1.1.2
// 反编译器：Ghidra 12.2

/* spnetwork::SPNetworkManagerImpl::SPNetworkManagerImpl() */

SPNetworkManagerImpl * __thiscall
spnetwork::SPNetworkManagerImpl::SPNetworkManagerImpl(SPNetworkManagerImpl *this)

{
  int *piVar1;
  int *piVar2;
  code *pcVar3;
  int *local_3c;
  undefined1 auStack_38 [24];

  *(undefined ***)this = &PTR__SPNetworkManagerImpl_00025e40;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  FUN_000131f4(auStack_38,"SPNetworkManagerImpl","SPNetworkManagerImpl","SPNetworkManagerImpl",0);
  network::NetworkManagerItf::self();
  piVar2 = local_3c;
  if (local_3c != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*local_3c + -0xc) + (int)local_3c));
  }
  piVar1 = *(int **)(this + 4);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(int **)(this + 4) = piVar2;
  android::sp<network::NetworkManagerItf>::~sp((sp<network::NetworkManagerItf> *)&local_3c);
  SPNetworkMsgListenerImpl::self((SPNetworkMsgListenerImpl *)&local_3c);
  if (local_3c != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*local_3c + -0xc) + (int)local_3c));
  }
  piVar2 = *(int **)(this + 8);
  if (piVar2 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  *(int **)(this + 8) = local_3c;
  android::sp<spnetwork::SPNetworkMsgListenerImpl>::~sp
            ((sp<spnetwork::SPNetworkMsgListenerImpl> *)&local_3c);
  piVar2 = *(int **)(this + 4);
  pcVar3 = *(code **)(*piVar2 + 0xc);
  local_3c = *(int **)(this + 8);
  if (local_3c != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*local_3c + -0xc) + (int)local_3c));
  }
  (*pcVar3)(piVar2,(sp<network::NetworkManagerItf> *)&local_3c);
  android::sp<network::NetworkMsgListenerItf>::~sp((sp<network::NetworkMsgListenerItf> *)&local_3c);
  FUN_000132d8(auStack_38);
  return this;
}
