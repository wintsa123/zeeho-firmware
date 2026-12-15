// 功能：实现 do_compare：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：do_compare
// 地址：0x1fcba
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::wp<device::DeviceManagerNotifierItf> >::do_compare(void const*,
   void const*) const */

int __thiscall
android::SortedVector<android::wp<device::DeviceManagerNotifierItf>>::do_compare
          (SortedVector<android::wp<device::DeviceManagerNotifierItf>> *this,void *param_1,
          void *param_2)

{
  void *pvVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;

  pvVar1 = *(void **)param_1;
  bVar4 = pvVar1 <= *(void **)param_2;
  bVar2 = *(void **)param_2 != pvVar1;
  if (!bVar2) {
    pvVar1 = *(void **)((int)param_1 + 4);
    param_2 = *(void **)((int)param_2 + 4);
    bVar4 = pvVar1 <= param_2;
  }
  bVar3 = param_2 != pvVar1;
  if (bVar4 && (bVar2 || bVar3)) {
    pvVar1 = (void *)0x1;
  }
  if (!bVar4 || !bVar2 && !bVar3) {
    pvVar1 = (void *)0x0;
  }
  return (uint)!bVar4 - (int)pvVar1;
}
