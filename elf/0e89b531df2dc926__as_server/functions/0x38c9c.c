// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、operator_new、strdup、FUN_00038c80、std::__detail::_List_node_base::_M_hook，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00038c9c
// 地址：0x38c9c
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_00038c9c(int param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  _List_node_base *p_Var4;
  int *piVar5;
  undefined4 uVar6;

  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x10));
  piVar5 = *(int **)(param_1 + 4);
  do {
    if (piVar5 == (int *)(param_1 + 4)) {
      puVar2 = operator_new(0x10);
      pcVar3 = strdup(param_2);
      *puVar2 = pcVar3;
      uVar6 = FUN_00038c80(param_3);
      puVar2[1] = uVar6;
      puVar2[2] = param_3;
      puVar2[3] = 0;
      p_Var4 = operator_new(0xc);
      *(undefined4 **)(p_Var4 + 8) = puVar2;
      std::__detail::_List_node_base::_M_hook(p_Var4);
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
<EXTERNAL>_pthread_mutex_unlock:
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x10));
      return;
    }
    puVar2 = (undefined4 *)piVar5[2];
    iVar1 = strcmp(param_2,(char *)*puVar2);
    if (iVar1 == 0) {
      uVar6 = FUN_00038c80(param_3);
      puVar2[1] = uVar6;
      puVar2[2] = param_3;
      goto <EXTERNAL>_pthread_mutex_unlock;
    }
    piVar5 = (int *)*piVar5;
  } while( true );
}
