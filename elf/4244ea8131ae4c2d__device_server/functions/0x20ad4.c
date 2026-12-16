// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、usb::UsbDetector::setHandler、android::RefBase::incStrong、android::RefBase::decStrong，使用字符串 "detector"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00020ad4
// 地址：0x20ad4
// 组件：device_server
// 反编译器：Ghidra 12.2

int * FUN_00020ad4(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;

  if (*(int *)(param_1 + 4) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("detector","UsbDetector.cpp",0x37a,
                  "void usb::UsbDetector::setHandler(const android::sp<usb::UsbDetectorHandlerItf>&)"
                 );
  }
  piVar1 = (int *)(*(int *)(param_1 + 4) + 0x60);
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
