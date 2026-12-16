// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_0003a7c0、pthread_mutex_lock、operator_new、std::__detail::_List_node_base::_M_hook，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_0001768c
// 地址：0x1768c
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0001768c(int *param_1,int *param_2)

{
  void *pvVar1;
  _List_node_base *p_Var2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  char *__s2;
  char *__s1;
  code *pcVar6;
  int *piVar7;
  undefined1 local_41;
  undefined1 *local_40;
  undefined4 local_3c;
  undefined1 local_38 [20];

  pvVar1 = malloc(0x14);
  if (pvVar1 == (void *)0x0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp","addCallee"
                 ,0x8e,"malloc mem error\n");
    uVar3 = 0xfffff060;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x20));
    *(int **)((int)pvVar1 + 8) = param_2;
    *(undefined1 *)((int)pvVar1 + 0x10) = 0;
    p_Var2 = operator_new(0xc);
    *(void **)(p_Var2 + 8) = pvVar1;
    std::__detail::_List_node_base::_M_hook(p_Var2);
    piVar7 = param_2 + -1;
    param_1[0x37] = param_1[0x37] + 1;
    if (param_2 == (int *)0x0) {
      piVar7 = (int *)0x0;
    }
    (**(code **)(*piVar7 + 0x68))(piVar7,0,param_1 + 0x1b);
    local_41 = 100;
    uVar3 = (**(code **)(*param_2 + 8))(param_2);
    iVar4 = FUN_0003895c(param_1 + 0x2a,uVar3,&local_41);
    if ((iVar4 != 0) && (param_1[0x4e] != 0)) {
      local_38[0] = 0;
      local_3c = 0;
      pcVar6 = *(code **)(*param_1 + 0x68);
      local_40 = local_38;
      uVar3 = (**(code **)(*param_2 + 8))(param_2);
      (*pcVar6)(param_1,uVar3,&local_40);
      piVar7 = (int *)param_1[0x4e];
      pcVar6 = *(code **)(*piVar7 + 8);
      uVar3 = FUN_0001751c(param_1);
      uVar5 = (**(code **)(*param_2 + 8))(param_2);
      (*pcVar6)(piVar7,uVar3,uVar5,local_40,&local_41);
      uVar3 = (**(code **)(*param_2 + 8))(param_2);
      FUN_00038c9c(param_1 + 0x2a,uVar3,local_41);
      if (local_40 != local_38) {
        operator_delete(local_40);
      }
    }
    iVar4 = (**(code **)(*param_2 + 8))(param_2);
    if ((iVar4 != 0) && (__s1 = (char *)param_1[0x45], __s1 != (char *)0x0)) {
      __s2 = (char *)(**(code **)(*param_2 + 8))(param_2);
      iVar4 = strcmp(__s1,__s2);
      if (iVar4 == 0) {
        param_1[0x46] = (int)param_2;
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x20));
    uVar3 = 0;
  }
  return uVar3;
}
