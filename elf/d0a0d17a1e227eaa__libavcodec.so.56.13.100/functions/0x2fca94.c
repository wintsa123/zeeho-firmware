// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002c23b4，操作全局量 DAT_0050b4ec、LAB_002fcc52，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002fca94
// 地址：0x2fca94
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002fca94(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int param_11)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int local_70;
  int local_68;
  uint local_64;
  uint local_60;
  int local_4c;
  uint local_48;
  uint local_44;

  iVar9 = *(int *)(param_1 + 0x10ac);
  iVar8 = *(int *)(param_1 + 0x10b0);
  local_68 = param_10;
  param_5 = param_5 + (*(int *)(param_1 + 0x2d0) * iVar8 + iVar9) * 2;
  if (param_8 == 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x720) + 0x20);
    uVar7 = (uint)*(short *)(iVar2 + param_5 * 4);
    uVar6 = (uint)*(short *)(iVar2 + param_5 * 4 + 2);
    local_48 = uVar7 & 3;
    uVar17 = uVar7 - ((int)uVar7 >> 0x1f);
    local_44 = uVar6 & 3;
    uVar4 = uVar6 - ((int)uVar6 >> 0x1f);
    local_60 = uVar4 & 6;
    local_64 = uVar17 & 6;
    iVar2 = (int)uVar6 >> 2;
    uVar6 = local_64;
    if (local_64 == 6 && local_60 == 6) {
      uVar6 = 4;
    }
    iVar5 = (int)uVar4 >> 3;
    iVar16 = (int)uVar17 >> 3;
    iVar10 = (int)uVar7 >> 2;
    if (local_64 == 6 && local_60 == 6) {
      local_64 = uVar6;
      local_60 = uVar6;
    }
  }
  else {
    iVar2 = *(int *)(*(int *)(param_1 + 0x720) + 0x20);
    iVar5 = (int)*(short *)(iVar2 + param_5 * 4);
    iVar2 = (int)*(short *)(iVar2 + param_5 * 4 + 2);
    local_48 = iVar5 + 0x3000000;
    local_44 = iVar2 + 0x3000000;
    uVar6 = iVar5 / 2 + 0x3000000;
    uVar7 = iVar2 / 2 + 0x3000000;
    iVar16 = uVar6 / 3 - 0x1000000;
    iVar5 = uVar7 / 3 - 0x1000000;
    iVar2 = local_44 / 3 - 0x1000000;
    iVar10 = local_48 / 3 - 0x1000000;
    local_44 = local_44 % 3;
    local_48 = local_48 % 3;
    local_64 = *(uint *)(&DAT_0050b4ec + (uVar6 % 3) * 4);
    local_60 = *(uint *)(&DAT_0050b4ec + (uVar7 % 3) * 4);
  }
  if (*(int *)(*(int *)(param_1 + 0x254) + 0x330) << 0x1f < 0) {
    local_4c = param_7 * 8;
    FUN_002c23b4(*(int *)(param_1 + 0x718) + 4,iVar8 + (iVar2 + param_4 + 5 + local_4c >> 4),0);
    iVar9 = *(int *)(param_1 + 0x10ac);
    iVar8 = *(int *)(param_1 + 0x10b0);
  }
  else {
    local_4c = param_7 << 3;
  }
  iVar5 = (param_4 >> 1) + iVar8 * 8 + iVar5;
  local_70 = *(int *)(param_1 + 0x2e4);
  piVar3 = (int *)**(int **)(param_1 + 0x718);
  uVar7 = param_3 + iVar9 * 0x10 + iVar10;
  iVar10 = *(int *)(param_1 + 0x2e0);
  iVar16 = (param_3 >> 1) + iVar9 * 8 + iVar16;
  uVar6 = param_4 + iVar8 * 0x10 + iVar2;
  iVar18 = local_70 * iVar5 + iVar16;
  iVar8 = *(int *)(param_1 + 0x2d4);
  iVar13 = piVar3[1] + iVar18;
  iVar9 = iVar8 + param_6 * -8;
  iVar18 = piVar3[2] + iVar18;
  iVar11 = iVar10 * uVar6 + uVar7 + *piVar3;
  iVar2 = local_48 + local_44 * 4;
  iVar19 = *(int *)(param_1 + 0x2d8);
  if ((5 < iVar9) && (iVar14 = iVar19 - local_4c, 5 < iVar14)) {
    if (local_48 == 0) {
      uVar4 = uVar7;
    }
    else {
      uVar4 = uVar7 - 2;
      iVar9 = iVar8 + -2 + param_6 * -8;
    }
    if (uVar4 <= iVar9 - 4U) {
      uVar4 = uVar6;
      if (local_44 != 0) {
        uVar4 = uVar6 - 2;
        iVar14 = (iVar19 + -2) - local_4c;
      }
      if (uVar4 <= iVar14 - 4U) {
        bVar1 = false;
        goto LAB_002fcc52;
      }
    }
  }
  bVar1 = true;
  (**(code **)(param_1 + 0xd04))
            (*(undefined4 *)(param_1 + 0x778),iVar11 + (iVar10 + 1) * -2,iVar10,iVar10,
             param_6 * 8 + 6,local_4c + 6,uVar7 - 2,uVar6 - 2,iVar8,iVar19);
  iVar10 = *(int *)(param_1 + 0x2e0);
  local_70 = *(int *)(param_1 + 0x2e4);
  iVar11 = *(int *)(param_1 + 0x778) + iVar10 * 2 + 2;
