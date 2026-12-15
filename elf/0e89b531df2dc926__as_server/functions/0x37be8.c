// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、pthread_mutex_unlock、FUN_0003a7c0、exit，使用字符串 "<4>[%s %s %s %d] BUG:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_00037be8
// 地址：0x37be8
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00037be8(int param_1)

{
  pthread_mutex_t *__mutex;
  undefined4 uVar1;

  __mutex = (pthread_mutex_t *)(param_1 + 0x28);
  pthread_mutex_lock(__mutex);
  if (*(char *)(param_1 + 0x10) == '\0') {
    uVar1 = *(undefined4 *)(param_1 + 0xc);
    pthread_mutex_unlock(__mutex);
    return uVar1;
  }
  if (**(int **)(param_1 + 0x24) != *(int *)(param_1 + 0x14)) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioRingBuffer.cpp","getReadPointer",
                 0x55,"*pShareSize == mShareSize\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  uVar1 = **(undefined4 **)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  pthread_mutex_unlock(__mutex);
  return uVar1;
}
