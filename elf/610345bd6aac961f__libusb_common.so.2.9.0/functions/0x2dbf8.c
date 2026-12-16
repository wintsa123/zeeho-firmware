// 功能：析构 SortedVector 对象。
// 名称：~SortedVector
// 地址：0x2dbf8
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::wp<usb::UsbManagerNotifierItf> >::~SortedVector() */

SortedVector<android::wp<usb::UsbManagerNotifierItf>> * __thiscall
android::SortedVector<android::wp<usb::UsbManagerNotifierItf>>::~SortedVector
          (SortedVector<android::wp<usb::UsbManagerNotifierItf>> *this)

{
  *(undefined ***)this = &PTR__SortedVector_000463b0;
  android::VectorImpl::finish_vector();
  android::SortedVectorImpl::~SortedVectorImpl((SortedVectorImpl *)this);
  return this;
}
