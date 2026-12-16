// 功能：析构 HeapCache 对象。
// 名称：~HeapCache
// 地址：0x30c50
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00030bfc) */
/* WARNING: Removing unreachable block (ram,0x00030bea) */
/* WARNING: Removing unreachable block (ram,0x00030bf2) */
/* WARNING: Removing unreachable block (ram,0x00030bde) */
/* android::HeapCache::~HeapCache() */

HeapCache * __thiscall android::HeapCache::~HeapCache(HeapCache *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  SortedVector<android::key_value_pair_t<android::wp<android::IBinder>,android::HeapCache::heap_info_t>>
  ::~SortedVector((SortedVector<android::key_value_pair_t<android::wp<android::IBinder>,android::HeapCache::heap_info_t>>
                   *)(this + 0x1c));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 4));
  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  return this;
}
