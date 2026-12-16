// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_000331e0、FUN_00034ad4、getpid、fprintf、FUN_00031ef4，使用字符串 "DBUS_BLOCK_ON_ABORT"，根据条件分支处理。
// 名称：FUN_00034aec
// 地址：0x34aec
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00034aec(void)

{
  FILE *param0;
  char *pcVar1;
  ulong param2;

  FUN_000331e0();
  pcVar1 = (char *)FUN_00034ad4("DBUS_BLOCK_ON_ABORT");
  param0 = stderr;
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    param2 = getpid();
    fprintf(param0,"  Process %lu sleeping for gdb attach\n",param2);
    FUN_00031ef4(180000);
  }
                    /* WARNING: Subroutine does not return */
  abort();
}
