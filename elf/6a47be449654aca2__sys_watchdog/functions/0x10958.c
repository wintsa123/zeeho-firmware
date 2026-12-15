// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、fprintf、FUN_00010c80，使用字符串 "ctx"，根据条件分支处理。
// 名称：FUN_00010958
// 地址：0x10958
// 组件：sys_watchdog
// 反编译器：Ghidra 12.2

void FUN_00010958(int param_1,int param_2,int param_3)

{
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("ctx","cmd/main_watchdog.c",0x28,"parser");
  }
  fprintf(stderr,"parser key[%d] value[%d]\n",param_1,param_2);
  FUN_00010c80(param_3,param_1,param_2);
  return;
}
