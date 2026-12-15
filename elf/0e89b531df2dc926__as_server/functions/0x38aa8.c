// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、operator_new、strdup、FUN_00038a1c、std::__detail::_List_node_base::_M_hook，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00038aa8
// 地址：0x38aa8
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_00038aa8(undefined4 param_1,int param_2,char *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  _List_node_base *p_Var5;
  int *piVar6;

  pthread_mutex_lock((pthread_mutex_t *)(param_2 + 0x10));
  piVar6 = *(int **)(param_2 + 4);
  do {
    if (piVar6 == (int *)(param_2 + 4)) {
      puVar2 = operator_new(0x10);
      pcVar3 = strdup(param_3);
      puVar2[3] = 0;
      puVar2[1] = param_1;
      *puVar2 = pcVar3;
      uVar4 = FUN_00038a1c(param_1);
      puVar2[2] = uVar4;
      p_Var5 = operator_new(0xc);
      *(undefined4 **)(p_Var5 + 8) = puVar2;
      std::__detail::_List_node_base::_M_hook(p_Var5);
      *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
<EXTERNAL>_pthread_mutex_unlock:
      pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 0x10));
      return;
    }
    puVar2 = (undefined4 *)piVar6[2];
    iVar1 = strcmp(param_3,(char *)*puVar2);
    if (iVar1 == 0) {
      puVar2[1] = param_1;
      uVar4 = FUN_00038a1c(param_1);
      puVar2[2] = uVar4;
      goto <EXTERNAL>_pthread_mutex_unlock;
    }
    piVar6 = (int *)*piVar6;
  } while( true );
}
