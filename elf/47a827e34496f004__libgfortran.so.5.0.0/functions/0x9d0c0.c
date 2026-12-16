// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、calloc、pthread_mutex_lock、pthread_mutex_unlock、pthread_cond_broadcast，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009d0c0
// 地址：0x9d0c0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0009d148) */

void FUN_0009d0c0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  puVar1 = calloc(0x2c,1);
  *puVar1 = param_2;
  *(undefined1 *)(puVar1 + 9) = 0;
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x18));
  if (*(int *)(param_1 + 0x144) == 0) {
    *(undefined4 **)(param_1 + 0x140) = puVar1;
  }
  else {
    *(undefined4 **)(*(int *)(param_1 + 0x144) + 4) = puVar1;
  }
  *(undefined4 **)(param_1 + 0x144) = puVar1;
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xec));
  *(undefined4 *)(param_1 + 0xe8) = 0;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xec));
  *(undefined1 *)(param_1 + 0x30) = 0;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x18));
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x9c));
  *(undefined4 *)(param_1 + 0x98) = 1;
  pthread_cond_broadcast((pthread_cond_t *)(param_1 + 0xb8));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x9c));
  return;
}
