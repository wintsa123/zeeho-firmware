// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0024f1f8，操作全局量 LAB_00251112，根据条件分支处理，包含循环遍历。
// 名称：FUN_002510a0
// 地址：0x2510a0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_002510a0(int param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5,
                int param_6,int param_7,undefined4 param_8,uint param_9)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  int local_a8;
  int local_a4;
  uint local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  uint local_88;
  uint local_84;

  iVar9 = *(int *)(param_1 + 0xfe0);
  uVar23 = 1;
  iVar17 = *(int *)(param_1 + 0x10a0);
  iVar10 = *(int *)(param_1 + 0xfdc);
  iVar1 = param_1 + param_7 * 4;
  iVar11 = *(int *)(param_1 + 0xfe4);
  uVar18 = *(undefined4 *)(iVar1 + 0xab8);
  uVar2 = *(undefined4 *)(iVar1 + 0xabc);
  iVar12 = *(int *)(param_1 + 0xfe8);
  iVar3 = *(int *)(param_1 + 0xfac);
  iVar13 = *(int *)(param_1 + 0xfec);
  iVar4 = (param_9 & 1) + 1;
  iVar14 = *(int *)(param_1 + 0xfb0);
  iVar5 = *(int *)(param_1 + 0xfd8);
  iVar24 = *(int *)(param_1 + 0xfa8);
  iVar1 = *param_2;
  local_a8 = param_2[1];
  local_a4 = param_3;
LAB_00251112:
  do {
    if ((((uVar23 - 1 & uVar23) == 0) && (iVar20 = iVar1 + uVar23, iVar20 <= iVar10)) &&
       (iVar22 = iVar1 - uVar23, iVar5 <= iVar22)) {
      iVar15 = local_a8 + uVar23;
      if ((iVar15 <= iVar11) && (iVar6 = local_a8 - uVar23, iVar9 <= iVar6)) {
        local_90 = iVar22 + local_a8 * 0x800 + iVar14;
        local_98 = local_a8 * 0x800 + iVar20 + iVar14;
        local_8c = iVar14 + iVar1 + iVar15 * 0x800;
        local_94 = iVar14 + iVar1 + iVar6 * 0x800;
        local_84 = iVar1 + iVar15 * 8;
        local_9c = iVar22 + local_a8 * 8;
        local_88 = iVar1 + iVar6 * 8;
        iVar19 = 0;
        do {
          uVar21 = local_84 & 0x3f;
          iVar16 = iVar15 - iVar19;
          iVar8 = iVar19 + iVar1;
          if (*(int *)(iVar24 + uVar21 * 4) != local_8c) {
            iVar7 = FUN_0024f1f8(param_1,iVar8,iVar16,param_7,param_8,param_5,param_4,uVar18,uVar2,
                                 param_9);
            *(int *)(iVar24 + uVar21 * 4) = local_8c;
            *(int *)(iVar3 + uVar21 * 4) = iVar7;
            iVar7 = param_6 * ((uint)*(byte *)(iVar17 + ((iVar8 << iVar4) - iVar12)) +
                              (uint)*(byte *)(iVar17 + ((iVar16 << iVar4) - iVar13))) + iVar7;
            if (iVar7 < local_a4) {
              *param_2 = iVar8;
              param_2[1] = iVar16;
              local_a4 = iVar7;
            }
          }
          uVar21 = (iVar20 + local_a8 * 0x10 + iVar22) - local_9c & 0x3f;
          iVar16 = local_a8 - iVar19;
          iVar8 = iVar20 - iVar19;
          if (*(int *)(iVar24 + uVar21 * 4) != local_98) {
            iVar7 = FUN_0024f1f8(param_1,iVar8,iVar16,param_7,param_8,param_5,param_4,uVar18,uVar2,
                                 param_9);
            *(int *)(iVar24 + uVar21 * 4) = local_98;
            *(int *)(iVar3 + uVar21 * 4) = iVar7;
            iVar7 = param_6 * ((uint)*(byte *)(iVar17 + ((iVar8 << iVar4) - iVar12)) +
                              (uint)*(byte *)(iVar17 + ((iVar16 << iVar4) - iVar13))) + iVar7;
            if (iVar7 < local_a4) {
              *param_2 = iVar8;
              param_2[1] = iVar16;
              local_a4 = iVar7;
            }
          }
          uVar21 = local_88 & 0x3f;
          iVar16 = iVar19 + iVar6;
          iVar8 = iVar1 - iVar19;
          if (*(int *)(iVar24 + uVar21 * 4) != local_94) {
            iVar7 = FUN_0024f1f8(param_1,iVar8,iVar16,param_7,param_8,param_5,param_4,uVar18,uVar2,
                                 param_9);
            *(int *)(iVar24 + uVar21 * 4) = local_94;
            *(int *)(iVar3 + uVar21 * 4) = iVar7;
            iVar7 = param_6 * ((uint)*(byte *)(iVar17 + ((iVar8 << iVar4) - iVar12)) +
                              (uint)*(byte *)(iVar17 + ((iVar16 << iVar4) - iVar13))) + iVar7;
            if (iVar7 < local_a4) {
              *param_2 = iVar8;
              param_2[1] = iVar16;
              local_a4 = iVar7;
            }
          }
          uVar21 = local_9c & 0x3f;
          iVar16 = iVar19 + local_a8;
          iVar8 = iVar19 + iVar22;
          if (*(int *)(iVar24 + uVar21 * 4) != local_90) {
            iVar7 = FUN_0024f1f8(param_1,iVar8,iVar16,param_7,param_8,param_5,param_4,uVar18,uVar2,
                                 param_9);
            *(int *)(iVar24 + uVar21 * 4) = local_90;
            *(int *)(iVar3 + uVar21 * 4) = iVar7;
            iVar7 = param_6 * ((uint)*(byte *)(iVar17 + ((iVar8 << iVar4) - iVar12)) +
                              (uint)*(byte *)(iVar17 + ((iVar16 << iVar4) - iVar13))) + iVar7;
            if (iVar7 < local_a4) {
              *param_2 = iVar8;
              param_2[1] = iVar16;
              local_a4 = iVar7;
            }
          }
          iVar19 = iVar19 + 2;
          local_98 = local_98 + -0x1002;
          local_84 = local_84 - 0xe;
          local_8c = local_8c + -0xffe;
          local_90 = local_90 + 0x1002;
          local_9c = local_9c + 0x12;
          local_94 = local_94 + 0xffe;
          local_88 = local_88 + 0xe;
        } while (iVar19 < (int)uVar23);
        iVar22 = *param_2;
        iVar20 = param_2[1];
        if (iVar22 != iVar1) {
          uVar23 = 1;
          iVar1 = iVar22;
          local_a8 = iVar20;
          goto LAB_00251112;
        }
        if (iVar20 != local_a8) {
          uVar23 = 1;
          iVar1 = iVar22;
          local_a8 = iVar20;
          goto LAB_00251112;
        }
      }
    }
    uVar23 = uVar23 + 1;
    if (uVar23 == 5) {
      return local_a4;
    }
  } while( true );
}
