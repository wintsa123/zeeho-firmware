// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、usb::UsbDetector::setAOAMode，使用字符串 "detector"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00020b90
// 地址：0x20b90
// 组件：device_server
// 反编译器：Ghidra 12.2

void FUN_00020b90(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 4) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("detector","UsbDetector.cpp",0x44d,"void usb::UsbDetector::setAOAMode(uint32_t)");
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x68) = param_2;
  return;
}
