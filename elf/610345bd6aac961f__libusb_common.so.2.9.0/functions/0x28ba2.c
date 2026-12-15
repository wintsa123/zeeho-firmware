// 功能：BnUsbManager：移除 SupportClass。
// 名称：removeSupportClass
// 地址：0x28ba2
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BnUsbManager::removeSupportClass(unsigned int) */

void usb::BnUsbManager::removeSupportClass(uint param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x80);
                    /* WARNING: Could not recover jumptable at 0x00028bb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)((int)piVar1 + *(int *)(*piVar1 + -0xa4)) + 0x84))
            (*(int *)(*piVar1 + -0xa4) + (int)piVar1);
  return;
}
