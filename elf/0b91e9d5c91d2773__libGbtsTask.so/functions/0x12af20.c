// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __stack_chk_fail、__android_log_print，使用字符串 "hf err connection:%d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_0012af20
// 地址：0x12af20
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0012af20(undefined4 param_1,uint param_2,undefined4 param_3,code *UNRECOVERED_JUMPTABLE)

{
  bool bVar1;
  uint unaff_r5;
  int *in_stack_00000014;
  int in_stack_0000001c;

  bVar1 = (unaff_r5 & 0x800) == 0;
  if (!bVar1 && UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0012af48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(unaff_r5 << 0x15,param_2 >> 0xf,(uint)bVar1 * -0x10000);
    return;
  }
  if (in_stack_0000001c != *in_stack_00000014) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  __android_log_print(6,&DAT_002fd634,"hf err connection:%d");
  return;
}
