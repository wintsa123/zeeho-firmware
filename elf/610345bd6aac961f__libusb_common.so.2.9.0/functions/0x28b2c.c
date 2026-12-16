// 功能：实现 configMessageEvent：输出日志或调试信息；调用 usb::BnUsbManager::configMessageEvent，读写参数对象字段，返回处理结果。
// 名称：configMessageEvent
// 地址：0x28b2c
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BnUsbManager::configMessageEvent(bool) */

void usb::BnUsbManager::configMessageEvent(bool param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x80);
                    /* WARNING: Could not recover jumptable at 0x00028b3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)((int)piVar1 + *(int *)(*piVar1 + -0xa4)) + 0x6c))
            (*(int *)(*piVar1 + -0xa4) + (int)piVar1);
  return;
}
