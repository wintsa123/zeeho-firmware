// 功能：实现 isAppleCarplaySupport：检查条件或比较数据并返回判断结果；调用 usb::BnUsbManager::isAppleCarplaySupport，读写参数对象字段，返回处理结果。
// 名称：isAppleCarplaySupport
// 地址：0x28a52
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BnUsbManager::isAppleCarplaySupport(unsigned int) */

void usb::BnUsbManager::isAppleCarplaySupport(uint param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x80);
                    /* WARNING: Could not recover jumptable at 0x00028a62. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)((int)piVar1 + *(int *)(*piVar1 + -0xa4)) + 0x44))
            (*(int *)(*piVar1 + -0xa4) + (int)piVar1);
  return;
}
