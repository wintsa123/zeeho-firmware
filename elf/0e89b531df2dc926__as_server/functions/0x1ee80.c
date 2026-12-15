// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pthread_mutex_lock、FUN_0003a7c0、exit、pthread_mutex_unlock、free，使用字符串 "<4>[%s %s %s %d] BUG:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_0001ee80
// 地址：0x1ee80
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ee80(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  char *pcVar3;
  int *piVar4;
  int *piVar5;
  pthread_mutex_t *__mutex;
  int unaff_r10;

  __mutex = (pthread_mutex_t *)(param_1 + 0xd8);
  pthread_mutex_lock(__mutex);
  if (param_2 == (int *)0x0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/DrvUplinkBuddy.cpp","removeCallee",
                 0x158,"NULL != callee\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  piVar1 = (int *)(param_1 + 0xb8);
  piVar4 = (int *)*piVar1;
  while( true ) {
    if (piVar4 == piVar1) {
      pthread_mutex_unlock(__mutex);
      return 0xfffff060;
    }
    if ((int *)piVar4[2] == param_2) break;
    piVar4 = (int *)*piVar4;
  }
  uVar2 = (**(code **)(*param_2 + 8))(param_2);
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvUplinkBuddy.cpp","removeCallee",0x15f,
               "%s will be removed\n",uVar2);
  if (*(int **)(param_1 + 0xc4) == param_2) {
    *(undefined4 *)(param_1 + 0xc4) = 0;
    (**(code **)(**(int **)(param_1 + 0xb4) + 0x10))();
    if (*(void **)(param_1 + 0xcc) != (void *)0x0) {
      free(*(void **)(param_1 + 0xcc));
    }
    pcVar3 = strdup("S+none");
    piVar4 = *(int **)(param_1 + 0xb8);
    if (piVar4 != piVar1) {
      unaff_r10 = 1;
    }
    *(char **)(param_1 + 0xcc) = pcVar3;
    if (piVar4 != piVar1) goto LAB_0001eef6;
  }
  else {
    if (*(int **)(param_1 + 0xb8) == piVar1) goto LAB_0001ef22;
    unaff_r10 = 0;
    piVar4 = *(int **)(param_1 + 0xb8);
LAB_0001eef6:
    do {
      piVar5 = (int *)*piVar4;
      if (param_2 == (int *)piVar4[2]) {
        *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + -1;
        std::__detail::_List_node_base::_M_unhook();
        operator_delete(piVar4);
      }
      piVar4 = piVar5;
    } while (piVar5 != piVar1);
    if (unaff_r10 == 0) goto LAB_0001ef22;
  }
  FUN_0001ea44(param_1);
LAB_0001ef22:
  pthread_mutex_unlock(__mutex);
  return 0;
}
