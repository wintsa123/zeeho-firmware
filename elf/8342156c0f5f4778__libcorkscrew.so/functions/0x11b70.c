// 功能：实现 acquire_my_map_info_list：查询、读取或获取所需数据；调用 pthread_mutex_lock、clock_gettime、SBORROW4、FUN_00011b0c、malloc，操作全局量 DAT_00023158、DAT_00023154，根据条件分支处理，读写参数对象字段。
// 名称：acquire_my_map_info_list
// 地址：0x11b70
// 组件：libcorkscrew.so
// 反编译器：Ghidra 12.2

int acquire_my_map_info_list(__time_t param_1,long param_2,undefined4 param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 *__ptr;
  int iVar3;
  bool bVar4;
  timespec local_28;
  undefined4 uStack_20;

  local_28.tv_sec = param_1;
  local_28.tv_nsec = param_2;
  uStack_20 = param_3;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00023158);
  local_28.tv_sec = 0;
  local_28.tv_nsec = 0;
  clock_gettime(1,&local_28);
  lVar1 = (longlong)local_28.tv_sec * 1000000000 + (longlong)local_28.tv_nsec;
  if (DAT_00023154 != 0) {
    lVar2 = lVar1 - *(longlong *)(*(int *)(DAT_00023154 + 0x10) + 8);
    iVar3 = (int)((ulonglong)lVar2 >> 0x20);
    bVar4 = 0x2a05f1ff < (uint)lVar2;
    if ((int)((1 - iVar3) - (uint)bVar4) < 0 ==
        (SBORROW4(1,iVar3) != SBORROW4(1 - iVar3,(uint)bVar4))) goto LAB_00011bea;
    FUN_00011b0c();
    DAT_00023154 = 0;
  }
  __ptr = malloc(0x10);
  getpid();
  DAT_00023154 = load_map_info_list();
  if (DAT_00023154 == 0) {
    free(__ptr);
  }
  else {
    *(undefined4 **)(DAT_00023154 + 0x10) = __ptr;
    *(longlong *)(__ptr + 2) = lVar1;
    *__ptr = 1;
  }
LAB_00011bea:
  iVar3 = DAT_00023154;
  if (DAT_00023154 != 0) {
    **(int **)(DAT_00023154 + 0x10) = **(int **)(DAT_00023154 + 0x10) + 1;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00023158);
  return iVar3;
}
