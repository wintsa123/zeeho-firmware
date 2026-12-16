// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e7d00，操作全局量 DAT_000897ac、UNK_00089690，根据条件分支处理，包含循环遍历。
// 名称：FUN_003277f4
// 地址：0x3277f4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_003277f4(int param_1,uint param_2,int param_3,int param_4)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined *puVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int *piVar21;
  int *piVar22;
  int iVar23;
  int iVar24;
  int *piVar25;
  int iVar26;
  int local_b0;
  int local_ac;
  uint local_a0;
  int local_9c;
  uint local_90;
  int local_84;
  int local_7c;
  int local_2c;

  if ((param_2 & 5) == 4) {
    iVar23 = 0x30;
    iVar24 = 0x20;
    local_2c = 2;
    local_a0 = 4;
    local_90 = 4;
  }
  else {
    local_a0 = 0x10 >> (param_2 & 1);
    local_90 = local_a0 & 0xfffffffc;
    local_2c = (int)local_a0 >> 1;
    iVar24 = (2 - ((int)local_a0 >> 3)) * 0x10;
    iVar23 = (3 - ((int)local_a0 >> 3)) * 0x10;
  }
  local_84 = *(int *)(&DAT_000897ac + param_1);
  puVar12 = &UNK_00089690;
  iVar6 = *(int *)(&DAT_000897a8 + param_1);
  iVar9 = 0x10 >> ((param_2 + 1) / 3 & 0xff);
  iVar7 = iVar6 - local_a0;
  local_b0 = local_84 - iVar9;
  if (param_4 == 0) {
    puVar12 = &DAT_00089650;
  }
  puVar12 = puVar12 + param_1;
  iVar26 = local_b0 * 6;
  iVar3 = iVar9 >> 1;
  iVar10 = iVar9 >> 2;
  local_7c = 0;
