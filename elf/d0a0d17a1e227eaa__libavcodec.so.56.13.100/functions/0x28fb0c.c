// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log、boundary、FUN_0010c9b0，使用字符串 "MPEG motion vector out of boundary (%d %d) "，并访问全局量 LAB_00029af8，根据条件分支处理。
// 名称：FUN_0028fb0c
// 地址：0x28fb0c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0028fb0c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 int *param_6,int param_7,uint param_8,uint param_9,int param_10,int param_11)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int local_54;
  uint local_3c;
  uint local_34;

  iVar9 = *(int *)(param_1 + 0x26c);
  uVar1 = (int)param_8 >> 1;
  iVar4 = (int)param_8 >> 0x1f;
  if (iVar9 == 0) {
    iVar9 = *(int *)(param_1 + 0x10ac);
    uVar12 = (param_9 & 1) << 1;
    uVar16 = uVar1 + iVar9 * 0x10;
    uVar15 = uVar12 | param_8 & 1;
    uVar1 = ((int)param_9 >> 1) + param_11 * 0x10;
    if (*(int *)(param_1 + 0x176c) == 0) {
      uVar17 = uVar1;
      if (*(int *)(param_1 + 0x1768) == 0) {
        uVar12 = uVar15;
        uVar5 = uVar16;
      }
      else {
        uVar12 = uVar12 | (param_8 - iVar4 & 3) >> 1;
        uVar5 = ((int)(param_8 - iVar4) >> 2) + iVar9 * 8;
      }
    }
    else {
      uVar12 = param_9 - ((int)param_9 >> 0x1f);
      uVar17 = ((int)uVar12 >> 2) + param_11 * 8;
      uVar12 = (param_8 - iVar4 & 3) >> 1 | uVar12 & 2;
      uVar5 = ((int)(param_8 - iVar4) >> 2) + iVar9 * 8;
    }
    iVar4 = *(int *)(param_1 + 0x2d4) - (param_8 & 1);
    uVar10 = 0;
    if (0x10 < iVar4) {
      uVar10 = iVar4 - 0x10;
    }
    if ((uVar16 <= uVar10) &&
       (uVar10 = (*(int *)(param_1 + 0x2d8) - (param_9 & 1)) - param_10,
       uVar1 <= (uVar10 & ~((int)uVar10 >> 0x1f)))) {
      iVar9 = *(int *)(*(int *)(param_1 + 0x640) + 0x20);
      iVar8 = *(int *)(*(int *)(param_1 + 0x640) + 0x24);
      iVar6 = uVar17 * iVar8 + uVar5;
      iVar11 = param_6[1] + iVar6;
      iVar6 = param_6[2] + iVar6;
      iVar4 = *param_6 + uVar1 * iVar9 + uVar16;
      if (param_5 != 0) {
        iVar4 = iVar4 + *(int *)(param_1 + 0x2e0);
        iVar11 = iVar11 + *(int *)(param_1 + 0x2e4);
        iVar6 = iVar6 + *(int *)(param_1 + 0x2e4);
      }
      (**(code **)(param_7 + uVar15 * 4))(param_2,iVar4,iVar9,param_10);
      (**(code **)(param_7 + *(int *)(param_1 + 0x1768) * 0x10 + uVar12 * 4))
                (param_3,iVar11,iVar8,param_10 >> (*(uint *)(param_1 + 0x176c) & 0xff));
                    /* WARNING: Could not recover jumptable at 0x0028fc3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_7 + *(int *)(param_1 + 0x1768) * 0x10 + uVar12 * 4))
                (param_4,iVar6,iVar8,param_10 >> (*(uint *)(param_1 + 0x176c) & 0xff));
      return;
    }
    uVar2 = *(undefined4 *)(param_1 + 0x254);
LAB_00029af8:
    av_log(uVar2,0x30,"MPEG motion vector out of boundary (%d %d)\n",uVar16);
    return;
  }
  iVar8 = *(int *)(param_1 + 0x10ac);
  uVar17 = (param_9 & 1) << 1;
  uVar15 = uVar17 | param_8 & 1;
  iVar6 = *(int *)(*(int *)(param_1 + 0x640) + 0x20);
  iVar11 = *(int *)(*(int *)(param_1 + 0x640) + 0x24);
  uVar16 = uVar1 + iVar8 * 0x10;
  uVar12 = ((int)param_9 >> 1) + param_11 * 0x10;
  if (iVar9 == 2) {
    local_3c = (int)uVar16 >> 1;
    local_34 = uVar1 & 1 | uVar15 | param_9 & 2;
    uVar1 = (int)uVar12 >> 1;
  }
  else if (iVar9 == 1) {
    uVar1 = param_8 & ~((int)param_8 >> 0x20);
    if ((int)param_8 < 0) {
      uVar1 = param_8 + 3;
    }
    uVar17 = param_9 + 3 & (int)param_9 >> 0x20;
    if (-1 < (int)param_8) {
      uVar17 = param_9;
    }
    local_3c = iVar8 * 8 + ((int)uVar1 >> 2);
    uVar1 = param_11 * 8 + ((int)uVar17 >> 2);
    local_34 = 0;
  }
  else if (*(int *)(param_1 + 0x176c) == 0) {
    uVar1 = uVar12;
    if (*(int *)(param_1 + 0x1768) == 0) {
      local_3c = uVar16;
      local_34 = uVar15;
    }
    else {
      local_3c = ((int)(param_8 - iVar4) >> 2) + iVar8 * 8;
      local_34 = (param_8 - iVar4 & 3) >> 1 | uVar17;
    }
  }
  else {
    uVar1 = param_9 - ((int)param_9 >> 0x1f);
    local_3c = ((int)(param_8 - iVar4) >> 2) + iVar8 * 8;
    local_34 = uVar1 & 2 | (param_8 - iVar4 & 3) >> 1;
    uVar1 = ((int)uVar1 >> 2) + param_11 * 8;
  }
  uVar5 = *(int *)(param_1 + 0x2d4) - (param_8 & 1);
  iVar4 = uVar1 * iVar11 + local_3c;
  uVar17 = uVar5;
  if (0x10 < (int)uVar5) {
    uVar17 = uVar5 - 0x10;
  }
  iVar9 = uVar12 * iVar6 + uVar16 + *param_6;
  if ((int)uVar5 < 0x11) {
    uVar17 = 0;
  }
  iVar8 = param_6[2] + iVar4;
  iVar4 = param_6[1] + iVar4;
  if ((uVar17 < uVar16) ||
     (uVar17 = (*(int *)(param_1 + 0x2d8) - (param_9 & 1)) - param_10, iVar3 = iVar4,
     local_54 = iVar8, (uVar17 & ~((int)uVar17 >> 0x1f)) < uVar12)) {
    if (*(int *)(param_1 + 0x280) - 1U < 2) {
      uVar2 = *(undefined4 *)(param_1 + 0x254);
      goto LAB_00029af8;
    }
    (**(code **)(param_1 + 0xd04))
              (*(undefined4 *)(param_1 + 0x778),iVar9,*(undefined4 *)(param_1 + 0x2e0),
               *(undefined4 *)(param_1 + 0x2e0),0x11,0x11,uVar16,uVar12,*(int *)(param_1 + 0x2d4),
               *(int *)(param_1 + 0x2d8));
    iVar9 = *(int *)(param_1 + 0x778);
    iVar7 = *(int *)(param_1 + 0x2e4);
    iVar3 = *(int *)(param_1 + 0x2e0) * 0x12 + iVar9;
    local_54 = iVar3 + iVar7 * 9;
    (**(code **)(param_1 + 0xd04))
              (iVar3,iVar4,iVar7,iVar7,9,9,local_3c,uVar1,*(int *)(param_1 + 0x2d4) >> 1,
               *(int *)(param_1 + 0x2d8) >> 1);
    (**(code **)(param_1 + 0xd04))
              (local_54,iVar8,*(undefined4 *)(param_1 + 0x2e4),*(undefined4 *)(param_1 + 0x2e4),9,9,
               local_3c,uVar1,*(int *)(param_1 + 0x2d4) >> 1,*(int *)(param_1 + 0x2d8) >> 1);
  }
  if (param_5 != 0) {
    iVar9 = iVar9 + *(int *)(param_1 + 0x2e0);
    iVar3 = iVar3 + *(int *)(param_1 + 0x2e4);
    local_54 = local_54 + *(int *)(param_1 + 0x2e4);
  }
  (**(code **)(param_7 + uVar15 * 4))(param_2,iVar9,iVar6,param_10);
  (**(code **)(param_7 + *(int *)(param_1 + 0x1768) * 0x10 + local_34 * 4))
            (param_3,iVar3,iVar11,param_10 >> (*(uint *)(param_1 + 0x176c) & 0xff));
  (**(code **)(param_7 + *(int *)(param_1 + 0x1768) * 0x10 + local_34 * 4))
            (param_4,local_54,iVar11,param_10 >> (*(uint *)(param_1 + 0x176c) & 0xff));
  if (*(int *)(param_1 + 0x26c) != 1) {
    return;
  }
  if (*(int *)(param_1 + 0x19b8) << 8 < 0) {
    iVar4 = *(int *)(param_1 + 0x2e0);
    iVar9 = *(int *)(param_1 + 0x10f0);
    uVar13 = *(undefined4 *)(param_1 + 0x10f8);
    uVar14 = *(undefined4 *)(param_1 + 0x10f4);
    uVar2 = *(undefined4 *)(param_1 + 0x2e4);
    FUN_0010c9b0(iVar9,iVar4);
    FUN_0010c9b0(iVar9 + 8,iVar4);
    FUN_0010c9b0(iVar9 + iVar4 * 8,iVar4);
    FUN_0010c9b0(iVar4 * 8 + 8 + iVar9,iVar4);
    FUN_0010c9b0(uVar14,uVar2);
    FUN_0010c9b0(uVar13,uVar2);
    return;
  }
  return;
}
