// 功能：实现 serializeDevice：转换、编码或序列化数据；调用 device::serializeDevice、android::Parcel::writeString8、android::Parcel::writeInt32，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：serializeDevice
// 地址：0x20338
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::serializeDevice(android::Parcel&, android::sp<device::DeviceItf> const&) */

void device::serializeDevice(Parcel *param_1,sp *param_2)

{
  int iVar1;
  int iVar2;

  (**(code **)**(undefined4 **)param_2)();
  android::Parcel::writeString8((String8 *)param_1);
  (**(code **)(**(int **)param_2 + 4))();
  android::Parcel::writeString8((String8 *)param_1);
  iVar1 = (**(code **)(**(int **)param_2 + 0xc))();
  android::Parcel::writeInt32((int)param_1);
  for (iVar2 = 0; iVar2 != iVar1; iVar2 = iVar2 + 1) {
    (**(code **)(**(int **)param_2 + 0x10))(*(int **)param_2,iVar2);
    android::Parcel::writeString8((String8 *)param_1);
    (**(code **)(**(int **)param_2 + 0x14))(*(int **)param_2,iVar2);
    android::Parcel::writeString8((String8 *)param_1);
  }
  return;
}
