// 功能：UsbDeviceNotifierWapper：处理 Event 事件。
// 名称：onEvent
// 地址：0x302e8
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbDeviceNotifierWapper::onEvent(unsigned int, int) */

void usb::UsbDeviceNotifierWapper::onEvent(uint param_1,int param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000302ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x1c) + 0x10))();
  return;
}
