// 功能：实现 do_destroy：清理、释放相关资源或注销对象；调用 sp，包含循环遍历，读写参数对象字段。
// 名称：do_destroy
// 地址：0x1e8e0
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<unsigned int,
   android::sp<device::DeviceManagerNotifierDeathRecipient> > >::do_destroy(void*, unsigned int)
   const */

SortedVector<android::key_value_pair_t<unsigned_int,android::sp<device::DeviceManagerNotifierDeathRecipient>>>
* __thiscall
android::
SortedVector<android::key_value_pair_t<unsigned_int,android::sp<device::DeviceManagerNotifierDeathRecipient>>>
::do_destroy(SortedVector<android::key_value_pair_t<unsigned_int,android::sp<device::DeviceManagerNotifierDeathRecipient>>>
             *this,void *param_1,uint param_2)

{
  sp<device::DeviceManagerNotifierDeathRecipient> *this_00;
  bool bVar1;

  while (bVar1 = param_2 != 0, param_2 = param_2 - 1, bVar1) {
    this_00 = (sp<device::DeviceManagerNotifierDeathRecipient> *)((int)param_1 + 4);
    param_1 = (void *)((int)param_1 + 8);
    this = (SortedVector<android::key_value_pair_t<unsigned_int,android::sp<device::DeviceManagerNotifierDeathRecipient>>>
            *)sp<device::DeviceManagerNotifierDeathRecipient>::~sp(this_00);
  }
  return this;
}
