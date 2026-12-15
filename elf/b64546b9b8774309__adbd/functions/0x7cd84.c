// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00045530、FUN_00040112、FUN_00040136、FUN_00047494，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007cd84
// 地址：0x7cd84
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007cd84(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int local_18;
  int local_14;
  int local_10;
  int local_c;

  local_c = 0;
  local_10 = 0;
  if ((param_1 == (int *)0x0) || (param_2 == (int *)0x0)) {
    return 1;
  }
  if (*param_1 == 1) {
    if (param_1[2] == 0) {
      return 0;
    }
    if (*param_2 == 1) {
      if (param_2[2] == 0) {
        return 0;
      }
      iVar1 = FUN_00045530(param_1[2],param_2[2]);
      if (iVar1 == 0) {
        return 1;
      }
      return 0;
    }
    local_c = param_1[2];
    local_10 = param_2[1];
  }
  else if (*param_2 == 1) {
    if (param_2[2] == 0) {
      return 0;
    }
    local_10 = param_1[1];
    local_c = param_2[2];
  }
  if (local_c == 0) {
    for (local_14 = 0; iVar1 = FUN_00040112(param_1[1]), local_14 < iVar1; local_14 = local_14 + 1)
    {
      uVar3 = FUN_00040136(param_1[1],local_14);
      for (local_18 = 0; iVar1 = FUN_00040112(param_2[1]), local_18 < iVar1; local_18 = local_18 + 1
          ) {
        uVar4 = FUN_00040136(param_2[1],local_18);
        iVar1 = FUN_00047494(uVar3,uVar4);
        if (iVar1 == 0) {
          return 1;
        }
      }
    }
  }
  else {
    for (local_14 = 0; iVar1 = FUN_00040112(local_10), local_14 < iVar1; local_14 = local_14 + 1) {
      piVar2 = (int *)FUN_00040136(local_10,local_14);
      if ((*piVar2 == 4) && (iVar1 = FUN_00045530(local_c,piVar2[1]), iVar1 == 0)) {
        return 1;
      }
    }
  }
  return 0;
}
