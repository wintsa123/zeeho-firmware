// 功能：构造 Device 对象。
// 名称：Device
// 地址：0x20690
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::Device::Device() */

Device * __thiscall device::Device::Device(Device *this)

{
  android::RefBase::RefBase((RefBase *)(this + 0x20));
  *(undefined4 *)this = 0x33e70;
  *(undefined4 *)(this + 0x20) = 0x33ec8;
  android::String8::String8((String8 *)(this + 4));
  android::String8::String8((String8 *)(this + 8));
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 0xc),8,0);
  *(undefined ***)(this + 0xc) = &PTR__SortedVector_00033da8;
  return this;
}
