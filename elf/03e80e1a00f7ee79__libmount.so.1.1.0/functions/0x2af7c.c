// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、mnt_context_get_status、FUN_0002ae94、getpid、fprintf，使用字符串 "cxt"，并访问全局量 LAB_0002afaa，根据条件分支处理。
// 名称：FUN_0002af7c
// 地址：0x2af7c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002af7c(int param_1)

{
  FILE *param0;
  int iVar1;
  __pid_t param2;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context_loopdev.c",0x1ab,"mnt_context_clear_loopdev");
  }
  iVar1 = mnt_context_get_status();
  param0 = stderr;
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x74) << 5 < 0) {
      FUN_0002ae94(param_1);
      goto LAB_0002afaa;
    }
  }
  iVar1 = *(int *)(param_1 + 0x3c);
  if (-1 < iVar1) {
    if (DAT_00058808 << 0x12 < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libmount","LOOP");
      FUN_0002a078(param_1,"closing FD");
      iVar1 = *(int *)(param_1 + 0x3c);
    }
    close(iVar1);
  }
LAB_0002afaa:
  *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
  return 0;
}
