// 功能：实现 getUsbDeviceCount：检查条件或比较数据并返回判断结果；调用 usb::BnUsbManager::getUsbDeviceCount，返回处理结果。
// 名称：getUsbDeviceCount
// 地址：0x28ad4
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BnUsbManager::getUsbDeviceCount() */

void __thiscall usb::BnUsbManager::getUsbDeviceCount(BnUsbManager *this)

{
  int *piVar1;

  piVar1 = *(int **)(this + 0x80);
                    /* WARNING: Could not recover jumptable at 0x00028ae4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)((int)piVar1 + *(int *)(*piVar1 + -0xa4)) + 0x5c))
            (*(int *)(*piVar1 + -0xa4) + (int)piVar1);
  return;
}