LAB_002fcc52:
  if (param_9 == 0) {
    iVar19 = 0x10f4;
    iVar9 = *(int *)(param_1 + 0x10f0);
    iVar8 = 0x10f8;
  }
  else {
    iVar19 = 0x1dc8;
    iVar9 = *(int *)(param_1 + 0x1dc0);
    iVar8 = 0x1dcc;
  }
  iVar14 = local_70 * (param_4 >> 1) + (param_3 >> 1);
  iVar19 = *(int *)(param_1 + iVar19);
  iVar9 = iVar9 + iVar10 * param_4 + param_3;
  iVar8 = *(int *)(param_1 + iVar8);
  if (param_2 == 8) {
    iVar15 = iVar9 + 8;
    local_68 = param_10 + 0x40;
    iVar12 = iVar11 + 8;
    (**(code **)(param_10 + iVar2 * 4 + 0x40))(iVar9,iVar11);
    iVar10 = *(int *)(param_1 + 0x2e0);
  }
  else if (param_2 == 9) {
    local_68 = param_10 + 0x40;
    (**(code **)(param_10 + iVar2 * 4 + 0x40))(iVar9,iVar11);
    iVar10 = *(int *)(param_1 + 0x2e0);
    iVar15 = iVar9 + iVar10 * 8;
    iVar12 = iVar11 + iVar10 * 8;
  }
  else {
    iVar12 = iVar11;
    iVar15 = iVar9;
    if (param_2 == 3) {
      local_68 = param_10 + 0x40;
    }
  }
  (**(code **)(local_68 + iVar2 * 4))(iVar15,iVar12,iVar10);
  if (bVar1) {
    iVar9 = *(int *)(param_1 + 0x778);
    param_7 = param_7 * 4;
    iVar11 = param_6 * 4 + 1;
    (**(code **)(param_1 + 0xd04))
              (iVar9,iVar13,*(undefined4 *)(param_1 + 0x2e4),*(undefined4 *)(param_1 + 0x2e4),iVar11
               ,param_7 + 1,iVar16,iVar5,*(int *)(param_1 + 0x2d4) >> 1,
               *(int *)(param_1 + 0x2d8) >> 1);
    iVar10 = *(int *)(param_1 + 0x2e4);
    iVar2 = iVar9 + iVar10 * 9;
    (**(code **)(param_1 + 0xd04))
              (iVar2,iVar18,iVar10,iVar10,iVar11,param_7 + 1,iVar16,iVar5,
               *(int *)(param_1 + 0x2d4) >> 1,*(int *)(param_1 + 0x2d8) >> 1);
  }
  else {
    param_7 = param_7 << 2;
    iVar9 = iVar13;
    iVar2 = iVar18;
  }
  (**(code **)(param_11 + (2 - param_6) * 4))
            (iVar19 + iVar14,iVar9,*(undefined4 *)(param_1 + 0x2e4),param_7,local_64,local_60);
                    /* WARNING: Could not recover jumptable at 0x002fccfa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_11 + (2 - param_6) * 4))
            (iVar8 + iVar14,iVar2,*(undefined4 *)(param_1 + 0x2e4),param_7);
  return;
}
