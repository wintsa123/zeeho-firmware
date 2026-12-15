// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pthread_mutex_lock、free、pthread_mutex_unlock，操作全局量 DAT_421b4134、DAT_421b414c，根据条件分支处理，返回处理结果。
// 名称：FUN_421a2c34
// 地址：0x421a2c34
// 组件：liblog.so
// 反编译器：Ghidra 12.2

undefined4 FUN_421a2c34(int param_1)

{
  uint uVar1;
  void *__ptr;

  pthread_mutex_lock((pthread_mutex_t *)&DAT_421b4134);
  uVar1 = param_1 - 10000;
  if ((uVar1 < 0x10) && (__ptr = (void *)(&DAT_421b414c)[uVar1], __ptr != (void *)0x0)) {
    (&DAT_421b414c)[uVar1] = 0;
    free(*(void **)((int)__ptr + 4));
    free(__ptr);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_421b4134);
  return 0;
}
