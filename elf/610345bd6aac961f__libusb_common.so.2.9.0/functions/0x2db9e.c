// 功能：Renamer：执行函数调用运算。
// 名称：operator()
// 地址：0x2db9e
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* android::ReferenceMover::move_references<usb::UsbManagerNotifierItf>(android::wp<usb::UsbManagerNotifierItf>*,
   android::wp<usb::UsbManagerNotifierItf> const*, unsigned
   int)::Renamer::TEMPNAMEPLACEHOLDERVALUE(unsigned int) const */

void __thiscall
android::ReferenceMover::
move_references<usb::UsbManagerNotifierItf>(android::wp<usb::UsbManagerNotifierItf>*,android::wp<usb::UsbManagerNotifierItf>const*,unsigned_int)
::Renamer::operator()(Renamer *this,uint param_1)

{
  (*(code *)&LAB_000286d4)
            (*(undefined4 *)(*(int *)(this + 4) + param_1 * 8 + 4),*(int *)(this + 8) + param_1 * 8)
  ;
  return;
}
