// 功能：实现 do_destroy：清理、释放相关资源或注销对象；调用 key_value_pair_t，包含循环遍历，读写参数对象字段。
// 名称：do_destroy
// 地址：0x31582
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<android::wp<android::IBinder>,
   android::HeapCache::heap_info_t> >::do_destroy(void*, unsigned int) const */

SortedVector<android::key_value_pair_t<android::wp<android::IBinder>,android::HeapCache::heap_info_t>>
* __thiscall
android::
SortedVector<android::key_value_pair_t<android::wp<android::IBinder>,android::HeapCache::heap_info_t>>
::do_destroy(SortedVector<android::key_value_pair_t<android::wp<android::IBinder>,android::HeapCache::heap_info_t>>
             *this,void *param_1,uint param_2)

{
  bool bVar1;

  while (bVar1 = param_2 != 0, param_2 = param_2 - 1, bVar1) {
    this = (SortedVector<android::key_value_pair_t<android::wp<android::IBinder>,android::HeapCache::heap_info_t>>
            *)key_value_pair_t<android::wp<android::IBinder>,android::HeapCache::heap_info_t>::
              ~key_value_pair_t(param_1);
    param_1 = (key_value_pair_t<android::wp<android::IBinder>,android::HeapCache::heap_info_t> *)
              ((int)param_1 + 0x10);
  }
  return this;
}
