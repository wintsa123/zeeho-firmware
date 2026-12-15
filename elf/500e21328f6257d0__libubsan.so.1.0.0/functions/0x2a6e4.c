// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0002a528，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 LAB_0002b1b4_1，根据条件分支处理。
// 名称：FUN_0002a6e4
// 地址：0x2a6e4
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0002a6e4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *UNRECOVERED_JUMPTABLE;

  if ((char)param_1[0x1a] != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_thread_registry.cc"
                 ,0x38,"((false)) == ((detached))",param_4,0,1,0);
  }
  if (param_1[0x19] != 3) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_thread_registry.cc"
                 ,0x39,"((ThreadStatusFinished)) == ((status))",0,3,0,param_1[0x19],0);
  }
  param_1[8] = 0;
  UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 4);
  param_1[0x19] = 4;
  if (UNRECOVERED_JUMPTABLE == (code *)&LAB_0002b1b4_1) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0002a718. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
