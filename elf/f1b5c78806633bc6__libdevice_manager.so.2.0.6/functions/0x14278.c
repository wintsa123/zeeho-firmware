// 功能：通过过程链接表转发对 android::sp::sp 的调用。
// 名称：sp
// 地址：0x14278
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

void __thiscall android::sp<device::DeviceItf>::sp(sp<device::DeviceItf> *this,sp *param_1)

{
  sp(this,param_1);
  return;
}
