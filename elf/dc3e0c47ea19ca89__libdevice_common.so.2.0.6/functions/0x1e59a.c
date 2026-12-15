// 功能：析构 wp 对象。
// 名称：~wp
// 地址：0x1e59a
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* android::wp<device::DeviceManagerNotifierItf>::~wp() */

wp<device::DeviceManagerNotifierItf> * __thiscall
android::wp<device::DeviceManagerNotifierItf>::~wp(wp<device::DeviceManagerNotifierItf> *this)

{
  if (*(int *)this != 0) {
    android::RefBase::weakref_type::decWeak(*(void **)(this + 4));
  }
  return this;
}
