// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_4202fd50、FUN_42031644、getpid、fprintf、FUN_4202ea64，使用字符串 "DBUS_BLOCK_ON_ABORT"，根据条件分支处理。
// 名称：FUN_4203165c
// 地址：0x4203165c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_4203165c(void)

{
  FILE *param0;
  char *pcVar1;
  ulong param2;

  FUN_4202fd50();
  pcVar1 = (char *)FUN_42031644("DBUS_BLOCK_ON_ABORT");
  param0 = _DAT_83eac350;
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    param2 = getpid();
    fprintf(param0,"  Process %lu sleeping for gdb attach\n",param2);
    FUN_4202ea64(180000);
  }
                    /* WARNING: Subroutine does not return */
  abort();
}