LAB_003278f0:
  local_9c = 0;
  do {
    piVar25 = *(int **)(&DAT_0008977c + param_1);
    iVar4 = local_9c + *(int *)(param_1 + 0x66c70) * 0x10;
    iVar11 = *(int *)(param_1 + 0x13dc) * ((local_7c >> 2) + *(int *)(param_1 + 0x66c74) * 4) +
             (local_9c >> 2) + *(int *)(param_1 + 0x66c70) * 4;
    iVar20 = local_7c + *(int *)(param_1 + 0x66c74) * 0x10;
    sVar1 = *(short *)(piVar25[0x17f] + iVar11 * 4 + 2);
    if (param_3 == 0) {
      iVar18 = *(int *)(param_1 + 0x6717c);
      local_ac = *(int *)(param_1 + 0x67180);
    }
    else {
      local_ac = *(int *)(param_1 + 0x67180);
      iVar18 = *(int *)(param_1 + 0x6717c) - local_ac;
    }
    iVar5 = FUN_003e7d00(iVar18 * *(short *)(piVar25[0x17f] + iVar11 * 4) * 2);
    iVar16 = iVar5 + 1 >> 1;
    iVar18 = FUN_003e7d00(iVar18 * sVar1 * 2,local_ac);
    iVar5 = iVar4 * -6 + -0x60;
    iVar18 = iVar18 + 1 >> 1;
    if ((iVar5 <= iVar16) && (iVar5 = iVar7 * 6 + 0x60 + iVar4 * -6, iVar16 <= iVar5)) {
      iVar5 = iVar16;
    }
    iVar16 = iVar20 * -6 + -0x60;
    if ((iVar16 <= iVar18) && (iVar16 = iVar26 + 0x60 + iVar20 * -6, iVar18 <= iVar16)) {
      iVar16 = iVar18;
    }
    if (param_3 == 0) {
      piVar25 = *(int **)(&DAT_00089780 + param_1);
    }
    uVar8 = (iVar16 + 0x3001U) / 3 - 0x1000;
    uVar13 = (iVar5 + 0x3001U) / 3 - 0x1000;
    uVar17 = iVar20 + ((int)uVar8 >> 1);
    iVar18 = iVar4 + ((int)uVar13 >> 1);
    if (iVar18 < 0) {
      if (-0x11 < iVar18) {
        iVar5 = iVar6 - local_a0;
        goto LAB_00327a00;
      }
      iVar18 = -0x10;
LAB_00327a0a:
      if ((int)uVar17 < -0x10) {
        uVar17 = 0xfffffff0;
        bVar2 = true;
      }
      else {
        bVar2 = true;
        if ((int)(local_b0 + 0xfU) <= (int)uVar17) {
          uVar17 = local_b0 + 0xfU;
        }
      }
    }
    else {
      iVar5 = iVar6 - local_a0;
      uVar14 = uVar17 >> 0x1f;
      if (iVar5 + -1 <= iVar18) {
        uVar14 = 1;
      }
      if ((uVar14 != 0) || (local_b0 + -1 <= (int)uVar17)) {
LAB_00327a00:
        if (iVar5 + 0xf <= iVar18) {
          iVar18 = iVar5 + 0xf;
        }
        goto LAB_00327a0a;
      }
      bVar2 = false;
    }
    iVar15 = *(int *)(param_1 + 0xea0);
    iVar19 = *(int *)(param_1 + 0x610);
    iVar5 = iVar15 * iVar20;
    iVar16 = *piVar25 + uVar17 * iVar15 + iVar18;
    if (bVar2) {
      (**(code **)(param_1 + 0x20c))
                (*(undefined4 *)(&DAT_00089624 + param_1),iVar16,iVar15,iVar15,local_a0 + 1,
                 iVar9 + 1,iVar18,uVar17,iVar6,local_84);
      iVar16 = *(int *)(&DAT_00089624 + param_1);
      iVar15 = *(int *)(param_1 + 0xea0);
    }
    iVar6 = (uVar13 & 1) + (uVar8 & 1) * 2;
    (**(code **)(puVar12 + iVar6 * 4 + iVar24))(iVar19 + iVar5 + iVar4,iVar16,iVar15,iVar9);
    if (-1 < *(int *)(param_1 + 0xec8) << 0x12) {
      if ((int)uVar17 < iVar20) {
        uVar17 = uVar17 + 1;
      }
      if (iVar18 < iVar4) {
        iVar18 = iVar18 + 1;
      }
      piVar21 = (int *)(param_1 + 0x614);
      piVar25 = piVar25 + 1;
      do {
        while( true ) {
          iVar16 = *(int *)(param_1 + 0xea4);
          piVar22 = piVar21 + 1;
          iVar15 = *piVar21 + iVar16 * (iVar20 >> 1) + (iVar4 >> 1);
          iVar5 = *piVar25 + iVar16 * ((int)uVar17 >> 1) + (iVar18 >> 1);
          piVar21 = piVar22;
          if (!bVar2) break;
          (**(code **)(param_1 + 0x20c))
                    (*(undefined4 *)(&DAT_00089624 + param_1),iVar5,iVar16,iVar16,local_2c + 1,
                     iVar3 + 1,iVar18 >> 1,(int)uVar17 >> 1,*(int *)(&DAT_000897a8 + param_1) >> 1,
                     *(int *)(&DAT_000897ac + param_1) >> 1);
          (**(code **)(puVar12 + iVar6 * 4 + iVar23))
                    (iVar15,*(undefined4 *)(&DAT_00089624 + param_1),
                     *(undefined4 *)(param_1 + 0xea4),iVar3);
          piVar25 = piVar25 + 1;
          if ((int *)(param_1 + 0x61c) == piVar22) goto LAB_00327b3c;
        }
        (**(code **)(puVar12 + iVar6 * 4 + iVar23))(iVar15,iVar5,iVar16,iVar3);
        piVar25 = piVar25 + 1;
      } while ((int *)(param_1 + 0x61c) != piVar22);
    }
LAB_00327b3c:
    iVar4 = *(int *)(param_1 + 0x13dc);
    iVar5 = *(int *)(param_1 + (param_3 + 0x302) * 4 + 4);
    iVar6 = iVar4 * 4;
    iVar18 = uVar8 * 0x30000 + (uVar13 * 3 & 0xffff);
    iVar20 = iVar11 * 4 + iVar5;
    if (local_90 == 4) {
      *(int *)(iVar5 + iVar11 * 4) = iVar18;
      if (iVar10 != 1) {
        *(int *)(iVar20 + iVar4 * 4) = iVar18;
        if (iVar10 != 2) {
          *(int *)(iVar20 + iVar6 + iVar4 * 4) = iVar18;
          *(int *)(iVar4 * 8 + iVar20 + iVar6) = iVar18;
        }
      }
    }
    else if (local_90 == 8) {
      *(int *)(iVar5 + iVar11 * 4) = iVar18;
      *(int *)(iVar20 + 4) = iVar18;
      if (iVar10 != 1) {
        iVar6 = iVar20 + iVar6;
        *(int *)(iVar20 + iVar4 * 4) = iVar18;
        *(int *)(iVar6 + 4) = iVar18;
        if (iVar10 != 2) {
          *(int *)(iVar6 + iVar4 * 4) = iVar18;
          *(int *)(iVar20 + iVar4 * 8 + 4) = iVar18;
          *(int *)(iVar4 * 8 + iVar6) = iVar18;
          *(int *)(iVar4 * 0xc + iVar20 + 4) = iVar18;
        }
      }
    }
    else if (local_90 == 0x10) {
      iVar6 = iVar20 + iVar6;
      *(int *)(iVar5 + iVar11 * 4) = iVar18;
      *(int *)(iVar20 + 4) = iVar18;
      *(int *)(iVar20 + 8) = iVar18;
      *(int *)(iVar20 + 0xc) = iVar18;
      *(int *)(iVar20 + iVar4 * 4) = iVar18;
      *(int *)(iVar6 + 4) = iVar18;
      *(int *)(iVar6 + 8) = iVar18;
      *(int *)(iVar6 + 0xc) = iVar18;
      if (iVar10 != 2) {
        iVar11 = iVar4 * 0xc + iVar20;
        iVar20 = iVar20 + iVar4 * 8;
        *(int *)(iVar6 + iVar4 * 4) = iVar18;
        *(int *)(iVar20 + 4) = iVar18;
        *(int *)(iVar20 + 8) = iVar18;
        *(int *)(iVar20 + 0xc) = iVar18;
        *(int *)(iVar4 * 8 + iVar6) = iVar18;
        *(int *)(iVar11 + 4) = iVar18;
        *(int *)(iVar11 + 8) = iVar18;
        *(int *)(iVar11 + 0xc) = iVar18;
      }
    }
    if (0xf < (int)(local_9c + local_a0)) break;
    local_9c = local_9c + local_a0;
    local_84 = *(int *)(&DAT_000897ac + param_1);
    iVar6 = *(int *)(&DAT_000897a8 + param_1);
    local_b0 = local_84 - iVar9;
  } while( true );
  local_7c = local_7c + iVar9;
  if (0xf < local_7c) {
    return 0;
  }
  local_84 = *(int *)(&DAT_000897ac + param_1);
  iVar6 = *(int *)(&DAT_000897a8 + param_1);
  local_b0 = local_84 - iVar9;
  goto LAB_003278f0;
}
