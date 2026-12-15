// 功能：内部函数：中止执行流程或报告断言失败；调用 service_utils::MessageQueue::start、pthread_create、__assert_fail、usb::UsbDetector::start，使用字符串 "detector"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00020bbc
// 地址：0x20bbc
// 组件：device_server
// 反编译器：Ghidra 12.2

void FUN_00020bbc(int param_1)

{
  char *__assertion;
  int iVar1;
  uint __line;
  void *__arg;

  __arg = *(void **)(param_1 + 4);
  if (__arg == (void *)0x0) {
    __line = 0x482;
    __assertion = "detector";
  }
  else {
    *(undefined4 *)((int)__arg + 8) = 0;
    service_utils::MessageQueue::start();
    iVar1 = pthread_create((pthread_t *)((int)__arg + 0x14),(pthread_attr_t *)0x0,FUN_00020764 + 1,
                           __arg);
    if (iVar1 == 0) {
      return;
    }
    __line = 0x486;
    __assertion = "!ret";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"UsbDetector.cpp",__line,"void usb::UsbDetector::start()");
}
