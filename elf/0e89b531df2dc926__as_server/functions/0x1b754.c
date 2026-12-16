// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00038858、pthread_mutex_lock、operator_new、std::__detail::_List_node_base::_M_hook、strdup，使用字符串 "2.30"，并访问全局量 LAB_0001b7c2，根据条件分支处理。
// 名称：FUN_0001b754
// 地址：0x1b754
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b754(int param_1,int *param_2)

{
  undefined4 uVar1;
  _List_node_base *p_Var2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  code *pcVar6;
  timespec local_28;

  piVar5 = param_2 + -1;
  if (param_2 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  pcVar6 = *(code **)(*piVar5 + 0x14);
  uVar1 = (**(code **)(*param_2 + 8))(param_2);
  FUN_00038858(param_1 + 0xec,uVar1,0);
  (*pcVar6)(piVar5);
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x8c));
  p_Var2 = operator_new(0xc);
  *(int **)(p_Var2 + 8) = param_2;
  std::__detail::_List_node_base::_M_hook(p_Var2);
  *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + 1;
  if (*(int *)(param_1 + 0x84) == 0) {
    pcVar3 = (char *)(**(code **)(*param_2 + 8))(param_2);
    pcVar3 = strdup(pcVar3);
    *(undefined1 *)(param_1 + 0x88) = 1;
    *(char **)(param_1 + 0x84) = pcVar3;
    goto LAB_0001b7c2;
  }
  pcVar3 = (char *)(**(code **)(*param_2 + 8))();
  iVar4 = strcmp(pcVar3,*(char **)(param_1 + 0x84));
  if (iVar4 != 0) goto LAB_0001b7c2;
  local_28.tv_sec = 0;
  local_28.tv_nsec = 0;
  pcVar3 = (char *)gnu_get_libc_version();
  if (pcVar3 == (char *)0x0) {
    iVar4 = clock_gettime(0,&local_28);
    if (iVar4 < 0) goto LAB_0001b898;
    iVar4 = local_28.tv_nsec + 1000000;
    local_28.tv_nsec = iVar4 % 1000000000;
    local_28.tv_sec = local_28.tv_sec + iVar4 / 1000000000;
LAB_0001b864:
    sem_timedwait((sem_t *)(param_1 + 0xa4),&local_28);
  }
  else {
    iVar4 = strcmp(pcVar3,"2.30");
    if (iVar4 < 0) {
      iVar4 = clock_gettime(0,&local_28);
      if (-1 < iVar4) goto LAB_0001b826;
LAB_0001b898:
      piVar5 = __errno_location();
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h",
                   "waitRelative",0x52,"get time failed(%d)\n",*piVar5);
    }
    else {
      iVar4 = clock_gettime(1,&local_28);
      if (iVar4 < 0) goto LAB_0001b898;
LAB_0001b826:
      iVar4 = local_28.tv_nsec + 1000000;
      local_28.tv_nsec = iVar4 % 1000000000;
      local_28.tv_sec = local_28.tv_sec + iVar4 / 1000000000;
      iVar4 = strcmp(pcVar3,"2.30");
      if (iVar4 < 0) goto LAB_0001b864;
      sem_clockwait(param_1 + 0xa4,1,&local_28);
    }
  }
  *(undefined1 *)(param_1 + 0x88) = 1;
LAB_0001b7c2:
  uVar1 = (**(code **)(*param_2 + 8))(param_2);
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","addCallee",0xef,
               "%s\n",uVar1);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x8c));
  return 0;
}
