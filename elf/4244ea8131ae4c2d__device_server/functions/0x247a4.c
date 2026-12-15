// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、volume::VolumeDetector::stop、service_utils::MessageQueue::stop、FUN_000272d4，使用字符串 "detector"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000247a4
// 地址：0x247a4
// 组件：device_server
// 反编译器：Ghidra 12.2

void FUN_000247a4(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("detector","VolumeDetector.cpp",0x438,"void volume::VolumeDetector::stop()");
  }
  service_utils::MessageQueue::stop();
  FUN_000272d4(*(undefined4 *)(iVar1 + 0x90));
  return;
}
