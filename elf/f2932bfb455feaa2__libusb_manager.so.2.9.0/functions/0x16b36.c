// 功能：通过表中偏移 0x4c 处的函数指针转发调用。
// 名称：requestHiCarNcmSwitch
// 地址：0x16b36
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbManagerImpl::requestHiCarNcmSwitch(unsigned int, char const*, unsigned int) */

void sp_usb::SPUsbManagerImpl::requestHiCarNcmSwitch(uint param_1,char *param_2,uint param_3)

{
                    /* WARNING: Could not recover jumptable at 0x00016b44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 0x4c))();
  return;
}
