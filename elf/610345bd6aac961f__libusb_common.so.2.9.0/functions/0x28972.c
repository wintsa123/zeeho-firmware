// 功能：实现 configHostEnumFeature：处理相关业务逻辑；调用 usb::BnUsbManager::configHostEnumFeature，读写参数对象字段，返回处理结果。
// 名称：configHostEnumFeature
// 地址：0x28972
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BnUsbManager::configHostEnumFeature(unsigned int, bool) */

void usb::BnUsbManager::configHostEnumFeature(uint param_1,bool param_2)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x80);
                    /* WARNING: Could not recover jumptable at 0x0002898a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)((int)piVar1 + *(int *)(*piVar1 + -0xa4)) + 0x28))
            (*(int *)(*piVar1 + -0xa4) + (int)piVar1,param_2);
  return;
}
