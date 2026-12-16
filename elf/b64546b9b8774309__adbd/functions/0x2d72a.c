// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e05a、FUN_00030922，操作全局量 LAB_0002d818，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002d72a
// 地址：0x2d72a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d72a(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *local_3c;
  int *local_38;
  int local_18;
  int *local_14;
  int *local_10;
  int local_c;

  local_3c = param_3;
  local_38 = param_2;
  if (param_2[1] < param_3[1]) {
    local_3c = param_2;
    local_38 = param_3;
  }
  iVar3 = local_38[1];
  iVar4 = local_3c[1];
  local_c = iVar3 - iVar4;
  piVar1 = param_1;
  if (param_1[2] <= iVar3) {
    piVar1 = (int *)FUN_0002e05a(param_1,iVar3 + 1);
  }
  if (piVar1 == (int *)0x0) {
    uVar5 = 0;
  }
  else {
    param_1[1] = iVar3;
    iVar3 = *local_38;
    iVar6 = *param_1;
    local_18 = FUN_00030922(iVar6,iVar3,*local_3c,iVar4);
    local_14 = (int *)(iVar4 * 4 + iVar6);
    local_10 = (int *)(iVar4 * 4 + iVar3);
    if (local_18 != 0) {
      do {
        if (local_c == 0) goto LAB_0002d818;
        local_c = local_c + -1;
        piVar1 = local_10 + 1;
        iVar3 = *local_10;
        piVar2 = local_14 + 1;
        *local_14 = iVar3 + 1;
        local_14 = piVar2;
        local_10 = piVar1;
      } while (iVar3 + 1 == 0);
      local_18 = 0;
LAB_0002d818:
      if (local_18 != 0) {
        *local_14 = 1;
        param_1[1] = param_1[1] + 1;
      }
    }
    if ((local_c != 0) && (local_14 != local_10)) {
      while (local_c != 0) {
        *local_14 = *local_10;
        local_14 = local_14 + 1;
        local_10 = local_10 + 1;
        local_c = local_c + -1;
      }
    }
    param_1[3] = 0;
    uVar5 = 1;
  }
  return uVar5;
}
