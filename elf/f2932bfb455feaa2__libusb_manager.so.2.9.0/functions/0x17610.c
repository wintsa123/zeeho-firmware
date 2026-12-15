// 功能：析构 SortedVector 对象。
// 名称：~SortedVector
// 地址：0x17610
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* android::SortedVector<sp_usb::SPUsbInterfaceImpl*>::~SortedVector() */

SortedVector<sp_usb::SPUsbInterfaceImpl*> * __thiscall
android::SortedVector<sp_usb::SPUsbInterfaceImpl*>::~SortedVector
          (SortedVector<sp_usb::SPUsbInterfaceImpl*> *this)

{
  ~SortedVector(this);
  operator_delete(this,0x14);
  return this;
}
