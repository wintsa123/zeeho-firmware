// 功能：析构 SortedVector 对象。
// 名称：~SortedVector
// 地址：0x2a3ec
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<unsigned int,
   android::sp<usb::UsbManagerNotifierDeathRecipient> > >::~SortedVector() */

SortedVector<android::key_value_pair_t<unsigned_int,android::sp<usb::UsbManagerNotifierDeathRecipient>>>
* __thiscall
android::
SortedVector<android::key_value_pair_t<unsigned_int,android::sp<usb::UsbManagerNotifierDeathRecipient>>>
::~SortedVector(SortedVector<android::key_value_pair_t<unsigned_int,android::sp<usb::UsbManagerNotifierDeathRecipient>>>
                *this)

{
  *(undefined ***)this = &PTR__SortedVector_00044a48;
  android::VectorImpl::finish_vector();
  android::SortedVectorImpl::~SortedVectorImpl((SortedVectorImpl *)this);
  return this;
}
