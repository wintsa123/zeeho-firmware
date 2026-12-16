// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail，使用字符串 "delegate"，根据条件分支处理。
// 名称：FUN_00015420
// 地址：0x15420
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

void FUN_00015420(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("delegate","src/NetlinkDetector.c",0xd2,"notify");
  }
                    /* WARNING: Could not recover jumptable at 0x0001543e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)param_2[1])(param_1,*param_2);
  return;
}
