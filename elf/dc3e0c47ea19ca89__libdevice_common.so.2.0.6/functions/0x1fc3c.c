// 功能：析构 SortedVector 对象。
// 名称：~SortedVector
// 地址：0x1fc3c
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::wp<device::DeviceManagerNotifierItf> >::~SortedVector() */

SortedVector<android::wp<device::DeviceManagerNotifierItf>> * __thiscall
android::SortedVector<android::wp<device::DeviceManagerNotifierItf>>::~SortedVector
          (SortedVector<android::wp<device::DeviceManagerNotifierItf>> *this)

{
  *(undefined ***)this = &PTR__SortedVector_00033b98;
  android::VectorImpl::finish_vector();
  android::SortedVectorImpl::~SortedVectorImpl((SortedVectorImpl *)this);
  return this;
}
