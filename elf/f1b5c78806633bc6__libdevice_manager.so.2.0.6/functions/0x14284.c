// 功能：通过过程链接表转发对 android::sp::operator= 的调用。
// 名称：operator=
// 地址：0x14284
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

void __thiscall
android::sp<device::DeviceManager>::operator=
          (sp<device::DeviceManager> *this,DeviceManager *param_1)

{
  operator=(this,param_1);
  return;
}
