// 功能：内部函数：中止执行流程或报告断言失败；调用 service_utils::MessageQueue::start、get、__assert_fail、usb::UsbTest::start，使用字符串 "test"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001eb00
// 地址：0x1eb00
// 组件：device_server
// 反编译器：Ghidra 12.2

void FUN_0001eb00(int param_1)

{
  char *__assertion;
  uint __line;

  if (*(int *)(param_1 + 8) == 0) {
    __line = 0x232;
    __assertion = "test";
  }
  else {
    if (*(int *)(param_1 + 4) == 0x4f) {
      return;
    }
    if (*(int *)(*(int *)(param_1 + 8) + 0x20) != 0) {
      service_utils::MessageQueue::start();
      return;
    }
    __line = 0x235;
    __assertion = "test->mMessageQueue.get()";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"UsbTest.cpp",__line,"void usb::UsbTest::start()");
}
