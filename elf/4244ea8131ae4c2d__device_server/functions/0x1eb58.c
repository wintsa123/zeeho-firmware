// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、usb::UsbTest::stop、service_utils::MessageQueue::stop，使用字符串 "test"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001eb58
// 地址：0x1eb58
// 组件：device_server
// 反编译器：Ghidra 12.2

void FUN_0001eb58(int param_1)

{
  if (*(int *)(param_1 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("test","UsbTest.cpp",0x240,"void usb::UsbTest::stop()");
  }
  if (*(int *)(param_1 + 4) == 0x4f) {
    return;
  }
  service_utils::MessageQueue::stop();
  return;
}
