// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d544、FUN_0009d594、FUN_0009d5be、FUN_0009d614，操作全局量 LAB_0009d6d0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009d686
// 地址：0x9d686
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009d686(int param_1,int param_2,code *param_3,int *param_4,int param_5,int param_6,
                 int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_114;
  int local_110;
  int local_10c [58];

  local_114 = *param_4;
  local_110 = param_4[1];
  iVar3 = 1;
  local_10c[0] = param_1;
  while ((local_114 != 1 || (local_110 != 0))) {
    iVar4 = param_1 - *(int *)(param_7 + param_5 * 4);
    iVar1 = (*param_3)(iVar4,local_10c[0]);
    if (iVar1 < 1) break;
    if ((param_6 == 0) && (1 < param_5)) {
      iVar2 = *(int *)(param_5 * 4 + param_7 + -8);
      iVar1 = (*param_3)(param_1 + -param_2,iVar4);
      if ((-1 < iVar1) || (iVar1 = (*param_3)((-param_2 - iVar2) + param_1,iVar4), -1 < iVar1))
      goto LAB_0009d6d0;
    }
    local_10c[iVar3] = iVar4;
    iVar3 = iVar3 + 1;
    iVar1 = FUN_0009d544(&local_114);
    param_5 = param_5 + iVar1;
    FUN_0009d594(&local_114,iVar1);
    param_6 = 0;
    param_1 = iVar4;
  }
  if (param_6 != 0) {
    return;
  }
LAB_0009d6d0:
  FUN_0009d5be(param_2,local_10c,iVar3);
  FUN_0009d614(param_1,param_2,param_3,param_5,param_7);
  return;
}
