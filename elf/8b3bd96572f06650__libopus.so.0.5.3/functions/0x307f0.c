// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019c08、FUN_00020178、FUN_00036c28、FUN_000201ac、LZCOUNT，操作全局量 LAB_00030a8c、LAB_000308a2，根据条件分支处理，包含循环遍历。
// 名称：FUN_000307f0
// 地址：0x307f0
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

short * FUN_000307f0(int *param_1,short *param_2,int param_3,short *param_4,short *param_5,
                    uint param_6)

{
  int iVar1;
  short **ppsVar2;
  short *psVar3;
  uint uVar4;
  short *psVar5;
  uint uVar6;
  short *extraout_r1;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  short **ppsVar11;
  int iVar12;
  short *psVar13;
  short *psVar14;
  undefined1 *puVar15;
  uint uVar16;
  int iVar17;
  short **ppsVar18;
  int *piVar19;
  short sVar20;
  bool bVar21;
  short *local_d0 [4];
  uint local_c0;
  short *local_bc;
  short *local_b8;
  int local_b4;
  int local_b0;
  uint local_ac;
  uint local_a8;
  short **local_a4;
  short *local_a0;
  uint local_9c;
  uint local_98;
  undefined1 *local_94;
  short *local_90;
  short *local_8c;
  int local_88;
  int local_84;
  short *local_80;
  short **local_7c;
  short *local_78;
  short *local_74;
  short asStack_6c [2];
  undefined1 local_68 [4];
  short *local_64;
  uint local_60;
  int local_5c;
  short asStack_58 [2];
  int local_54;
  int local_44;
  uint local_3c;

  ppsVar18 = local_d0;
  ppsVar11 = local_d0;
  local_94 = (undefined1 *)*param_1;
  iVar17 = param_1[1];
  psVar13 = (short *)(param_1[3] / 0x32);
  iVar1 = (int)psVar13 >> 3;
  local_78 = (short *)((int)psVar13 >> 1);
  local_60 = 0;
  local_8c = (short *)((int)psVar13 >> 2);
  if ((int)param_5 < iVar1) {
    return (short *)0xfffffffe;
  }
  psVar5 = (short *)((param_1[3] / 0x19) * 3);
  if ((int)param_5 <= (int)psVar5) {
    psVar5 = param_5;
  }
  local_90 = psVar13;
  local_88 = param_3;
  local_80 = param_2;
  if (param_3 < 2) {
    if (param_1[0x10] <= (int)psVar5) {
      psVar5 = (short *)param_1[0x10];
    }
LAB_00030a8c:
    iVar12 = param_1[0xf];
    if (iVar12 == 0) {
      iVar1 = param_1[2];
      if (iVar1 * (int)psVar5 < 1) {
        return psVar5;
      }
      psVar13 = param_4;
      do {
        psVar14 = psVar13 + 1;
        *psVar13 = 0;
        psVar13 = psVar14;
      } while (param_4 + iVar1 * (int)psVar5 != psVar14);
      return psVar5;
    }
    local_84 = iVar12;
    if ((int)psVar13 < (int)psVar5) {
      psVar14 = psVar5;
      while( true ) {
        local_d0[0] = psVar14;
        if ((int)psVar13 <= (int)psVar14) {
          local_d0[0] = psVar13;
        }
        local_d0[1] = (short *)0x0;
        psVar3 = (short *)FUN_000307f0(param_1,0,0,param_4);
        psVar14 = (short *)((int)psVar14 - (int)psVar3);
        if ((int)psVar3 < 0) break;
        param_4 = param_4 + param_1[2] * (int)psVar3;
        if ((int)psVar14 < 1) {
          return psVar5;
        }
      }
      return psVar3;
    }
    if ((int)psVar5 < (int)psVar13) {
      if ((int)local_78 < (int)psVar5) {
        local_74 = local_78;
      }
      else {
        local_74 = local_8c;
        if (iVar12 == 1000 || ((int)local_78 <= (int)psVar5 || (int)psVar5 <= (int)local_8c)) {
          local_74 = psVar5;
        }
      }
    }
    else {
      local_74 = psVar5;
    }
    local_a0 = (short *)(uint)(iVar12 != 0x3ea);
    if ((int)psVar5 < (int)local_78) {
      local_9c = 0;
    }
    else {
      local_9c = (uint)local_a0;
    }
    local_80 = (short *)0x0;
    local_98 = 0;
    local_b0 = 1;
    if ((int)psVar5 < (int)local_74) {
      return (short *)0xffffffff;
    }
  }
  else {
    if (param_2 == (short *)0x0) goto LAB_00030a8c;
    iVar12 = param_1[0xe];
    local_74 = (short *)param_1[0x10];
    local_84 = iVar12;
    FUN_00019c08(asStack_58);
    local_a0 = (short *)(uint)(iVar12 != 0x3ea);
    if ((int)psVar5 < (int)local_78) {
      local_ac = 0;
    }
    else {
      local_ac = (uint)local_a0;
    }
    iVar12 = param_1[0xf];
    local_9c = local_ac;
    if (iVar12 < 1) {
LAB_000308a2:
      local_98 = 0;
      local_b0 = 1;
    }
    else {
      if (local_84 == 0x3ea) {
        if ((iVar12 == 0x3ea) || (param_1[0x11] != 0)) {
          if ((int)psVar5 < (int)local_74) {
            return (short *)0xffffffff;
          }
          ppsVar2 = (short **)0x0;
          ppsVar11 = (short **)0x0;
          psVar13 = (short *)0x0;
          local_7c = (short **)0x0;
          local_bc = (short *)0x0;
          local_98 = 0;
          local_a8 = 0;
          local_a0 = (short *)0x0;
          local_b4 = 0;
          local_b0 = 1;
          local_b8 = asStack_6c;
          local_c0 = 1;
          local_a4 = local_d0;
        }
        else {
          psVar13 = local_8c;
          if ((int)local_74 <= (int)local_8c) {
            psVar13 = local_74;
          }
          iVar17 = -(param_1[2] * (int)local_8c * 2 + 7U & 0xfffffff8);
          ppsVar18 = (short **)((int)local_d0 + iVar17);
          local_a0 = (short *)((int)local_d0 + iVar17 + 0x10);
          local_a4 = local_d0;
          *(short **)((int)local_d0 + iVar17) = psVar13;
          *(undefined4 *)((int)local_d0 + iVar17 + 4) = 0;
          FUN_000307f0(param_1,0,0);
          if ((int)psVar5 < (int)local_74) {
            return (short *)0xffffffff;
          }
          local_c0 = 1;
          local_98 = 1;
          local_b0 = 1;
          local_b8 = asStack_6c;
          ppsVar11 = (short **)0x0;
          psVar13 = (short *)0x0;
          ppsVar2 = (short **)0x0;
          local_bc = (short *)0x0;
          local_b4 = 0;
          local_a8 = 0;
          local_7c = (short **)0x0;
        }
        goto LAB_00030c80;
      }
      if (iVar12 != 0x3ea) goto LAB_000308a2;
      local_98 = 1;
      local_b0 = param_1[2] * (int)local_8c;
    }
    if ((int)psVar5 < (int)local_74) {
      return (short *)0xffffffff;
    }
  }
  local_ac = local_9c;
  local_a4 = local_d0;
  local_a8 = (local_9c ^ 1) & (uint)local_a0;
  if (local_a8 == 0) {
    if (local_84 == 0x3ea) {
      local_c0 = 1;
      local_b8 = asStack_6c;
      ppsVar11 = (short **)0x0;
      ppsVar2 = (short **)0x0;
      local_bc = (short *)0x0;
      local_b4 = 0;
      local_7c = (short **)0x0;
      psVar13 = local_a0;
      ppsVar18 = local_d0;
      local_a0 = (short *)0x0;
      goto LAB_00030c80;
    }
    if (local_9c == 0) {
      psVar13 = asStack_6c;
      local_a8 = local_9c;
      local_b8 = psVar13;
    }
    else {
      psVar13 = param_4;
      ppsVar11 = local_d0;
      local_b8 = asStack_6c;
    }
  }
  else {
    psVar13 = local_78;
    if ((int)local_78 < (int)local_74) {
      psVar13 = local_74;
    }
    local_9c = 0;
    iVar10 = -(param_1[2] * (int)psVar13 * 2 + 7U & 0xfffffff8);
    psVar13 = (short *)((int)local_d0 + iVar10 + 0x10);
    ppsVar11 = (short **)((int)local_d0 + iVar10);
    local_b8 = psVar13;
    local_a0 = (short *)local_a8;
  }
  if (iVar12 == 0x3ea) {
    FUN_00020178(iVar17 + (int)param_1);
  }
  iVar12 = FUN_00036c28((int)local_74 * 1000,param_1[3]);
  if (iVar12 < 10) {
    iVar12 = 10;
  }
  param_1[8] = iVar12;
  if (local_80 == (short *)0x0) {
    iVar12 = 1;
  }
  else {
    param_1[5] = param_1[0xc];
    if (local_84 == 1000) {
      if (param_1[0xd] == 0x44d) {
        param_1[7] = 8000;
      }
      else {
        if (param_1[0xd] != 0x44e) goto LAB_00030928;
        param_1[7] = 12000;
      }
    }
    else {
LAB_00030928:
      param_1[7] = 16000;
    }
    iVar12 = param_6 << 1;
  }
  iVar10 = 0;
  local_78 = asStack_58;
  local_7c = &local_64;
  local_bc = param_4;
  local_b4 = iVar1;
  do {
    while( true ) {
      ppsVar18 = local_7c;
      iVar1 = param_1[0xb];
      ppsVar11[1] = psVar13;
      ppsVar11[3] = (short *)iVar1;
      ppsVar11[2] = (short *)ppsVar18;
      *ppsVar11 = local_78;
      iVar1 = FUN_000201ac(iVar17 + (int)param_1,param_1 + 4,iVar12,iVar10 == 0);
      if (iVar1 == 0) break;
      if (iVar12 == 0) {
        return (short *)0xfffffffd;
      }
      local_64 = local_74;
      iVar1 = param_1[2] * (int)local_74;
      if (0 < iVar1) {
        psVar5 = psVar13;
        do {
          psVar14 = psVar5 + 1;
          *psVar5 = 0;
          psVar5 = psVar14;
        } while (psVar13 + iVar1 != psVar14);
      }
      psVar13 = psVar13 + iVar1;
      iVar10 = iVar10 + (int)local_74;
      if ((int)local_74 <= iVar10) goto LAB_000309c2;
    }
    iVar10 = iVar10 + (int)local_64;
    psVar13 = psVar13 + param_1[2] * (int)local_64;
  } while (iVar10 < (int)local_74);
LAB_000309c2:
  iVar1 = local_b4;
  param_4 = local_bc;
  psVar13 = (short *)((uint)local_a0 & (param_6 ^ 1) & 1);
  ppsVar18 = ppsVar11;
  if (psVar13 == (short *)0x0) {
    local_c0 = 1;
  }
  else {
    local_c0 = (uint)psVar13;
    if (local_80 == (short *)0x0) {
      local_b4 = 0x11;
      local_a0 = local_80;
      local_7c = (short **)local_80;
      local_bc = local_80;
      ppsVar11 = (short **)0x0;
      ppsVar2 = (short **)0x0;
      goto LAB_00030c80;
    }
    iVar12 = local_44 - (0x20 - LZCOUNT(local_3c));
    iVar17 = iVar12 + 0x11;
    if (param_1[0xe] == 0x3e9) {
      iVar17 = iVar12 + 0x25;
    }
    if (iVar17 <= local_88 * 8) {
      if (local_84 == 0x3e9) {
        ppsVar11 = (short **)FUN_00019cf8(local_78,0xc);
        psVar5 = local_78;
        if (ppsVar11 == (short **)0x0) {
          local_b4 = 0x11;
          local_bc = (short *)0x0;
          local_7c = (short **)0x0;
          ppsVar2 = (short **)(short *)0x0;
          local_a0 = (short *)0x0;
          goto LAB_00030c80;
        }
        ppsVar2 = (short **)FUN_00019cf8(local_78,1);
        iVar17 = FUN_00019db4(psVar5,0x100);
        local_44 = local_44 - (0x20 - LZCOUNT(local_3c));
        local_bc = (short *)(iVar17 + 2);
        iVar17 = local_88 - (int)local_bc;
      }
      else {
        ppsVar2 = (short **)FUN_00019cf8(local_78,1);
        ppsVar11 = (short **)0x1;
        local_44 = local_44 - (0x20 - LZCOUNT(local_3c));
        iVar17 = local_44 + 7 >> 3;
        local_bc = (short *)(local_88 - iVar17);
      }
      local_88 = iVar17;
      if (iVar17 * 8 < local_44) {
        ppsVar11 = (short **)0x0;
        local_bc = (short *)0x0;
        local_88 = 0;
      }
      local_54 = local_54 - (int)local_bc;
      local_7c = (short **)(uint)(ppsVar2 != (short **)0x0);
      local_a0 = (short *)0x0;
      local_b4 = 0x11;
      local_c0 = (uint)(ppsVar2 == (short **)0x0);
      goto LAB_00030c80;
    }
    local_a0 = psVar13;
  }
  local_7c = (short **)0x0;
  local_b4 = 0x11;
  ppsVar11 = local_7c;
  psVar13 = local_a0;
  ppsVar2 = local_7c;
  local_bc = (short *)local_7c;
  local_a0 = (short *)local_7c;
LAB_00030c80:
  if (param_1[0xd] - 0x44dU < 4) {
    uVar7 = *(undefined4 *)(&DAT_0003be84 + (param_1[0xd] - 0x44dU) * 4);
  }
  else {
    uVar7 = 0x15;
  }
  iVar17 = (int)local_94 + (int)param_1;
  FUN_00019698(iVar17,0x271c,uVar7);
  FUN_00019698(iVar17,0x2718,param_1[0xc]);
  local_94 = (undefined1 *)ppsVar18;
  if (ppsVar11 == (short **)0x0) {
    iVar12 = -(local_b0 * 2 + 7U & 0xfffffff8);
    piVar19 = (int *)((int)ppsVar18 + iVar12);
    if (((uint)psVar13 & local_98) != 0) {
      *(undefined4 *)((int)ppsVar18 + iVar12 + 4) = 0;
      psVar13 = local_8c;
      if ((int)local_74 <= (int)local_8c) {
        psVar13 = local_74;
      }
      *(short **)((int)ppsVar18 + iVar12) = psVar13;
      local_a0 = (short *)((int)ppsVar18 + iVar12 + 0x10);
      FUN_000307f0(param_1,0,0);
    }
    puVar15 = local_68;
    local_78 = (short *)0x0;
    local_7c = (short **)0x0;
  }
  else {
    iVar12 = -(param_1[2] * (int)local_8c * 2 + 7U & 0xfffffff8);
    piVar19 = (int *)((int)ppsVar18 + iVar12);
    puVar15 = (undefined1 *)((int)ppsVar18 + iVar12 + 0x10);
    if (ppsVar2 == (short **)0x0) {
      local_78 = (short *)local_c0;
      local_98 = 0;
    }
    else {
      FUN_00019698(iVar17,0x271a);
      psVar13 = local_8c;
      *(undefined4 *)((int)ppsVar18 + iVar12 + 8) = 0;
      *(undefined4 *)((int)ppsVar18 + iVar12 + 4) = 0;
      *(short **)((int)ppsVar18 + iVar12) = psVar13;
      FUN_000188f0(iVar17,(int)local_80 + local_88,local_bc,puVar15);
      FUN_00019698(iVar17,0xfbf,&local_60);
      local_98 = 0;
      local_78 = (short *)local_c0;
      local_7c = (short **)0x1;
      piVar19 = (int *)((int)ppsVar18 + iVar12);
    }
  }
  FUN_00019698(iVar17,0x271a,local_b4);
  if (local_84 == 1000) {
    local_5c = CONCAT22(local_5c._2_2_,0xffff);
    if ((local_9c == 0) && (iVar12 = param_1[2], 0 < iVar12 * (int)local_74)) {
      psVar13 = param_4;
      do {
        psVar5 = psVar13 + 1;
        *psVar13 = 0;
        psVar13 = psVar5;
      } while (param_4 + iVar12 * (int)local_74 != psVar5);
    }
    if (param_1[0xf] == 0x3e9) {
      uVar4 = local_c0;
      if (ppsVar11 == (short **)0x0) {
        uVar4 = local_c0 | 1;
      }
      if (((uVar4 & 0xff) != 0) || (param_1[0x11] == 0)) {
        FUN_00019698(iVar17,0x271a,0);
        uVar4 = local_ac;
        piVar19[1] = 0;
        piVar19[2] = uVar4;
        *piVar19 = iVar1;
        FUN_000188f0(iVar17,&local_5c,2,param_4);
      }
    }
    uVar4 = 0;
  }
  else {
    iVar12 = param_1[0xf];
    psVar13 = local_90;
    if ((int)local_74 <= (int)local_90) {
      psVar13 = local_74;
    }
    bVar21 = iVar12 == local_84;
    iVar10 = iVar12 - local_84;
    if (!bVar21) {
      iVar10 = iVar12;
    }
    psVar5 = psVar13;
    if (((!bVar21 && iVar12 != 0) && iVar10 < 0 == (bVar21 && SBORROW4(iVar12,local_84))) &&
       (param_1[0x11] == 0)) {
      FUN_00019698(iVar17,0xfbc);
      psVar5 = extraout_r1;
    }
    uVar4 = local_ac;
    *piVar19 = (int)psVar13;
    if (param_6 != 0) {
      psVar5 = (short *)0x0;
    }
    piVar19[2] = uVar4;
    psVar13 = local_80;
    piVar19[1] = (int)asStack_58;
    if (param_6 == 0) {
      psVar5 = psVar13;
    }
    uVar4 = FUN_000188f0(iVar17,psVar5,local_88,param_4);
  }
  if ((local_a8 != 0) && (iVar12 = param_1[2], 0 < iVar12 * (int)local_74)) {
    psVar13 = local_b8 + -1;
    psVar5 = param_4;
    do {
      psVar14 = psVar5 + 1;
      psVar13 = psVar13 + 1;
      iVar10 = (int)*psVar13 + (int)*psVar5;
      sVar20 = (short)iVar10;
      if (iVar10 < 0x8000) {
        if (iVar10 < -0x8000) {
          sVar20 = -0x8000;
        }
      }
      else {
        sVar20 = 0x7fff;
      }
      *psVar5 = sVar20;
      psVar5 = psVar14;
    } while (param_4 + iVar12 * (int)local_74 != psVar14);
  }
  FUN_00019698(iVar17,0x271f,&local_5c);
  iVar12 = *(int *)(local_5c + 0x34);
  if (local_78 != (short *)0x0) {
    FUN_00019698(iVar17,0xfbc);
    FUN_00019698(iVar17,0x271a,0);
    *piVar19 = (int)local_8c;
    psVar13 = local_bc;
    iVar10 = (int)local_80 + local_88;
    piVar19[2] = 0;
    piVar19[1] = 0;
    FUN_000188f0(iVar17,iVar10,psVar13,puVar15);
    FUN_00019698(iVar17,0xfbf,&local_60);
    iVar10 = param_1[2];
    iVar8 = (int)local_74 - iVar1;
    iVar17 = param_1[3];
    piVar19[1] = iVar12;
    *piVar19 = iVar10;
    piVar19[2] = iVar17;
    FUN_00030770(param_4 + iVar10 * iVar8,puVar15 + iVar1 * iVar10 * 2,param_4 + iVar10 * iVar8,
                 iVar1);
  }
  if (local_7c != (short **)0x0) {
    iVar17 = param_1[2];
    if (0 < iVar17) {
      iVar10 = 0;
      do {
        if (0 < iVar1) {
          iVar9 = iVar10 << 1;
          iVar8 = 0;
          do {
            iVar8 = iVar8 + 1;
            *(undefined2 *)((int)param_4 + iVar9) = *(undefined2 *)(puVar15 + iVar9);
            iVar9 = iVar9 + iVar17 * 2;
          } while (iVar1 != iVar8);
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 != iVar17);
    }
    iVar10 = param_1[3];
    *piVar19 = iVar17;
    piVar19[1] = iVar12;
    piVar19[2] = iVar10;
    FUN_00030770(puVar15 + iVar17 * iVar1 * 2,param_4 + iVar17 * iVar1,param_4 + iVar17 * iVar1,
                 iVar1);
  }
  if (local_98 != 0) {
    if ((int)local_74 < (int)local_8c) {
      iVar17 = param_1[3];
      piVar19[1] = iVar12;
      psVar13 = local_a0;
      piVar19[2] = iVar17;
      *piVar19 = param_1[2];
      FUN_00030770(psVar13,param_4,param_4,iVar1);
    }
    else {
      iVar10 = param_1[2];
      iVar17 = iVar10 * iVar1;
      if (0 < iVar17) {
        psVar13 = param_4 + -1;
        psVar5 = local_a0;
        do {
          psVar14 = psVar5 + 1;
          psVar13 = psVar13 + 1;
          *psVar13 = *psVar5;
          psVar5 = psVar14;
        } while (local_a0 + iVar17 != psVar14);
      }
      iVar8 = param_1[3];
      psVar13 = local_a0 + iVar17;
      *piVar19 = iVar10;
      piVar19[1] = iVar12;
      piVar19[2] = iVar8;
      FUN_00030770(psVar13,param_4 + iVar17,param_4 + iVar17,iVar1);
    }
  }
  if (param_1[10] != 0) {
    iVar1 = (short)param_1[10] * 0x550b + 0x4000;
    uVar6 = iVar1 * 2 >> 0x1a;
    if ((int)uVar6 < 0xf) {
      if ((int)uVar6 < -0xf) {
        uVar6 = 0;
      }
      else {
        uVar16 = -uVar6 - 2;
        sVar20 = (short)(((int)(((iVar1 >> 0xf) + (uVar6 & 0xffff) * -0x400) * 0x100000) >> 0x14) <<
                        4);
        if ((int)uVar16 < 1) {
          uVar6 = uVar6 + 2;
        }
        iVar1 = (int)(short)((short)((int)sVar20 *
                                     (int)(short)((short)((int)sVar20 *
                                                          (int)(short)((short)(sVar20 * 0x27dc >>
                                                                              0xf) + 0x39e3) >> 0xf)
                                                 + 0x5914) >> 0xf) + 0x3fff);
        if ((int)uVar16 < 1) {
          uVar6 = iVar1 << (uVar6 & 0xff);
        }
        else {
          uVar6 = iVar1 >> (uVar16 & 0xff);
        }
      }
    }
    else {
      uVar6 = 0x7f000000;
    }
    iVar1 = param_1[2];
    if (0 < iVar1 * (int)local_74) {
      psVar13 = param_4;
      do {
        psVar5 = psVar13 + 1;
        sVar20 = 0x7fff;
        iVar17 = (int)*psVar13 * (int)(short)(uVar6 >> 0x10) +
                 ((int)((uVar6 & 0xffff) * (int)*psVar13 + 0x8000) >> 0x10);
        if (iVar17 < 0x8000) {
          if (iVar17 < -0x7fff) {
            iVar17 = -0x7fff;
          }
          sVar20 = (short)iVar17;
        }
        *psVar13 = sVar20;
        psVar13 = psVar5;
      } while (psVar5 != param_4 + iVar1 * (int)local_74);
    }
  }
  if (local_88 < 2) {
    local_3c = 0;
  }
  else {
    local_3c = local_3c ^ local_60;
  }
  param_1[0x13] = local_3c;
  psVar13 = (short *)(uVar4 & (int)uVar4 >> 0x20);
  if (local_88 == 0) {
    psVar13 = local_74;
  }
  param_1[0xf] = local_84;
  param_1[0x11] = (int)local_78;
  return psVar13;
}
