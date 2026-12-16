// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 sem_getvalue、sem_post、FUN_0003a7c0，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_000319fc
// 地址：0x319fc
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_000319fc(int param_1)

{
  int iVar1;
  sem_t *__sem;
  int local_c;

  __sem = *(sem_t **)(param_1 + 0xe4);
  if (__sem != (sem_t *)0x0) {
    local_c = 0;
    iVar1 = sem_getvalue(__sem,&local_c);
    if (((iVar1 == 0) && (local_c < 1)) && (iVar1 = sem_post(__sem), iVar1 == -1)) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h",
                   "signal",0x78,"sem post failed, ret=%d\n",0xffffffff);
    }
  }
  return;
}
