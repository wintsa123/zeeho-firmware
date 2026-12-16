// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00098314、FUN_000c47ec、FUN_00098740，操作全局量 LAB_0009c576、LAB_0009c522，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009c4de
// 地址：0x9c4de
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0009c4de(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int local_1c;

  iVar4 = 0;
  local_1c = 0;
  piVar6 = param_1;
  iVar1 = FUN_00098314();
  if (param_2 == 8) {
    if (*(char *)(param_1[2] + 0x672) == '\0') {
      if (iVar1 != 3) {
        return 0;
      }
      iVar4 = 0;
    }
    else {
      for (piVar5 = (int *)param_1[0x22a]; piVar5 != param_1 + 0x22a; piVar5 = (int *)*piVar5) {
        if (((piVar5[0xd] != 0) && (0xb < *(uint *)(piVar5[0xd] + 4))) &&
           (piVar5[0x13] != *(int *)(param_1[2] + 0x104))) {
          if ((local_1c == 0) || (0xff < local_1c + 0x11U)) {
            iVar4 = iVar4 + 2;
            local_1c = 2;
          }
          local_1c = local_1c + 0x11;
          iVar4 = iVar4 + 0x11;
        }
      }
      if (iVar1 != 3) goto LAB_0009c576;
    }
LAB_0009c522:
    iVar1 = 0;
    if (((int *)*param_1 != (int *)0x0) && (iVar1 = 0, *(int *)*param_1 != 0)) {
      uVar3 = 0;
      iVar1 = 0;
      while( true ) {
        iVar2 = *(int *)*param_1;
        if (*(uint *)(iVar2 + 0x18) <= uVar3) break;
        piVar5 = *(int **)(*(int *)(iVar2 + 0x34) + uVar3 * 4);
        if ((piVar5 != (int *)*param_1) &&
           (iVar2 = FUN_000c47ec(*(undefined1 *)(piVar5[3] + 0x18)), iVar2 != 0)) {
          iVar2 = FUN_00098740(**(undefined4 **)piVar5[10],param_1,&local_1c,
                               *(undefined4 **)piVar5[10],piVar6);
          iVar1 = iVar1 + iVar2;
        }
        uVar3 = uVar3 + 1;
      }
    }
    iVar4 = iVar4 + iVar1;
  }
  else {
    if (param_2 == 0xd) {
      if (*(uint *)(*param_1 + 0x24) < 2) {
        return 0;
      }
      if (iVar1 == 1) {
        iVar4 = FUN_00098740(*param_1,param_1,&local_1c,1,piVar6);
        return iVar4;
      }
      return 0;
    }
    if (param_2 != 5) {
      return 0;
    }
    if (iVar1 == 3) goto LAB_0009c522;
  }
  if (*(char *)(param_1[2] + 0x672) == '\0') {
    return iVar4;
  }
LAB_0009c576:
  uVar3 = *(uint *)(*param_1 + 0x24);
  if (1 < uVar3) {
    iVar1 = FUN_00098740(*param_1,param_1,&local_1c,uVar3,piVar6);
    iVar4 = iVar4 + iVar1;
  }
  return iVar4;
}
