// 功能：通过过程链接表转发对 android::SortedVector::~SortedVector 的调用。
// 名称：~SortedVector
// 地址：0x286f8
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

void __thiscall
android::SortedVector<android::wp<usb::UsbManagerNotifierItf>>::~SortedVector
          (SortedVector<android::wp<usb::UsbManagerNotifierItf>> *this)

{
  ~SortedVector(this);
  return;
}
