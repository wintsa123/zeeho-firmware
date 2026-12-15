// 功能：构造 MultiProcessNotifyDistributionManager 对象。
// 名称：MultiProcessNotifyDistributionManager
// 地址：0x23994
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000238ce) */
/* WARNING: Removing unreachable block (ram,0x000238fc) */
/* WARNING: Removing unreachable block (ram,0x000238d6) */
/* accessory::MultiProcessNotifyDistributionManager::MultiProcessNotifyDistributionManager() */

MultiProcessNotifyDistributionManager * __thiscall
accessory::MultiProcessNotifyDistributionManager::MultiProcessNotifyDistributionManager
          (MultiProcessNotifyDistributionManager *this)

{
  android::RefBase::RefBase((RefBase *)(this + 0x44));
  *(undefined **)this = &DAT_00039668;
  *(undefined **)(this + 0x44) = &DAT_00039690;
  *(undefined4 *)this = 0x39718;
  *(undefined4 *)(this + 0x44) = 0x39740;
  pthread_mutex_init((pthread_mutex_t *)(this + 4),(pthread_mutexattr_t *)0x0);
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 0x1c),8,0);
  *(undefined ***)(this + 0x1c) = &PTR__SortedVector_000395c0;
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 0x30),8,0);
  *(undefined ***)(this + 0x30) = &PTR__SortedVector_000395ec;
  return this;
}
