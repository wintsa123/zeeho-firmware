// 功能：析构 Vector 对象。
// 名称：~Vector
// 地址：0x121d4
// 组件：device_control
// 反编译器：Ghidra 12.2

/* android::Vector<android::sp<device::DeviceItf> >::~Vector() */

Vector<android::sp<device::DeviceItf>> * __thiscall
android::Vector<android::sp<device::DeviceItf>>::~Vector
          (Vector<android::sp<device::DeviceItf>> *this)

{
  *(undefined ***)this = &PTR__Vector_1_00023e98;
  android::VectorImpl::finish_vector();
  android::VectorImpl::~VectorImpl((VectorImpl *)this);
  return this;
}
