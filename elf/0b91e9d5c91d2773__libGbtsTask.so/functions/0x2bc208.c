// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memcpy、__stack_chk_fail，操作全局量 DAT_004784ec，根据条件分支处理。
// 名称：FUN_002bc208
// 地址：0x2bc208
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002bc208(char *param_1)

{
  int iVar1;
  size_t sVar2;
  void *__dest;

  iVar1 = __stack_chk_guard;
  sVar2 = strlen(param_1);
  __dest = (void *)(*DAT_004784ec)(sVar2 + 1);
  if (__dest != (void *)0x0) {
    memcpy(__dest,param_1,sVar2 + 1);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(__dest);
  }
  return;
}
