// 功能：内部函数：中止执行流程或报告断言失败；调用 block、android::RefBase::RefBase、__assert_fail、get、usb::UsbManagerTestNotifier::UsbManagerTestNotifier，使用字符串 "manager.get()"，并访问全局量 DAT_00041844，根据条件分支处理。
// 名称：FUN_0001cb80
// 地址：0x1cb80
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001caec) */
/* WARNING: Removing unreachable block (ram,0x0001cb5e) */
/* WARNING: Removing unreachable block (ram,0x0001caf6) */

undefined4 * FUN_0001cb80(undefined4 *param_1,int *param_2)

{
  android::RefBase::RefBase((RefBase *)(param_1 + 2));
  param_1[2] = &DAT_00041844;
  *param_1 = &PTR_FUN_0001a82c_1_00041888;
  *param_1 = &PTR_FUN_0001a82c_1_00041888;
  param_1[2] = &PTR_LAB_0001c850_1_000418b0;
  param_1[1] = 0;
  if (*param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("manager.get()","UsbManagerImpl.cpp",0x201,
                  "usb::UsbManagerTestNotifier::UsbManagerTestNotifier(const android::sp<usb::UsbManagerImpl>&)"
                 );
  }
  FUN_0001b2d6(param_1 + 1);
  return param_1;
}
