// 功能：构造 HeapCache 对象。
// 名称：HeapCache
// 地址：0x30b98
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00030312) */
/* WARNING: Removing unreachable block (ram,0x00030300) */
/* WARNING: Removing unreachable block (ram,0x0003031a) */
/* android::HeapCache::HeapCache() */

HeapCache * __thiscall android::HeapCache::HeapCache(HeapCache *this)

{
  android::RefBase::RefBase((RefBase *)(this + 0x30));
  *(undefined4 *)this = 0;
  *(undefined **)this = &DAT_00047a18;
  *(undefined **)(this + 0x30) = &DAT_00047a40;
  *(undefined4 *)this = 0x47ea0;
  *(undefined4 *)(this + 0x30) = 0x47ec8;
  pthread_mutex_init((pthread_mutex_t *)(this + 4),(pthread_mutexattr_t *)0x0);
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 0x1c),0x10,0);
  *(undefined ***)(this + 0x1c) = &PTR__SortedVector_00046ebc;
  return this;
}
