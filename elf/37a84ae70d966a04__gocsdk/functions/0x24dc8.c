// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、strcpy、FUN_00023c6c、FUN_00021644、__stack_chk_fail，根据条件分支处理。
// 名称：FUN_00024dc8
// 地址：0x24dc8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00024dc8(undefined4 param_1)

{
  int iVar1;
  char *__src;
  char acStack_820 [2052];
  int local_1c;

  local_1c = __stack_chk_guard;
  if (cmd_is_playing == '\0') {
    iVar1 = 0x2f;
  }
  else {
    iVar1 = 0x2e;
  }
  __src = *(char **)(indicates + iVar1 * 4);
  if ((__src != (char *)0x0) && (*__src != '\0')) {
    memset(acStack_820,0,0x802);
    strcpy(acStack_820,__src);
    FUN_00023c6c(param_1);
    FUN_00021644(acStack_820);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
