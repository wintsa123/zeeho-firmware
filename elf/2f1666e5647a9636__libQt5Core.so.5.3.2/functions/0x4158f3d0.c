// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4158f2e4、FUN_4158f640、FUN_4158f64c，操作全局量 LAB_4158f3c4、LAB_4158f38a，根据条件分支处理，包含循环遍历。
// 名称：FUN_4158f3d0
// 地址：0x4158f3d0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4158f3d0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  uint extraout_r2;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined1 auStackY_a0 [128];
  uint *puVar10;

  piVar4 = *(int **)(param_1 + 8);
  if ((*piVar4 != 0x736a6271) || (piVar4[1] != 1)) {
    return 0;
  }
  puVar3 = (uint *)(piVar4 + 2);
  if (-1 < piVar4[3] << 0x1f) {
    uVar8 = piVar4[3];
    uVar7 = piVar4[4] + (uVar8 >> 1) * 4;
    if (*puVar3 < uVar7) {
LAB_4158f3c4:
      uVar1 = 0;
    }
    else {
      puVar6 = (undefined4 *)(piVar4[4] + (int)puVar3);
      puVar10 = puVar3;
      for (uVar5 = 0; uVar8 >> 1 != uVar5; uVar5 = uVar5 + 1) {
        iVar9 = FUN_4158f2e4(auStackY_a0 + 0x84,puVar3,uVar7,*puVar6,puVar10);
        if (iVar9 == 0) goto LAB_4158f3c4;
        uVar7 = extraout_r2;
        puVar6 = puVar6 + 1;
      }
      uVar1 = 1;
    }
    return uVar1;
  }
  uVar7 = piVar4[3];
  uVar8 = piVar4[4];
  if (*puVar3 < uVar8 + (uVar7 >> 1) * 4) {
LAB_4158f38a:
    uVar1 = 0;
  }
  else {
    piVar4 = (int *)((int)puVar3 + uVar8);
    for (uVar5 = 0; uVar7 >> 1 != uVar5; uVar5 = uVar5 + 1) {
      iVar9 = *piVar4;
      if (uVar8 <= iVar9 + 4U) goto LAB_4158f38a;
      uVar1 = FUN_4158f640(puVar3,uVar5);
      iVar2 = FUN_4158f64c();
      if (uVar8 < (uint)(iVar2 + iVar9)) goto LAB_4158f38a;
      iVar9 = FUN_4158f2e4(uVar1,puVar3);
      if (iVar9 == 0) {
        return 0;
      }
      piVar4 = piVar4 + 1;
    }
    uVar1 = 1;
  }
  return uVar1;
}
