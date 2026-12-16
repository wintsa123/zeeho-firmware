// 功能：实现 get_memory_list_count：检查条件或比较数据并返回判断结果；调用 pthread_mutex_lock、pthread_mutex_unlock，操作全局量 LAB_0016fbbc、LAB_0016fba2，根据条件分支处理，包含循环遍历。
// 名称：get_memory_list_count
// 地址：0x16fb90
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void get_memory_list_count(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;

  if (*(int *)(param_1 + 8) == 0) {
    iVar2 = *(int *)(param_1 + 0x28);
    uVar3 = 0;
    uVar4 = 0;
    iVar1 = 0;
    if (iVar2 == 0) goto LAB_0016fbbc;
LAB_0016fba2:
    uVar3 = 0;
    uVar4 = 0;
    do {
      iVar2 = *(int *)(iVar2 + 0x28);
      bVar5 = 0xfffffffe < uVar3;
      uVar3 = uVar3 + 1;
      uVar4 = uVar4 + bVar5;
    } while (iVar2 != 0);
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x2c));
    iVar2 = *(int *)(param_1 + 0x28);
    iVar1 = *(int *)(param_1 + 8);
    if (iVar2 != 0) goto LAB_0016fba2;
    uVar3 = 0;
    uVar4 = 0;
  }
  if (iVar1 != 0) {
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x2c));
  }
LAB_0016fbbc:
  *param_2 = uVar3;
  param_2[1] = uVar4;
  return;
}
