// 功能：实现 do_destroy：清理、释放相关资源或注销对象；调用 android::RefBase::weakref_type::decWeak，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：do_destroy
// 地址：0x1eb52
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::wp<volume::VolumeManagerNotifierItf> >::do_destroy(void*, unsigned
   int) const */

SortedVector<android::wp<volume::VolumeManagerNotifierItf>> * __thiscall
android::SortedVector<android::wp<volume::VolumeManagerNotifierItf>>::do_destroy
          (SortedVector<android::wp<volume::VolumeManagerNotifierItf>> *this,void *param_1,
          uint param_2)

{
  bool bVar1;

  while (bVar1 = param_2 != 0, param_2 = param_2 - 1, bVar1) {
    if (*(int *)param_1 != 0) {
      this = (SortedVector<android::wp<volume::VolumeManagerNotifierItf>> *)
             android::RefBase::weakref_type::decWeak(*(void **)((int)param_1 + 4));
    }
    param_1 = (void *)((int)param_1 + 8);
  }
  return this;
}
