// 功能：实现 do_copy：复制、移动或整理数据；调用 android::RefBase::weakref_type::incWeak，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：do_copy
// 地址：0x1fbf4
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::wp<device::DeviceManagerNotifierItf> >::do_copy(void*, void
   const*, unsigned int) const */

SortedVector<android::wp<device::DeviceManagerNotifierItf>> * __thiscall
android::SortedVector<android::wp<device::DeviceManagerNotifierItf>>::do_copy
          (SortedVector<android::wp<device::DeviceManagerNotifierItf>> *this,void *param_1,
          void *param_2,uint param_3)

{
  int iVar1;
  bool bVar2;

  while( true ) {
    bVar2 = param_3 == 0;
    param_3 = param_3 - 1;
    if (bVar2) break;
    iVar1 = *(int *)param_2;
    this = *(SortedVector<android::wp<device::DeviceManagerNotifierItf>> **)((int)param_2 + 4);
    *(int *)param_1 = iVar1;
    *(SortedVector<android::wp<device::DeviceManagerNotifierItf>> **)((int)param_1 + 4) = this;
    if (iVar1 != 0) {
      this = (SortedVector<android::wp<device::DeviceManagerNotifierItf>> *)
             android::RefBase::weakref_type::incWeak(this);
    }
    param_1 = (void *)((int)param_1 + 8);
    param_2 = (int *)((int)param_2 + 8);
  }
  return this;
}
