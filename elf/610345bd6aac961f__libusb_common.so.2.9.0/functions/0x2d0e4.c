// 功能：实现 deserializeUsbDevice：解析输入并执行相应处理流程；调用 usb::deserializeUsbDevice、android::Parcel::readInt32、operator_new、UsbConfig::UsbConfig、android::RefBase::incStrong，使用字符串 "interfaces add fail, ret=%zd"，并访问全局量 PTR__SortedVector_000456ac，根据条件分支处理。
// 名称：deserializeUsbDevice
// 地址：0x2d0e4
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::deserializeUsbDevice(android::Parcel const&) */

Parcel * usb::deserializeUsbDevice(Parcel *param_1)

{
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  UsbConfig *this;
  int iVar10;
  uint uVar11;
  uint uVar12;
  UsbInterface *this_00;
  int iVar13;
  UsbDevice *this_01;
  int iVar14;
  UsbConfig *local_44;
  UsbInterface *local_40;
  undefined **local_3c [6];

  uVar1 = android::Parcel::readInt32();
  uVar2 = android::Parcel::readInt32();
  pvVar3 = (void *)android::Parcel::readInt32();
  uVar4 = android::Parcel::readInt32();
  uVar5 = android::Parcel::readInt32();
  uVar6 = android::Parcel::readInt32();
  uVar7 = android::Parcel::readInt32();
  uVar8 = android::Parcel::readInt32();
  uVar9 = android::Parcel::readInt32();
  this = operator_new(0x10);
  UsbConfig::UsbConfig(this,uVar9);
  local_44 = this;
  android::RefBase::incStrong(this + *(int *)(*(int *)this + -0xc));
  iVar10 = android::Parcel::readInt32();
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)local_3c,4,0);
  local_3c[0] = &PTR__SortedVector_000456ac;
  for (iVar14 = 0; iVar14 != iVar10; iVar14 = iVar14 + 1) {
    uVar9 = android::Parcel::readInt32();
    uVar11 = android::Parcel::readInt32();
    uVar12 = android::Parcel::readInt32();
    this_00 = operator_new(0x18);
    UsbInterface::UsbInterface(this_00,uVar9,uVar11,uVar12);
    local_40 = this_00;
    android::RefBase::incStrong(this_00 + *(int *)(*(int *)this_00 + -0xc));
    iVar13 = android::SortedVectorImpl::add(local_3c);
    if (iVar13 < 0) {
      __android_log_print(5,0,"interfaces add fail, ret=%zd");
    }
    android::sp<usb::UsbInterface>::~sp((sp<usb::UsbInterface> *)&local_40);
  }
  this_01 = operator_new(0x48);
  UsbDevice::UsbDevice
            (this_01,uVar1,uVar2,pvVar3,uVar7,uVar6,uVar4,uVar5,uVar8,(SortedVector *)local_3c,
             (sp *)&local_44);
  local_40 = (UsbInterface *)this_01;
  android::RefBase::incStrong(this_01 + *(int *)(*(int *)this_01 + -0xc));
  *(UsbInterface **)param_1 = local_40;
  if (local_40 != (UsbInterface *)0x0) {
    android::RefBase::incStrong((UsbDevice *)(local_40 + *(int *)(*(int *)local_40 + -0xc)));
  }
  android::sp<usb::UsbDevice>::~sp((sp<usb::UsbDevice> *)&local_40);
  android::SortedVector<android::sp<usb::UsbInterface>>::~SortedVector
            ((SortedVector<android::sp<usb::UsbInterface>> *)local_3c);
  android::sp<usb::UsbConfig>::~sp((sp<usb::UsbConfig> *)&local_44);
  return param_1;
}
