// 功能：通过过程链接表转发对 android::HeapCache::free_heap 的调用。
// 名称：free_heap
// 地址：0x279a0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void android::HeapCache::free_heap(wp *param_1)

{
  free_heap(param_1);
  return;
}
