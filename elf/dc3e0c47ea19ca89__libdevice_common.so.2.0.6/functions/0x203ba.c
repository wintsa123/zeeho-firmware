// 功能：实现 deserializeDevice：解析输入并执行相应处理流程；调用 device::deserializeDevice、operator_new、Device::Device、android::RefBase::incStrong、android::Parcel::readString8，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：deserializeDevice
// 地址：0x203ba
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::deserializeDevice(android::Parcel const&) */

Parcel * device::deserializeDevice(Parcel *param_1)

{
  Device *pDVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  Device *local_34;
  String8 aSStack_30 [4];
  String8 aSStack_2c [8];

  pDVar1 = operator_new(0x28);
  Device::Device(pDVar1);
  local_34 = pDVar1;
  android::RefBase::incStrong(pDVar1 + *(int *)(*(int *)pDVar1 + -0xc));
  pDVar1 = local_34;
  pcVar3 = *(code **)(*(int *)local_34 + 0x2c);
  android::Parcel::readString8();
  (*pcVar3)(pDVar1,aSStack_2c);
  android::String8::~String8(aSStack_2c);
  pDVar1 = local_34;
  pcVar3 = *(code **)(*(int *)local_34 + 0x30);
  android::Parcel::readString8();
  (*pcVar3)(pDVar1,aSStack_2c);
  android::String8::~String8(aSStack_2c);
  iVar2 = android::Parcel::readInt32();
  for (iVar4 = 0; pDVar1 = local_34, iVar4 != iVar2; iVar4 = iVar4 + 1) {
    pcVar3 = *(code **)(*(int *)local_34 + 0x34);
    android::Parcel::readString8();
    android::Parcel::readString8();
    (*pcVar3)(pDVar1,aSStack_30,aSStack_2c);
    android::String8::~String8(aSStack_2c);
    android::String8::~String8(aSStack_30);
  }
  if (local_34 == (Device *)0x0) {
    *(undefined4 *)param_1 = 0;
  }
  else {
    iVar2 = *(int *)(*(int *)local_34 + -0x2c);
    *(Device **)param_1 = local_34 + iVar2;
    android::RefBase::incStrong(local_34 + iVar2 + *(int *)(*(int *)(local_34 + iVar2) + -0xc));
  }
  android::sp<device::Device>::~sp((sp<device::Device> *)&local_34);
  return param_1;
}
