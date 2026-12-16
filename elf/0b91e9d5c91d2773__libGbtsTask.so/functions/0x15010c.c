// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00150094、__stack_chk_fail，操作全局量 LAB_001502b6、DAT_00311b34，根据条件分支处理，包含循环遍历。
// 名称：FUN_0015010c
// 地址：0x15010c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015010c(int *param_1)

{
  int iVar1;
  byte bVar2;
  short sVar3;
  ushort uVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  ushort local_22c [256];
  int local_2c;

  pbVar5 = (byte *)param_1[4];
  pbVar5[0xc] = 0;
  pbVar5[0xd] = 0;
  pbVar5[0xe] = 0;
  pbVar5[0xf] = 0;
  pbVar5[10] = 0;
  pbVar5[0xb] = 0;
  uVar4 = (ushort)pbVar5[2] * (ushort)*pbVar5 + 8;
  local_2c = __stack_chk_guard;
  *(uint *)(pbVar5 + 0x10) = *(int *)(pbVar5 + 0x10) + (uint)((uVar4 & 0x3fff) >> 1);
  FUN_00150094(param_1[4],uVar4 * 4 & 4);
  pbVar5 = (byte *)param_1[4];
  if (pbVar5[6] == 3) {
    FUN_00150094(pbVar5,pbVar5[2]);
    pbVar5 = (byte *)param_1[4];
    bVar2 = pbVar5[1];
  }
  else {
    bVar2 = pbVar5[1];
  }
  if (bVar2 == 0) {
    uVar9 = (uint)*pbVar5;
  }
  else {
    uVar9 = (uint)*pbVar5;
    uVar17 = 0;
    do {
      uVar18 = 0;
      if (uVar9 != 0) {
        do {
          if (pbVar5[2] != 0) {
            uVar9 = 0;
            do {
              uVar4 = FUN_00150094(pbVar5,*(undefined2 *)
                                           (*(int *)(param_1[2] + uVar18 * 4) + uVar9 * 2));
              pbVar5 = (byte *)param_1[4];
              local_22c[(uVar17 * 2 + uVar18) * 8 + uVar9] = uVar4;
              uVar9 = uVar9 + 1 & 0xff;
            } while (uVar9 < pbVar5[2]);
          }
          uVar9 = (uint)*pbVar5;
          uVar18 = uVar18 + 1 & 0xff;
        } while (uVar18 < uVar9);
      }
      uVar17 = uVar17 + 1 & 0xff;
    } while (uVar17 < pbVar5[1]);
  }
  if (uVar9 != 0) {
    uVar17 = 0;
    uVar9 = (uint)pbVar5[2];
    do {
      if (uVar9 != 0) {
        uVar18 = (uint)pbVar5[1];
        uVar19 = 0;
        iVar16 = (short)uVar17 * 4;
        iVar10 = *(int *)(param_1[2] + (short)uVar17 * 4);
        do {
          iVar8 = (int)(short)uVar19;
          sVar3 = *(short *)(iVar10 + iVar8 * 2);
          if ((sVar3 == 0) || (*(short *)(*(int *)(param_1[3] + iVar16) + iVar8 * 2) == 0)) {
            if (uVar18 != 0) {
              iVar6 = *param_1;
              uVar9 = 0;
              do {
                iVar7 = uVar9 * 4;
                uVar9 = uVar9 + 1 & 0xff;
                *(undefined4 *)(*(int *)(*(int *)(iVar6 + iVar7) + iVar16) + iVar8 * 4) = 0;
                uVar18 = (uint)pbVar5[1];
              } while (uVar9 < uVar18);
              goto LAB_001502b6;
            }
          }
          else {
            iVar6 = (int)sVar3;
            sVar3 = *(short *)(&DAT_00311b34 + (iVar6 + -2) * 2);
            uVar4 = *(ushort *)(*(int *)(param_1[1] + iVar16) + iVar8 * 2);
            uVar11 = (uint)uVar4;
            if (uVar18 != 0) {
              iVar15 = (int)(short)uVar4;
              iVar7 = *param_1;
              uVar9 = 0;
              do {
                uVar12 = uVar19 + (uVar17 + uVar9 * 2) * 8;
                uVar18 = iVar8 * 4;
                if (iVar6 < iVar15) {
                  uVar18 = uVar11 - iVar6;
                }
                uVar13 = uVar12;
                if (iVar15 <= iVar6) {
                  uVar13 = iVar6 - uVar11;
                }
                iVar14 = (uint)(ushort)(sVar3 + 0x4000U) * (uint)local_22c[uVar12] +
                         (uint)((ushort)(sVar3 + 0x4000U) >> 1);
                if (iVar6 < iVar15) {
                  iVar14 = iVar14 << (uVar18 & 0xff);
                }
                else {
                  iVar14 = iVar14 >> (uVar13 & 0xff);
                }
                iVar1 = uVar9 * 4;
                uVar9 = uVar9 + 1 & 0xff;
                *(int *)(*(int *)(*(int *)(iVar7 + iVar1) + iVar16) + iVar8 * 4) =
                     (iVar14 - (1 << (uVar11 + 0xe & 0xff))) + 1 >> 1;
                uVar18 = (uint)pbVar5[1];
              } while (uVar9 < uVar18);
LAB_001502b6:
              uVar9 = (uint)pbVar5[2];
            }
          }
          uVar19 = uVar19 + 1 & 0xff;
        } while (uVar19 < uVar9);
      }
      uVar17 = uVar17 + 1 & 0xff;
    } while (uVar17 < *pbVar5);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
