// 功能：构造 HeapCache 对象。
// 名称：HeapCache
// 地址：0x30b90
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00030346) */
/* WARNING: Removing unreachable block (ram,0x000302f4) */
/* WARNING: Removing unreachable block (ram,0x0003033e) */
/* WARNING: Removing unreachable block (ram,0x0003034e) */
/* android::HeapCache::HeapCache() */

HeapCache * __thiscall android::HeapCache::HeapCache(HeapCache *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  *(undefined4 *)this = 0;
  iVar2 = in_r1[1];
  iVar1 = in_r1[2];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  pthread_mutex_init((pthread_mutex_t *)(this + 4),(pthread_mutexattr_t *)0x0);
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 0x1c),0x10,0);
  *(undefined ***)(this + 0x1c) = &PTR__SortedVector_00046ebc;
  return this;
}
