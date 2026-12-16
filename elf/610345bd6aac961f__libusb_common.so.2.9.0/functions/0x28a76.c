// 功能：实现 requestHiCarNcmSwitch：处理相关业务逻辑；调用 usb::BnUsbManager::requestHiCarNcmSwitch，读写参数对象字段，返回处理结果。
// 名称：requestHiCarNcmSwitch
// 地址：0x28a76
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BnUsbManager::requestHiCarNcmSwitch(unsigned int, char const*, unsigned int) */

void usb::BnUsbManager::requestHiCarNcmSwitch(uint param_1,char *param_2,uint param_3)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x80);
                    /* WARNING: Could not recover jumptable at 0x00028a8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)((int)piVar1 + *(int *)(*piVar1 + -0xa4)) + 0x4c))
            ((int)piVar1 + *(int *)(*piVar1 + -0xa4));
  return;
}
