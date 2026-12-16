// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0011347c，操作全局量 DAT_0002afc4、DAT_00441d18，根据条件分支处理，包含循环遍历。
// 名称：FUN_00114988
// 地址：0x114988
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00114988(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  short sVar14;
  short sVar15;
  ushort uVar16;
  int iVar17;
  uint uVar18;
  bool bVar19;
  uint local_158;
  uint local_154;
  byte *local_148;
  int local_128 [65];

  local_148 = *(byte **)(param_1 + 0x66520);
  iVar6 = (*(int *)(&DAT_0002afc4 + param_1) * 0xe + param_3) * 4;
  iVar11 = param_1 + 0x66540 + *(int *)(&DAT_00441d18 + param_3 * 4);
  iVar13 = param_6 + -1;
  iVar17 = *(int *)(&DAT_00441ca8 + iVar6);
  local_154 = *(uint *)(param_1 + 0x66514);
  local_158 = *(uint *)(param_1 + 0x66510);
  iVar9 = 0;
  pbVar12 = (byte *)(*(int *)(&DAT_00441d50 + iVar6) + 0x66540 + param_1);
  iVar6 = 0;
  while( true ) {
    uVar7 = local_154 - (byte)(&DAT_00a5c4c0)[(uint)*pbVar12 + (local_154 & 0xc0) * 2];
    uVar5 = uVar7 * 0x20000;
    iVar8 = uVar5 - local_158;
    uVar7 = uVar7 & ~(iVar8 >> 0x20);
    if (iVar8 < 0) {
      uVar7 = (uint)(byte)(&DAT_00a5c4c0)[(uint)*pbVar12 + (local_154 & 0xc0) * 2];
    }
    uVar18 = (uint)*pbVar12 ^ iVar8 >> 0x1f;
    *pbVar12 = (&DAT_00a5c740)[uVar18];
    local_158 = local_158 - (iVar8 >> 0x1f & uVar5) << (&DAT_00a5c2c0)[uVar7];
    local_154 = uVar7 << (&DAT_00a5c2c0)[uVar7];
    if ((local_158 & 0xffff) == 0) {
      local_158 = local_158 +
                  ((uint)local_148[1] * 2 + (uint)*local_148 * 0x200 + -0xffff <<
                  (7 - (byte)(&DAT_00a5c2c0)[(int)(local_158 - 1 ^ local_158) >> 0xf] & 0xff));
      local_148 = local_148 + 2;
    }
    iVar8 = iVar6;
    if ((uVar18 & 1) != 0) {
      iVar8 = iVar6 + 1;
      local_128[iVar6] = iVar9;
      iVar6 = FUN_0011347c(&local_158,param_1 + 0x66540 + iVar17 + iVar9);
      if (iVar6 != 0) goto LAB_00114ae4;
    }
    iVar9 = iVar9 + 1;
    if (iVar9 == iVar13) break;
    pbVar12 = pbVar12 + 1;
    iVar6 = iVar8;
  }
  param_6 = iVar13;
LAB_00114ae4:
  if (param_6 == iVar13) {
    local_128[iVar8] = param_6;
    iVar8 = iVar8 + 1;
  }
  else {
    param_6 = local_128[iVar8 + -1];
  }
  if (param_3 == 3) {
    uVar7 = param_4 - 0x31;
    iVar6 = 0x40;
  }
  else {
    uVar7 = param_4 - 0x30;
    iVar6 = 0x100;
  }
  *(ushort *)(*(int *)(param_1 + 0x66940) + *(int *)(param_1 + 0x66c94) * 2) =
       *(ushort *)(*(int *)(param_1 + 0x66940) + *(int *)(param_1 + 0x66c94) * 2) |
       (ushort)(iVar6 << (uVar7 & 0xff));
  *(char *)((uint)(byte)(&DAT_00441c74)[param_4] + param_1 + 0x1040) = (char)iVar8;
  if (*(int *)(param_1 + 0xe88) == 0) {
    uVar5 = 1;
    piVar10 = local_128 + iVar8 + 0x3fffffff;
    uVar7 = 0;
    do {
      bVar1 = *(byte *)(param_5 + param_6);
      iVar6 = FUN_0011347c(&local_158,uVar5 + iVar11);
      if (iVar6 == 0) {
        local_158 = local_158 * 2;
        bVar3 = (&DAT_00441dc0)[uVar7];
        if ((local_158 & 0xffff) == 0) {
          local_158 = (local_158 + (uint)local_148[1] * 2 + (uint)*local_148 * 0x200) - 0xffff;
          local_148 = local_148 + 2;
        }
        iVar6 = local_158 + local_154 * -0x20000;
        uVar16 = (ushort)(iVar6 >> 0x1f);
        local_158 = iVar6 + (local_154 * 0x20000 & iVar6 >> 0x1f);
        *(ushort *)(param_2 + (uint)bVar1 * 2) = ~uVar16 - uVar16;
      }
      else {
        iVar6 = 2;
        bVar2 = (&DAT_00441dd0)[uVar7];
        bVar3 = (&DAT_00441dc8)[uVar7];
        do {
          iVar9 = FUN_0011347c(&local_158,(uint)bVar2 + iVar11);
          if (iVar9 == 0) {
            uVar16 = -(short)iVar6;
            uVar7 = local_154 << 0x11;
            pbVar12 = local_148;
            goto joined_r0x00114eea;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 != 0xf);
        iVar6 = 0;
        uVar7 = local_154 * 0x20000;
        do {
          local_158 = local_158 * 2;
          if ((local_158 & 0xffff) == 0) {
            local_158 = (local_158 + (uint)local_148[1] * 2 + (uint)*local_148 * 0x200) - 0xffff;
            local_148 = local_148 + 2;
          }
          if ((int)local_158 < (int)uVar7) {
            iVar9 = iVar6 + -1;
            if (iVar6 != 0) goto LAB_00114d9c;
            uVar16 = 0xfff1;
            pbVar12 = local_148;
            goto joined_r0x00114eea;
          }
          bVar19 = iVar6 != 0x1e;
          local_158 = local_158 + local_154 * -0x20000;
          iVar6 = iVar6 + 1;
        } while (bVar19);
        iVar9 = 0x1d;
LAB_00114d9c:
        sVar14 = 1;
        do {
          while( true ) {
            local_158 = local_158 * 2;
            sVar15 = sVar14 * 2 + 1;
            if ((local_158 & 0xffff) == 0) {
              local_158 = (local_158 + (uint)local_148[1] * 2 + (uint)*local_148 * 0x200) - 0xffff;
              local_148 = local_148 + 2;
            }
            iVar9 = iVar9 + -1;
            if ((int)local_158 < (int)uVar7) break;
            local_158 = local_158 + local_154 * -0x20000;
            sVar14 = sVar15;
            if (iVar9 == -1) goto LAB_00114de2;
          }
          sVar15 = sVar14 << 1;
          sVar14 = sVar15;
        } while (iVar9 != -1);
LAB_00114de2:
        uVar16 = -sVar15 - 0xe;
        pbVar12 = local_148;
joined_r0x00114eea:
        local_158 = local_158 * 2;
        local_148 = pbVar12;
        if ((local_158 & 0xffff) == 0) {
          local_148 = pbVar12 + 2;
          local_158 = (local_158 + (uint)pbVar12[1] * 2 + (uint)*pbVar12 * 0x200) - 0xffff;
        }
        iVar6 = local_158 - uVar7;
        uVar4 = (ushort)(iVar6 >> 0x1f);
        local_158 = iVar6 + (iVar6 >> 0x1f & uVar7);
        *(ushort *)(param_2 + (uint)bVar1 * 2) = (uVar4 ^ uVar16) - uVar4;
      }
      uVar7 = (uint)bVar3;
      if (local_128 == piVar10) goto LAB_00114e76;
      piVar10 = piVar10 + -1;
      param_6 = *piVar10;
      uVar5 = (uint)(byte)(&DAT_00441de0)[uVar7];
    } while( true );
  }
  uVar7 = 1;
  uVar5 = 0;
  piVar10 = local_128 + iVar8 + 0x3fffffff;
  do {
    bVar1 = *(byte *)(param_5 + param_6);
    iVar6 = FUN_0011347c(&local_158,uVar7 + iVar11);
    if (iVar6 == 0) {
      local_158 = local_158 * 2;
      bVar3 = (&DAT_00441dc0)[uVar5];
      if ((local_158 & 0xffff) == 0) {
        local_158 = (local_158 + (uint)local_148[1] * 2 + (uint)*local_148 * 0x200) - 0xffff;
        local_148 = local_148 + 2;
      }
      iVar6 = local_158 + local_154 * -0x20000;
      uVar7 = iVar6 >> 0x1f;
      local_158 = (local_154 * 0x20000 & uVar7) + iVar6;
      *(uint *)(param_2 + (short)(ushort)bVar1 * 4) = ~uVar7 - uVar7;
    }
    else {
      iVar6 = 2;
      bVar2 = (&DAT_00441dd0)[uVar5];
      bVar3 = (&DAT_00441dc8)[uVar5];
      do {
        iVar9 = FUN_0011347c(&local_158,(uint)bVar2 + iVar11);
        if (iVar9 == 0) {
          uVar7 = -iVar6;
          uVar5 = local_154 << 0x11;
          goto LAB_00114eb0;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 != 0xf);
      iVar6 = 0;
      uVar5 = local_154 * 0x20000;
      do {
        local_158 = local_158 * 2;
        if ((local_158 & 0xffff) == 0) {
          local_158 = (local_158 + (uint)local_148[1] * 2 + (uint)*local_148 * 0x200) - 0xffff;
          local_148 = local_148 + 2;
        }
        if ((int)local_158 < (int)uVar5) {
          iVar9 = iVar6 + -1;
          if (iVar6 != 0) goto LAB_00114c52;
          uVar7 = 0xfffffff1;
          goto LAB_00114eb0;
        }
        bVar19 = iVar6 != 0x1e;
        local_158 = local_158 + local_154 * -0x20000;
        iVar6 = iVar6 + 1;
      } while (bVar19);
      iVar9 = 0x1d;
LAB_00114c52:
      iVar6 = 1;
      do {
        while( true ) {
          local_158 = local_158 * 2;
          iVar13 = iVar6 * 2 + 1;
          if ((local_158 & 0xffff) == 0) {
            local_158 = (local_158 + (uint)local_148[1] * 2 + (uint)*local_148 * 0x200) - 0xffff;
            local_148 = local_148 + 2;
          }
          iVar9 = iVar9 + -1;
          if ((int)local_158 < (int)uVar5) break;
          local_158 = local_158 + local_154 * -0x20000;
          iVar6 = iVar13;
          if (iVar9 == -1) goto LAB_00114c9a;
        }
        iVar6 = iVar6 << 1;
      } while (iVar9 != -1);
LAB_00114c9a:
      uVar7 = -iVar6 - 0xe;
LAB_00114eb0:
      local_158 = local_158 * 2;
      if ((local_158 & 0xffff) == 0) {
        local_158 = (local_158 + (uint)local_148[1] * 2 + (uint)*local_148 * 0x200) - 0xffff;
        local_148 = local_148 + 2;
      }
      uVar18 = (int)(local_158 - uVar5) >> 0x1f;
      local_158 = (uVar18 & uVar5) + (local_158 - uVar5);
      *(uint *)(param_2 + (short)(ushort)bVar1 * 4) = (uVar18 ^ uVar7) - uVar18;
    }
    uVar5 = (uint)bVar3;
    if (local_128 == piVar10) {
LAB_00114e76:
      *(uint *)(param_1 + 0x66514) = local_154;
      *(uint *)(param_1 + 0x66510) = local_158;
      *(byte **)(param_1 + 0x66520) = local_148;
      return;
    }
    piVar10 = piVar10 + -1;
    param_6 = *piVar10;
    uVar7 = (uint)(byte)(&DAT_00441de0)[uVar5];
  } while( true );
}
