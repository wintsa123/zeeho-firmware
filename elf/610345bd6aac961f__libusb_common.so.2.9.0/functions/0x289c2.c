// 功能：实现 configAoaTimeoutAction：执行同步、等待或加解锁操作；调用 usb::BnUsbManager::configAoaTimeoutAction，读写参数对象字段，返回处理结果。
// 名称：configAoaTimeoutAction
// 地址：0x289c2
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BnUsbManager::configAoaTimeoutAction(bool) */

void usb::BnUsbManager::configAoaTimeoutAction(bool param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x80);
                    /* WARNING: Could not recover jumptable at 0x000289d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)((int)piVar1 + *(int *)(*piVar1 + -0xa4)) + 0x1c))
            (*(int *)(*piVar1 + -0xa4) + (int)piVar1);
  return;
}
