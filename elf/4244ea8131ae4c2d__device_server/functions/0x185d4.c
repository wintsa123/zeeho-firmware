// 功能：析构 Vector 对象。
// 名称：~Vector
// 地址：0x185d4
// 组件：device_server
// 反编译器：Ghidra 12.2

/* android::Vector<android::sp<device::DeviceItf> >::~Vector() */

Vector<android::sp<device::DeviceItf>> * __thiscall
android::Vector<android::sp<device::DeviceItf>>::~Vector
          (Vector<android::sp<device::DeviceItf>> *this)

{
  ~Vector(this);
  operator_delete(this,0x14);
  return this;
}
