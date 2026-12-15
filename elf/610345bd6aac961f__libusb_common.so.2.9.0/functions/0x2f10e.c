// 功能：通过表中偏移 0x14 处的函数指针转发调用。
// 名称：attach
// 地址：0x2f10e
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbHostNotifierWapper::attach(android::sp<usb::UsbDeviceItf> const&) */

void usb::UsbHostNotifierWapper::attach(sp *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0002f114. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x1c) + 0x14))();
  return;
}
