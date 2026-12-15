// 功能：析构 SortedVector 对象。
// 名称：~SortedVector
// 地址：0x2ca08
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::sp<usb::UsbInterface> >::~SortedVector() */

SortedVector<android::sp<usb::UsbInterface>> * __thiscall
android::SortedVector<android::sp<usb::UsbInterface>>::~SortedVector
          (SortedVector<android::sp<usb::UsbInterface>> *this)

{
  *(undefined ***)this = &PTR__SortedVector_000456ac;
  android::VectorImpl::finish_vector();
  android::SortedVectorImpl::~SortedVectorImpl((SortedVectorImpl *)this);
  return this;
}
