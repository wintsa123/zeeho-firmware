// 功能：析构 SortedVector 对象。
// 名称：~SortedVector
// 地址：0x2035c
// 组件：device_server
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::sp<usb::UsbInterface> >::~SortedVector() */

SortedVector<android::sp<usb::UsbInterface>> * __thiscall
android::SortedVector<android::sp<usb::UsbInterface>>::~SortedVector
          (SortedVector<android::sp<usb::UsbInterface>> *this)

{
  ~SortedVector(this);
  operator_delete(this,0x14);
  return this;
}
