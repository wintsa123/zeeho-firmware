// 功能：实现 av_buffer_pool_uninit：清理、释放相关资源或注销对象；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、av_freep、pthread_mutex_destroy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：av_buffer_pool_uninit
// 地址：0x1b91c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_buffer_pool_uninit(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  undefined4 *puVar5;
  pthread_mutex_t *local_10;
  undefined4 *local_c;

  if ((param_1 != (int *)0x0) &&
     (local_10 = (pthread_mutex_t *)*param_1, local_10 != (pthread_mutex_t *)0x0)) {
    piVar2 = (int *)((int)local_10 + 0x1c);
    *param_1 = 0;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 + -1 == 0) {
      puVar5 = *(undefined4 **)(local_10 + 1);
      if (puVar5 != (undefined4 *)0x0) {
        do {
          pcVar4 = (code *)puVar5[2];
          local_10[1].__data.__lock = puVar5[4];
          local_c = puVar5;
          (*pcVar4)(puVar5[1],*puVar5);
          av_freep(&local_c);
          puVar5 = *(undefined4 **)(local_10 + 1);
        } while (puVar5 != (undefined4 *)0x0);
      }
      pthread_mutex_destroy(local_10);
      av_freep(&local_10);
      return;
    }
  }
  return;
}
