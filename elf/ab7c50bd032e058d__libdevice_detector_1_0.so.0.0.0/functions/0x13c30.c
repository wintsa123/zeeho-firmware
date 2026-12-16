// 功能：构造 sp 对象。
// 名称：sp
// 地址：0x13c30
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* android::sp<accessory::DeviceDetectorNotifier>::sp(android::sp<accessory::DeviceDetectorNotifier>
   const&) */

sp<accessory::DeviceDetectorNotifier> * __thiscall
android::sp<accessory::DeviceDetectorNotifier>::sp
          (sp<accessory::DeviceDetectorNotifier> *this,sp *param_1)

{
  int *piVar1;

  piVar1 = *(int **)param_1;
  *(int **)this = piVar1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
