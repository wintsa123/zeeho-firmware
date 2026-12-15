// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000d52e8、FUN_000c9be6、FUN_00020ea6、FUN_000d545e、FUN_00020f7a，使用字符串 "pbc=1"，并访问全局量 LAB_000d5562，根据条件分支处理。
// 名称：FUN_000d5482
// 地址：0xd5482
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000d5482(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined1 uVar8;
  int *piVar9;
  undefined8 uVar10;
  undefined4 local_30;
  undefined1 auStack_2c [24];

  uVar6 = 0;
  local_30 = 0;
  if (param_1[0x2d3] == 3) {
    uVar6 = 4;
  }
  FUN_000d52e8(param_1,uVar6);
  iVar1 = FUN_000c9be6(param_1,auStack_2c,0x12);
  if ((0 < iVar1) && (iVar2 = FUN_00020ea6(&local_30,iVar1), iVar2 == 0)) {
    FUN_000d545e(local_30,auStack_2c,iVar1);
  }
  if ((*(int *)(param_1[0x33] + 0x17c) != 0) &&
     (iVar1 = FUN_00020ea6(&local_30,100), uVar6 = local_30, iVar1 == 0)) {
    puVar3 = (undefined1 *)FUN_00020f7a(local_30,1);
    *puVar3 = 0x6b;
    iVar1 = FUN_000d52ca(param_1[0x33] + 0x198);
    if (iVar1 == 0) {
      uVar8 = 7;
    }
    else {
      uVar8 = 1;
    }
    puVar3 = (undefined1 *)FUN_00020f7a(uVar6,1);
    *puVar3 = uVar8;
    uVar8 = *(undefined1 *)(param_1[0x33] + 0x180);
    puVar3 = (undefined1 *)FUN_00020f7a(uVar6,1);
    *puVar3 = uVar8;
    uVar10 = FUN_000d52ca(param_1[0x33] + 0x198);
    if ((int)uVar10 == 0) {
      FUN_000d545e(uVar6,(int)((ulonglong)uVar10 >> 0x20),6);
    }
  }
  uVar6 = 0;
  bVar7 = false;
  for (piVar9 = *(int **)param_1[0x33]; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
    if (piVar9[0x24] << 0x16 < 0) {
      uVar6 = FUN_0007233c(piVar9);
      if (((char *)piVar9[0x6d] != (char *)0x0) &&
         (pcVar5 = strstr((char *)piVar9[0x6d],"pbc=1"), pcVar5 != (char *)0x0)) {
        uVar4 = 4;
        goto LAB_000d5562;
      }
      bVar7 = true;
    }
  }
  if (((*(int *)(*param_1 + 0x90) == 0) && (*(int *)(*param_1 + 0x60) != 0)) &&
     (*(int *)(param_1[0x33] + 0x270) == 0)) {
    *(undefined4 *)(param_1[0xce] + 0xcc) = 1;
    if (bVar7) goto LAB_000d5560;
    uVar4 = 0;
    uVar6 = 0;
  }
  else {
    if (!bVar7) goto LAB_000d55d8;
LAB_000d5560:
    uVar4 = 0;
  }
LAB_000d5562:
  iVar1 = FUN_0007404c(uVar4,param_1[0xce] + 0x44,param_1[0xce] + 0x10,uVar6,0,0);
  if (iVar1 != 0) {
    iVar2 = FUN_00020ea6(&local_30,*(undefined4 *)(iVar1 + 4));
    if (iVar2 == 0) {
      FUN_000d5476(local_30,iVar1);
    }
    FUN_00020f40(iVar1);
  }
  uVar6 = FUN_00054160(*(undefined4 *)(*param_1 + 0x60));
  iVar1 = FUN_00020ea6(&local_30,uVar6);
  if (iVar1 == 0) {
    FUN_0004e686(param_1,local_30);
  }
LAB_000d55d8:
  if ((*(int *)(param_1[0x33] + 0x1a0) != 0) && (iVar1 = FUN_00020ea6(&local_30,9), iVar1 == 0)) {
    FUN_00062340(local_30,0xffffffff,0);
  }
  iVar1 = param_1[0x377];
  if ((iVar1 != 0) && (iVar2 = FUN_00020ea6(&local_30,*(undefined4 *)(iVar1 + 4)), iVar2 == 0)) {
    FUN_000d5476(local_30,iVar1);
  }
  return local_30;
}
