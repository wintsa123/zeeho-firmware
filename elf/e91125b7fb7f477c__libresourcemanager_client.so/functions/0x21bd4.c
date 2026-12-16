// 功能：构造 CResourceManager 对象。
// 名称：CResourceManager
// 地址：0x21bd4
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::CResourceManager::CResourceManager() */

CResourceManager * __thiscall
resourcemanager::CResourceManager::CResourceManager(CResourceManager *this)

{
  ResourceManagerReceiver *this_00;
  int *piVar1;
  String16 aSStack_3c [4];
  int *local_38;
  AutoTrace aAStack_34 [16];

  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)(this + 4) = &PTR__CResourceManager_00038750;
  *(undefined ***)this = &PTR_setConfig_00038720;
  *(undefined4 *)(this + 0xc) = 0;
  pthread_mutex_init((pthread_mutex_t *)(this + 0x10),(pthread_mutexattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(this + 0x28),(pthread_mutexattr_t *)0x0);
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 0x40),0x10,0);
  *(undefined ***)(this + 0x40) = &PTR__SortedVector_000385f4;
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 0x54),0x10,0);
  *(undefined ***)(this + 0x54) = &PTR__SortedVector_00038620;
  AutoTrace::AutoTrace(aAStack_34,"CResourceManager","CResourceManager",true);
  this_00 = operator_new(0x10);
  ResourceManagerReceiver::ResourceManagerReceiver(this_00,(CRoleWarehouse *)(this + 4));
  android::RefBase::incStrong(this_00 + *(int *)(*(int *)this_00 + -0xc));
  piVar1 = *(int **)(this + 8);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(ResourceManagerReceiver **)(this + 8) = this_00;
  android::String16::String16(aSStack_3c,"ResourceManager");
  ClientPort::create((ClientPort *)&local_38,aSStack_3c,(sp *)(this + 8));
  if (local_38 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*local_38 + -0xc) + (int)local_38));
  }
  piVar1 = *(int **)(this + 0xc);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(int **)(this + 0xc) = local_38;
  android::sp<resourcemanager::ClientPort>::~sp((sp<resourcemanager::ClientPort> *)&local_38);
  android::String16::~String16(aSStack_3c);
  AutoTrace::~AutoTrace(aAStack_34);
  return this;
}
