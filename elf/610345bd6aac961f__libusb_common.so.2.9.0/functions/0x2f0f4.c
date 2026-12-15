// 功能：UsbHostNotifierWapper：处理 Event 事件。
// 名称：onEvent
// 地址：0x2f0f4
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbHostNotifierWapper::onEvent(unsigned int, int) */

void usb::UsbHostNotifierWapper::onEvent(uint param_1,int param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0002f0fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x1c) + 0x10))();
  return;
}
