// 功能：实现 do_move_forward：复制、移动或整理数据；调用 key_value_pair_t，包含循环遍历，读写参数对象字段。
// 名称：do_move_forward
// 地址：0x31afc
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<android::wp<android::IBinder>,
   android::HeapCache::heap_info_t> >::do_move_forward(void*, void const*, unsigned int) const */

SortedVector<android::key_value_pair_t<android::wp<android::IBinder>,android::HeapCache::heap_info_t>>
* __thiscall
android::
SortedVector<android::key_value_pair_t<android::wp<android::IBinder>,android::HeapCache::heap_info_t>>
::do_move_forward(SortedVector<android::key_value_pair_t<android::wp<android::IBinder>,android::HeapCache::heap_info_t>>
                  *this,void *param_1,void *param_2,uint param_3)

{
  key_value_pair_t *this_00;
  key_value_pair_t<android::wp<android::IBinder>,android::HeapCache::heap_info_t> *this_01;
  bool bVar1;

  this_01 = (key_value_pair_t<android::wp<android::IBinder>,android::HeapCache::heap_info_t> *)
            ((int)param_1 + param_3 * 0x10);
  this_00 = (key_value_pair_t *)((int)param_2 + param_3 * 0x10);
  while (bVar1 = param_3 != 0, param_3 = param_3 - 1, bVar1) {
    this_00 = this_00 + -0x10;
    this_01 = this_01 + -0x10;
    key_value_pair_t<android::wp<android::IBinder>,android::HeapCache::heap_info_t>::
    key_value_pair_t(this_01,this_00);
    this = (SortedVector<android::key_value_pair_t<android::wp<android::IBinder>,android::HeapCache::heap_info_t>>
            *)key_value_pair_t<android::wp<android::IBinder>,android::HeapCache::heap_info_t>::
              ~key_value_pair_t((key_value_pair_t<android::wp<android::IBinder>,android::HeapCache::heap_info_t>
                                 *)this_00);
  }
  return this;
}
