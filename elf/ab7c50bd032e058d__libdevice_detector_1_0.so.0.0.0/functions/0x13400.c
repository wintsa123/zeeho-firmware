// 功能：通过过程链接表转发对 android::sp::sp 的调用。
// 名称：sp
// 地址：0x13400
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

void __thiscall
android::sp<accessory::DeviceDetectorNotifier>::sp
          (sp<accessory::DeviceDetectorNotifier> *this,sp *param_1)

{
  sp(this,param_1);
  return;
}
