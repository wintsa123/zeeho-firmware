// 功能：实现 do_splat：处理相关业务逻辑；调用 key_value_pair_t，包含循环遍历，读写参数对象字段。
// 名称：do_splat
// 地址：0x31b22
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<android::wp<android::IBinder>,
   android::HeapCache::heap_info_t> >::do_splat(void*, void const*, unsigned int) const */

SortedVector<android::key_value_pair_t<android::wp<android::IBinder>,android::HeapCache::heap_info_t>>
* __thiscall
android::
SortedVector<android::key_value_pair_t<android::wp<android::IBinder>,android::HeapCache::heap_info_t>>
::do_splat(SortedVector<android::key_value_pair_t<android::wp<android::IBinder>,android::HeapCache::heap_info_t>>
           *this,void *param_1,void *param_2,uint param_3)

{
  bool bVar1;

  while (bVar1 = param_3 != 0, param_3 = param_3 - 1, bVar1) {
    this = (SortedVector<android::key_value_pair_t<android::wp<android::IBinder>,android::HeapCache::heap_info_t>>
            *)key_value_pair_t<android::wp<android::IBinder>,android::HeapCache::heap_info_t>::
              key_value_pair_t(param_1,param_2);
    param_1 = (void *)((int)param_1 + 0x10);
  }
  return this;
}
