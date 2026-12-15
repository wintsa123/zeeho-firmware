// 功能：将调用转交给 free_heap。
// 名称：binderDied
// 地址：0x31678
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::HeapCache::binderDied(android::wp<android::IBinder> const&) */

void android::HeapCache::binderDied(wp *param_1)

{
  free_heap(param_1);
  return;
}
