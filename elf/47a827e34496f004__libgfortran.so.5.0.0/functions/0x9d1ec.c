// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、FUN_0002298c、memcpy、pthread_mutex_lock、pthread_mutex_unlock，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009d1ec
// 地址：0x9d1ec
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0009d290) */

void FUN_0009d1ec(int param_1,void *param_2,undefined4 param_3)

{
  void *__dest;
  undefined4 *puVar1;

  __dest = (void *)FUN_0002298c(0x158);
  puVar1 = (undefined4 *)FUN_0002298c(0x2c);
  memcpy(__dest,param_2,0x158);
  puVar1[10] = param_3;
  *(undefined1 *)(puVar1 + 9) = 0;
  *puVar1 = 1;
  puVar1[1] = 0;
  puVar1[2] = __dest;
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
