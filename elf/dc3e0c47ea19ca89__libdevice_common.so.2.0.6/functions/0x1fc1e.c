// 功能：实现 do_destroy：清理、释放相关资源或注销对象；调用 android::RefBase::weakref_type::decWeak，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：do_destroy
// 地址：0x1fc1e
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::wp<device::DeviceManagerNotifierItf> >::do_destroy(void*, unsigned
   int) const */

SortedVector<android::wp<device::DeviceManagerNotifierItf>> * __thiscall
android::SortedVector<android::wp<device::DeviceManagerNotifierItf>>::do_destroy
          (SortedVector<android::wp<device::DeviceManagerNotifierItf>> *this,void *param_1,
          uint param_2)

{
  bool bVar1;

  while (bVar1 = param_2 != 0, param_2 = param_2 - 1, bVar1) {
    if (*(int *)param_1 != 0) {
      this = (SortedVector<android::wp<device::DeviceManagerNotifierItf>> *)
             android::RefBase::weakref_type::decWeak(*(void **)((int)param_1 + 4));
    }
    param_1 = (void *)((int)param_1 + 8);
  }
  return this;
}
