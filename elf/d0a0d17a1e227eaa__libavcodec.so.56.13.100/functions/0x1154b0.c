// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0011347c，操作全局量 DAT_0002afc4、DAT_00441ca8，根据条件分支处理，包含循环遍历。
// 名称：FUN_001154b0
// 地址：0x1154b0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001154b0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  byte *pbVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  bool bVar18;
  uint local_158;
  uint local_154;
  byte *local_148;
  int local_128 [65];

  local_148 = *(byte **)(param_1 + 0x66520);
  iVar6 = (*(int *)(&DAT_0002afc4 + param_1) * 0xe + param_3) * 4;
  iVar17 = param_1 + 0x66540;
  local_154 = *(uint *)(param_1 + 0x66514);
  iVar9 = *(int *)(&DAT_00441ca8 + iVar6);
  iVar11 = *(int *)(&DAT_00441d50 + iVar6) + iVar17;
  local_158 = *(uint *)(param_1 + 0x66510);
  iVar6 = iVar17 + *(int *)(&DAT_00441d18 + param_3 * 4);
  if (param_7 == 0x40) {
    iVar10 = 0;
    pbVar14 = &UNK_00441df7 + *(int *)(&DAT_0002afc4 + param_1) * 0x3f;
    iVar5 = 0;
    do {
      pbVar14 = pbVar14 + 1;
      uVar8 = (uint)*(byte *)(iVar11 + (uint)*pbVar14);
      uVar7 = local_154 - (byte)(&DAT_00a5c4c0)[uVar8 + (local_154 & 0xc0) * 2];
      uVar12 = uVar7 * 0x20000;
      iVar15 = uVar12 - local_158;
      uVar7 = uVar7 & ~(iVar15 >> 0x20);
      if (iVar15 < 0) {
        uVar7 = (uint)(byte)(&DAT_00a5c4c0)[uVar8 + (local_154 & 0xc0) * 2];
      }
      uVar8 = uVar8 ^ iVar15 >> 0x1f;
      *(undefined1 *)(iVar11 + (uint)*pbVar14) = (&DAT_00a5c740)[uVar8];
      local_158 = local_158 - (iVar15 >> 0x1f & uVar12) << (&DAT_00a5c2c0)[uVar7];
      local_154 = uVar7 << (&DAT_00a5c2c0)[uVar7];
      if ((local_158 & 0xffff) == 0) {
        local_158 = local_158 +
                    ((uint)local_148[1] * 2 + (uint)*local_148 * 0x200 + -0xffff <<
                    (7 - (byte)(&DAT_00a5c2c0)[(int)(local_158 - 1 ^ local_158) >> 0xf] & 0xff));
        local_148 = local_148 + 2;
      }
      if ((uVar8 & 1) != 0) {
        iVar15 = iVar10 + 1;
        bVar1 = (&DAT_00a5c7c0)[iVar5];
        local_128[iVar10] = iVar5;
        iVar13 = FUN_0011347c(&local_158,(uint)bVar1 + iVar17 + iVar9);
        iVar10 = iVar15;
        if (iVar13 != 0) goto LAB_00115832;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != 0x3f);
    iVar15 = iVar10 + 1;
    local_128[iVar10] = 0x3f;
LAB_00115832:
    sVar4 = (short)iVar15 * 0x101;
    bVar1 = (&DAT_00441c74)[param_4];
    *(short *)(param_1 + bVar1 + 0x1040) = sVar4;
    *(short *)(param_1 + bVar1 + 0x1040 + 8) = sVar4;
    iVar9 = *(int *)(param_1 + 0xe88);
  }
  else {
    iVar13 = param_7 + -1;
    iVar15 = 0;
    iVar10 = 0;
    do {
      iVar5 = FUN_0011347c(&local_158,iVar11 + iVar10);
      if (iVar5 != 0) {
        local_128[iVar15] = iVar10;
        iVar5 = FUN_0011347c(&local_158,iVar17 + iVar9 + iVar10);
        iVar15 = iVar15 + 1;
        if (iVar5 != 0) {
          iVar5 = param_7;
          break;
        }
      }
      iVar10 = iVar10 + 1;
      iVar5 = iVar13;
    } while (iVar10 != iVar13);
    if (iVar5 == iVar13) {
      local_128[iVar15] = iVar5;
      iVar15 = iVar15 + 1;
    }
    else {
      iVar5 = local_128[iVar15 + -1];
    }
    *(char *)((uint)(byte)(&DAT_00441c74)[param_4] + param_1 + 0x1040) = (char)iVar15;
    iVar9 = *(int *)(param_1 + 0xe88);
  }
  if (iVar9 == 0) {
    uVar12 = 1;
    piVar16 = local_128 + iVar15 + 0x3fffffff;
    uVar7 = 0;
    do {
      bVar1 = *(byte *)(param_5 + iVar5);
      iVar9 = FUN_0011347c(&local_158,uVar12 + iVar6);
      uVar3 = (ushort)bVar1;
      if (iVar9 == 0) {
        local_158 = local_158 * 2;
        bVar2 = (&DAT_00441dc0)[uVar7];
        if ((local_158 & 0xffff) == 0) {
          local_158 = (local_158 + (uint)local_148[1] * 2 + (uint)*local_148 * 0x200) - 0xffff;
          local_148 = local_148 + 2;
        }
        iVar9 = local_158 + local_154 * -0x20000;
        uVar7 = iVar9 >> 0x1f;
        local_158 = (local_154 * 0x20000 & uVar7) + iVar9;
        *(short *)(param_2 + (short)uVar3 * 2) =
             (short)((int)(((-*(int *)(param_6 + (short)uVar3 * 4) ^ uVar7) - uVar7) + 0x20) >> 6);
      }
      else {
        iVar9 = 2;
        bVar1 = (&DAT_00441dd0)[uVar7];
        bVar2 = (&DAT_00441dc8)[uVar7];
        do {
          iVar11 = FUN_0011347c(&local_158,(uint)bVar1 + iVar6);
          if (iVar11 == 0) {
            uVar7 = -iVar9;
            uVar12 = local_154 << 0x11;
            pbVar14 = local_148;
            goto joined_r0x00115a32;
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 != 0xf);
        iVar9 = 0;
        uVar12 = local_154 * 0x20000;
        do {
          local_158 = local_158 * 2;
          if ((local_158 & 0xffff) == 0) {
            local_158 = (local_158 + (uint)local_148[1] * 2 + (uint)*local_148 * 0x200) - 0xffff;
            local_148 = local_148 + 2;
          }
          if ((int)local_158 < (int)uVar12) {
            iVar11 = iVar9 + -1;
            if (iVar9 != 0) goto LAB_0011596a;
            uVar7 = 0xfffffff1;
            pbVar14 = local_148;
            goto joined_r0x00115a32;
          }
          bVar18 = iVar9 != 0x1e;
          local_158 = local_158 + local_154 * -0x20000;
          iVar9 = iVar9 + 1;
        } while (bVar18);
        iVar11 = 0x1d;
LAB_0011596a:
        iVar9 = 1;
        do {
          while( true ) {
            local_158 = local_158 * 2;
            iVar17 = iVar9 * 2 + 1;
            if ((local_158 & 0xffff) == 0) {
              local_158 = (local_158 + (uint)local_148[1] * 2 + (uint)*local_148 * 0x200) - 0xffff;
              local_148 = local_148 + 2;
            }
            iVar11 = iVar11 + -1;
            if ((int)local_158 < (int)uVar12) break;
            local_158 = local_158 + local_154 * -0x20000;
            iVar9 = iVar17;
            if (iVar11 == -1) goto LAB_001159b0;
          }
          iVar9 = iVar9 << 1;
        } while (iVar11 != -1);
LAB_001159b0:
        uVar7 = -iVar9 - 0xe;
        pbVar14 = local_148;
joined_r0x00115a32:
        local_158 = local_158 * 2;
        local_148 = pbVar14;
        if ((local_158 & 0xffff) == 0) {
          local_148 = pbVar14 + 2;
          local_158 = (local_158 + (uint)pbVar14[1] * 2 + (uint)*pbVar14 * 0x200) - 0xffff;
        }
        uVar8 = (int)(local_158 - uVar12) >> 0x1f;
        local_158 = (local_158 - uVar12) + (uVar12 & uVar8);
        *(short *)(param_2 + (short)uVar3 * 2) =
             (short)((int)(*(int *)(param_6 + (short)uVar3 * 4) * ((uVar8 ^ uVar7) - uVar8) + 0x20)
                    >> 6);
      }
      if (local_128 == piVar16) goto LAB_00115a68;
      uVar7 = (uint)bVar2;
      piVar16 = piVar16 + -1;
      iVar5 = *piVar16;
      uVar12 = (uint)(byte)(&DAT_00441de0)[uVar7];
    } while( true );
  }
  uVar7 = 1;
  piVar16 = local_128 + iVar15 + 0x3fffffff;
  uVar12 = 0;
  do {
    bVar1 = *(byte *)(param_5 + iVar5);
    iVar9 = FUN_0011347c(&local_158,uVar7 + iVar6);
    uVar3 = (ushort)bVar1;
    if (iVar9 == 0) {
      local_158 = local_158 * 2;
      bVar1 = (&DAT_00441dc0)[uVar12];
      if ((local_158 & 0xffff) == 0) {
        local_158 = (local_158 + (uint)local_148[1] * 2 + (uint)*local_148 * 0x200) - 0xffff;
        local_148 = local_148 + 2;
      }
      iVar9 = local_158 + local_154 * -0x20000;
      uVar7 = iVar9 >> 0x1f;
      local_158 = iVar9 + (local_154 * 0x20000 & uVar7);
      *(int *)(param_2 + (short)uVar3 * 4) =
           (int)(((-*(int *)(param_6 + (short)uVar3 * 4) ^ uVar7) - uVar7) + 0x20) >> 6;
    }
    else {
      iVar9 = 2;
      bVar2 = (&DAT_00441dd0)[uVar12];
      bVar1 = (&DAT_00441dc8)[uVar12];
      do {
        iVar11 = FUN_0011347c(&local_158,(uint)bVar2 + iVar6);
        if (iVar11 == 0) {
          uVar7 = -iVar9;
          uVar12 = local_154 << 0x11;
          pbVar14 = local_148;
          goto joined_r0x00115acc;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 != 0xf);
      iVar9 = 0;
      uVar12 = local_154 * 0x20000;
      do {
        local_158 = local_158 * 2;
        if ((local_158 & 0xffff) == 0) {
          local_158 = (local_158 + (uint)local_148[1] * 2 + (uint)*local_148 * 0x200) - 0xffff;
          local_148 = local_148 + 2;
        }
        if ((int)local_158 < (int)uVar12) {
          iVar11 = iVar9 + -1;
          if (iVar9 != 0) goto LAB_001156c2;
          uVar7 = 0xfffffff1;
          pbVar14 = local_148;
          goto joined_r0x00115acc;
        }
        bVar18 = iVar9 != 0x1e;
        local_158 = local_158 + local_154 * -0x20000;
        iVar9 = iVar9 + 1;
      } while (bVar18);
      iVar11 = 0x1d;
LAB_001156c2:
      iVar9 = 1;
      do {
        while( true ) {
          local_158 = local_158 * 2;
          iVar17 = iVar9 * 2 + 1;
          if ((local_158 & 0xffff) == 0) {
            local_158 = (local_158 + (uint)local_148[1] * 2 + (uint)*local_148 * 0x200) - 0xffff;
            local_148 = local_148 + 2;
          }
          iVar11 = iVar11 + -1;
          if ((int)local_158 < (int)uVar12) break;
          local_158 = local_158 + local_154 * -0x20000;
          iVar9 = iVar17;
          if (iVar11 == -1) goto LAB_0011570a;
        }
        iVar9 = iVar9 << 1;
      } while (iVar11 != -1);
LAB_0011570a:
      uVar7 = -iVar9 - 0xe;
      pbVar14 = local_148;
joined_r0x00115acc:
      local_158 = local_158 * 2;
      local_148 = pbVar14;
      if ((local_158 & 0xffff) == 0) {
        local_148 = pbVar14 + 2;
        local_158 = (local_158 + (uint)pbVar14[1] * 2 + (uint)*pbVar14 * 0x200) - 0xffff;
      }
      uVar8 = (int)(local_158 - uVar12) >> 0x1f;
      local_158 = (uVar12 & uVar8) + (local_158 - uVar12);
      *(int *)(param_2 + (short)uVar3 * 4) =
           (int)(*(int *)(param_6 + (short)uVar3 * 4) * ((uVar8 ^ uVar7) - uVar8) + 0x20) >> 6;
    }
    uVar12 = (uint)bVar1;
    if (local_128 == piVar16) {
LAB_00115a68:
      *(uint *)(param_1 + 0x66514) = local_154;
      *(uint *)(param_1 + 0x66510) = local_158;
      *(byte **)(param_1 + 0x66520) = local_148;
      return;
    }
    piVar16 = piVar16 + -1;
    iVar5 = *piVar16;
    uVar7 = (uint)(byte)(&DAT_00441de0)[uVar12];
  } while( true );
}
