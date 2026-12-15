// 功能：析构 Vector 对象。
// 名称：~Vector
// 地址：0x1d6e0
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* android::Vector<android::sp<device::DeviceItf> >::~Vector() */

Vector<android::sp<device::DeviceItf>> * __thiscall
android::Vector<android::sp<device::DeviceItf>>::~Vector
          (Vector<android::sp<device::DeviceItf>> *this)

{
  *(undefined ***)this = &PTR__Vector_0003291c;
  android::VectorImpl::finish_vector();
  android::VectorImpl::~VectorImpl((VectorImpl *)this);
  return this;
}
