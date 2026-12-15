// 功能：实现 av_buffer_pool_get：查询、读取或获取所需数据；调用 pthread_mutex_lock、av_mallocz、av_buffer_unref、av_buffer_create、pthread_mutex_unlock，操作全局量 LAB_0001b9aa，根据条件分支处理，包含循环遍历。
// 名称：av_buffer_pool_get
// 地址：0x1b980
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int * av_buffer_pool_get(pthread_mutex_t *param_1)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *local_1c [2];

  pthread_mutex_lock(param_1);
  puVar5 = *(undefined4 **)(param_1 + 1);
  if (puVar5 == (undefined4 *)0x0) {
    local_1c[0] = (int *)(**(code **)((int)param_1 + 0x28))(*(undefined4 *)((int)param_1 + 0x24));
    if (local_1c[0] != (int *)0x0) {
      puVar5 = (undefined4 *)av_mallocz(0x14);
      if (puVar5 != (undefined4 *)0x0) {
        puVar3 = (undefined4 *)*local_1c[0];
        uVar6 = puVar3[4];
        uVar7 = *puVar3;
        puVar5[2] = puVar3[3];
        puVar5[3] = &param_1->__data;
        *puVar5 = uVar7;
        puVar5[1] = uVar6;
        puVar3[3] = 0x1b5e9;
        puVar3[4] = puVar5;
        piVar2 = local_1c[0];
        goto LAB_0001b9aa;
      }
      av_buffer_unref(local_1c);
    }
  }
  else {
    piVar2 = (int *)av_buffer_create(*puVar5,*(undefined4 *)((int)param_1 + 0x24),0x1b5e9,puVar5,0);
    if (piVar2 != (int *)0x0) {
      param_1[1].__data.__lock = puVar5[4];
      puVar5[4] = 0;
LAB_0001b9aa:
      piVar4 = (int *)((int)param_1 + 0x1c);
      pthread_mutex_unlock(param_1);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0x1b);
      return piVar2;
    }
  }
  pthread_mutex_unlock(param_1);
  return (int *)0x0;
}
