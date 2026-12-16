// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e2f2、FUN_0005f7c8、FUN_0005f884、FUN_0002e05a、FUN_00030c5e，操作全局量 LAB_00061612，根据条件分支处理，包含循环遍历。
// 名称：FUN_000612c0
// 地址：0x612c0
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000612c0(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_24;
  int *local_20;
  int local_1c;
  int *local_18;
  undefined4 local_14;

  local_14 = 0;
  local_1c = 0;
  iVar4 = param_2[1];
  iVar5 = param_3[1];
  if ((iVar4 == 0) || (iVar5 == 0)) {
    FUN_0002e2f2(param_1,0);
    return 1;
  }
  iVar6 = iVar5 + iVar4;
  FUN_0005f7c8(param_4);
  if ((param_1 == param_2) || (param_1 == param_3)) {
    local_18 = (int *)FUN_0005f884(param_4);
    if (local_18 == (int *)0x0) goto LAB_00061612;
  }
  else {
    local_18 = param_1;
  }
  local_18[3] = param_2[3] ^ param_3[3];
  iVar7 = iVar4 - iVar5;
  if ((iVar4 == iVar5) && (iVar4 == 8)) {
    piVar1 = local_18;
    if (local_18[2] < 0x10) {
      piVar1 = (int *)FUN_0002e05a(local_18,0x10);
    }
    if (piVar1 == (int *)0x0) goto LAB_00061612;
    local_18[1] = 0x10;
    FUN_00030c5e(*local_18,*param_2,*param_3);
  }
  else if ((iVar4 < 0x10) || (((iVar5 < 0x10 || (iVar7 < -1)) || (1 < iVar7)))) {
    piVar1 = local_18;
    if (local_18[2] < iVar6) {
      piVar1 = (int *)FUN_0002e05a(local_18,iVar6);
    }
    if (piVar1 == (int *)0x0) goto LAB_00061612;
    local_18[1] = iVar6;
    FUN_00061622(*local_18,*param_2,iVar4,*param_3,iVar5);
  }
  else {
    if (-1 < iVar7) {
      local_1c = FUN_0002dcb6(iVar4);
    }
    if (iVar7 == -1) {
      local_1c = FUN_0002dcb6(iVar5);
    }
    iVar7 = 1 << (local_1c - 1U & 0xff);
    puVar2 = (undefined4 *)FUN_0005f884(param_4);
    if (puVar2 == (undefined4 *)0x0) goto LAB_00061612;
    if ((iVar7 < iVar4) || (iVar7 < iVar5)) {
      puVar3 = puVar2;
      if ((int)puVar2[2] < iVar7 << 3) {
        puVar3 = (undefined4 *)FUN_0002e05a(puVar2,iVar7 << 3);
      }
      if (puVar3 == (undefined4 *)0x0) goto LAB_00061612;
      piVar1 = local_18;
      if (local_18[2] < iVar7 << 3) {
        piVar1 = (int *)FUN_0002e05a(local_18,iVar7 << 3);
      }
      if (piVar1 == (int *)0x0) goto LAB_00061612;
      FUN_000607dc(*local_18,*param_2,*param_3,iVar7,iVar4 - iVar7,iVar5 - iVar7,*puVar2);
    }
    else {
      puVar3 = puVar2;
      if ((int)puVar2[2] < iVar7 << 2) {
        puVar3 = (undefined4 *)FUN_0002e05a(puVar2,iVar7 << 2);
      }
      if (puVar3 == (undefined4 *)0x0) goto LAB_00061612;
      piVar1 = local_18;
      if (local_18[2] < iVar7 << 2) {
        piVar1 = (int *)FUN_0002e05a(local_18,iVar7 << 2);
      }
      if (piVar1 == (int *)0x0) goto LAB_00061612;
      FUN_00060372(*local_18,*param_2,*param_3,iVar7,iVar4 - iVar7,iVar5 - iVar7,*puVar2);
    }
    local_18[1] = iVar6;
  }
  local_24 = local_18[1];
  if (0 < local_24) {
    local_20 = (int *)((local_24 + 0x3fffffff) * 4 + *local_18);
    while ((0 < local_24 && (*local_20 == 0))) {
      local_24 = local_24 + -1;
      local_20 = local_20 + -1;
    }
    local_18[1] = local_24;
  }
  if (param_1 != local_18) {
    FUN_0002e0ee(param_1,local_18);
  }
  local_14 = 1;
LAB_00061612:
  FUN_0005f82e(param_4);
  return local_14;
}
