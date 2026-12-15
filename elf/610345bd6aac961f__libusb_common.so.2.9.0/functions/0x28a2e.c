// 功能：BnUsbManager：设置 AutoAppleRoleSwitch。
// 名称：setAutoAppleRoleSwitch
// 地址：0x28a2e
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BnUsbManager::setAutoAppleRoleSwitch(bool) */

void usb::BnUsbManager::setAutoAppleRoleSwitch(bool param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x80);
                    /* WARNING: Could not recover jumptable at 0x00028a3e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)((int)piVar1 + *(int *)(*piVar1 + -0xa4)) + 0x3c))
            (*(int *)(*piVar1 + -0xa4) + (int)piVar1);
  return;
}
