// 功能：构造 DeviceDetectorImpl 对象。
// 名称：DeviceDetectorImpl
// 地址：0x12b3c
// 组件：libdevice_detector_2_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* splus_detector::DeviceDetectorImpl::DeviceDetectorImpl() */

DeviceDetectorImpl * __thiscall
splus_detector::DeviceDetectorImpl::DeviceDetectorImpl(DeviceDetectorImpl *this)

{
  undefined4 *puVar1;
  int *piVar2;
  code *pcVar3;
  DeviceDetectorImpl *local_20;
  undefined4 local_1c;

  *(DeviceDetectorImpl **)(this + 0x1c) = this + 0x14;
  *(DeviceDetectorImpl **)(this + 0x20) = this + 0x14;
  *(DeviceDetectorImpl **)(this + 0x34) = this + 0x2c;
  *(DeviceDetectorImpl **)(this + 0x38) = this + 0x2c;
  *(undefined ***)this = &PTR_start_00023eb8;
  *(undefined4 *)(this + 4) = 0xffffffff;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  local_20 = this;
  puVar1 = operator_new(8);
  *puVar1 = &PTR_notify_00023ea4;
  puVar1[1] = this;
  splus_shared_ptr::sp<splus_pps::Subscriber::Notifier>::putRef();
  *(undefined4 **)(this + 0xc) = puVar1;
  puVar1 = operator_new(8);
  *(undefined4 **)(this + 8) = puVar1;
  *puVar1 = 1;
  puVar1[1] = 0;
  piVar2 = (int *)splus_pps::Subscriber::self();
  local_20 = *(DeviceDetectorImpl **)(this + 8);
  pcVar3 = *(code **)(*piVar2 + 8);
  local_1c = *(undefined4 *)(this + 0xc);
  FUN_00012730();
  (*pcVar3)(piVar2,&local_20);
  splus_shared_ptr::sp<splus_pps::Subscriber::Notifier>::putRef();
  return this;
}
