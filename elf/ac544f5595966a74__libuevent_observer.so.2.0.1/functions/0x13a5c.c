// 功能：实现 readyToRun：中止执行流程或报告断言失败；调用 service_utils::EventLooper::readyToRun、android::Looper::getForThread、__assert_fail、android::Looper::setForThread、sp，使用字符串 "src/EventLooper.cpp"，根据条件分支处理，返回处理结果。
// 名称：readyToRun
// 地址：0x13a5c
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

/* service_utils::EventLooper::readyToRun() */

undefined4 service_utils::EventLooper::readyToRun(void)

{
  int in_r0;
  int in_r1;
  int local_14 [2];

  local_14[0] = in_r1;
  android::Looper::getForThread();
  if (local_14[0] != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","src/EventLooper.cpp",0x28,
                  "virtual status_t service_utils::EventLooper::readyToRun()");
  }
  android::Looper::setForThread((sp *)(in_r0 + 4));
  android::sp<android::Looper>::~sp((sp<android::Looper> *)local_14);
  return 0;
}
