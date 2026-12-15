// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、usb::UsbDetector::setClassPerInterfaceHandler、android::RefBase::incStrong、android::RefBase::decStrong，使用字符串 "detector"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00020b08
// 地址：0x20b08
// 组件：device_server
// 反编译器：Ghidra 12.2

int * FUN_00020b08(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;

  if (*(int *)(param_1 + 4) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("detector","UsbDetector.cpp",0x381,
                  "void usb::UsbDetector::setClassPerInterfaceHandler(const android::sp<usb::UsbDetectorHandlerItf>&)"
                 );
  }
  piVar1 = (int *)(*(int *)(param_1 + 4) + 100);
  param_2 = (int *)*param_2;
  if (param_2 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*param_2 + -0xc) + (int)param_2));
  }
  piVar2 = (int *)*piVar1;
  if (piVar2 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  *piVar1 = (int)param_2;
  return piVar1;
}
