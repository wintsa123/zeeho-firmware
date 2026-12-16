// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4152f21a、FUN_4152e43c、FUN_4152ea8e、FUN_41531e82、FUN_41530a3a，操作全局量 LAB_41539fae、LAB_41539ec4，根据条件分支处理，包含循环遍历。
// 名称：FUN_41539d82
// 地址：0x41539d82
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

ushort * FUN_41539d82(undefined4 *param_1,ushort *param_2,int param_3)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 extraout_r2;
  short sVar11;
  uint uVar12;
  int iVar13;
  short *psVar14;
  int *piVar15;
  ushort uVar16;
  int iVar17;
  int iVar18;
  bool bVar19;
  bool bVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  ushort *local_7c;
  int local_78;
  int local_70;
  uint local_6c;
  int local_68;
  ushort *local_64;
  int local_60;
  int local_5c;
  int local_58;
  ushort *local_50;
  int local_3c [6];

  piVar15 = (int *)*param_1;
  local_3c[0] = 0;
  puVar2 = (undefined4 *)FUN_4152f21a(piVar15,0x28);
  if (*piVar15 != 0) {
    return (ushort *)0x0;
  }
  uVar7 = 0;
  uVar21 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar22 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar23 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *puVar2 = 0;
  puVar2[1] = uVar21;
  puVar2[2] = uVar22;
  puVar2[3] = uVar23;
  puVar2[4] = 0;
  puVar2[5] = uVar21;
  puVar2[6] = uVar22;
  puVar2[7] = uVar23;
  puVar2[8] = 0;
  puVar2[9] = uVar21;
  uVar10 = *(undefined4 *)(param_3 + 8);
  puVar2[4] = param_2;
  *puVar2 = uVar10;
  *(undefined4 **)(param_3 + 8) = puVar2;
  local_6c = (uint)*param_2;
  if (local_6c - 0x92 < 2) {
    param_2 = param_2 + 1;
  }
  else {
    local_6c = 0x83;
  }
  uVar16 = *param_2;
  iVar3 = FUN_4152e43c(param_2);
  sVar11 = *(short *)(iVar3 + -4);
  if (sVar11 == 0x78) {
    iVar18 = param_1[1];
    iVar17 = param_1[2];
    local_68 = *(int *)(iVar17 + ((iVar3 + -4) - iVar18 >> 1) * 4);
    if (local_68 == 0) {
      uVar10 = 0;
      local_78 = 0;
      local_58 = 0;
    }
    else {
      local_58 = *(int *)(iVar17 + ((iVar3 + -2) - iVar18 >> 1) * 4);
      local_78 = *(int *)(iVar17 + (iVar3 - iVar18 >> 1) * 4);
      uVar10 = *(undefined4 *)(iVar17 + ((iVar3 + 2) - iVar18 >> 1) * 4);
      if (local_78 == 0x27) {
        sVar11 = 0x79;
      }
      else if (local_78 == 0x28) {
        sVar11 = 0x7a;
      }
    }
  }
  else {
    uVar10 = 0;
    local_78 = 0;
    local_58 = 0;
    local_68 = 0;
  }
  if (((uVar16 == 0x87) || (uVar16 == 0x8c)) && (param_2[2] == 0x91)) {
    *(undefined4 *)(param_3 + 8) = extraout_r2;
    return (ushort *)(iVar3 + -4 + (local_58 + 2) * 2);
  }
  local_7c = param_2 + 2;
  local_64 = param_2 + param_2[1];
  bVar20 = param_2[param_2[1]] == 0x77;
  if (((uVar16 == 0x87) || (uVar16 == 0x8c)) &&
     (bVar20 = 1 < (ushort)(param_2[2] - 0x8f), uVar16 == 0x87)) {
    if (param_2[param_2[1]] - 0x79 < 2) {
      uVar16 = 0x8c;
      goto LAB_41539fae;
    }
LAB_41539ec4:
    local_70 = 0;
    iVar3 = 0;
  }
  else {
    if (uVar16 == 0x82) {
      uVar16 = 0x81;
    }
    else {
      if ((uVar16 == 0x85) || (uVar16 == 0x8a)) {
        uVar12 = (uint)param_2[2];
        local_70 = uVar12 << 1;
        if (*(char *)(param_1[3] + uVar12) == '\0') {
          iVar3 = param_1[6] + uVar12 * 4;
        }
        else {
          iVar3 = param_1[7] + uVar12 * 8;
        }
        local_7c = param_2 + 3;
        puVar2[9] = iVar3;
        goto LAB_41539efc;
      }
      if (((uVar16 != 0x81) && (uVar16 != 0x88)) && (uVar16 != 0x8c)) goto LAB_41539ec4;
    }
LAB_41539fae:
    iVar3 = *(int *)(param_1[2] + ((int)param_2 - param_1[1] >> 1) * 4);
    puVar2[9] = iVar3;
    if (uVar16 == 0x81) {
      uVar4 = FUN_4152ea8e(param_1,param_2,0,0,local_3c);
      puVar2[8] = uVar4;
    }
    local_70 = 0;
  }
LAB_41539efc:
  iVar17 = local_70 >> 1;
  if (sVar11 == 0x79) {
LAB_4153aa2e:
    iVar18 = 1;
    if (local_6c == 0x92) {
LAB_4153aa3e:
      iVar18 = iVar18 + 1;
    }
    FUN_41531e82(param_1,iVar18);
    if (sVar11 == 0x79) {
LAB_4153aa58:
      uVar12 = 1;
      FUN_41530a3a(piVar15,6,0x102,0xfffffffc,0x200,0);
    }
    else {
      uVar12 = 0;
      if (sVar11 == 0x7a) {
        if (local_6c == 0x93) goto LAB_41539f12;
        goto LAB_4153aa58;
      }
    }
    if (local_6c == 0x92) {
      FUN_41530a3a(piVar15,6,0x102,~uVar12 << 2,6,0);
    }
    else {
LAB_4153aa7c:
      if (local_6c == 0x93) goto LAB_41539f12;
    }
    if (local_78 != 0) {
      local_5c = 0;
      goto LAB_4153aa90;
    }
    local_5c = local_78;
    local_60 = local_78;
LAB_4153aab8:
    if (sVar11 != 0x7a) goto LAB_41539f5a;
LAB_4153aac0:
    uVar10 = FUN_4152f1e0(piVar15);
    puVar2[6] = uVar10;
LAB_4153aaca:
    if (uVar16 == 0x81) goto LAB_4153aad2;
LAB_4153a384:
    if ((uVar16 == 0x85) || (uVar16 == 0x8a)) {
LAB_4153a392:
      if (*(char *)(param_1[3] + iVar17) == '\0') {
        FUN_41530a3a(piVar15,6,3,0,0x10b,iVar3);
        FUN_41531e82(param_1,1);
        FUN_41530a3a(piVar15,6,0x10b,iVar3,6,0);
        uVar10 = 0xfffffffc;
      }
      else {
        FUN_41531e82(param_1,2);
        FUN_41530a3a(piVar15,6,1,0,0x10b,iVar3);
        FUN_41530a3a(piVar15,6,3,0,0x10b,iVar3 + 4);
        FUN_41530a3a(piVar15,6,0x10b,iVar3,6,0);
        FUN_41530a3a(piVar15,6,0x102,0xfffffffc,1,0);
        uVar10 = 0xfffffff8;
      }
      FUN_41530a3a(piVar15,6,0x102,uVar10,3,0);
      if (uVar16 != 0x87) {
LAB_4153a418:
        bVar19 = uVar16 == 0x8c;
        goto LAB_4153a41c;
      }
LAB_4153a420:
      uVar12 = (uint)*local_7c;
      if (uVar12 == 0x8d) {
        uVar7 = FUN_41531776(piVar15,0,0x10b,param_1[7] + (uint)local_7c[1] * 8,0x10b,param_1[7] + 4
                            );
        FUN_4152f22a(piVar15,puVar2 + 8,uVar7);
        goto LAB_4153a450;
      }
      if (uVar12 == 0x8e) {
        iVar18 = param_1[0x29];
        uVar12 = (uint)local_7c[2];
        uVar1 = local_7c[1];
        iVar13 = param_1[0x27];
        FUN_41530a3a(piVar15,6,5,0,6,0);
        FUN_41530a3a(piVar15,6,1,0,0x10b,param_1[7] + 4);
        FUN_41530860(piVar15,0x21b,3,0,0x10b,
                     param_1[7] + (uint)*(ushort *)(iVar13 + iVar18 * (uint)uVar1 * 2) * 8,1,0);
        local_50 = (ushort *)(iVar13 + iVar18 * (uint)uVar1 * 2 + param_1[0x29] * 2);
        while (uVar12 = uVar12 - 1, 0 < (int)uVar12) {
          FUN_41530860(piVar15,0x1b,6,0,0x10b,param_1[7] + (uint)*local_50 * 8,1,0);
          FUN_41530860(piVar15,0x21f,3,0,3,0,6,0);
          local_50 = local_50 + param_1[0x29];
        }
        FUN_41530a3a(piVar15,6,6,0,5,0);
        uVar7 = FUN_415316a8(piVar15,0);
        FUN_4152f22a(piVar15,puVar2 + 8,uVar7);
LAB_4153a5d0:
        local_7c = local_7c + 3;
      }
      else if (uVar12 - 0x8f < 2) {
        puVar2[8] = 0;
        iVar18 = param_1[0x30];
        if (uVar12 == 0x8f) {
          if (iVar18 != 0) {
            uVar1 = local_7c[1];
            if (uVar1 != 0xffff) {
              if (*(int *)(iVar18 + 0xc) == 0) {
                bVar19 = uVar1 == 0;
              }
              else {
                bVar19 = *(ushort *)(param_1[1] + (*(int *)(iVar18 + 0xc) + 2) * 2) == uVar1;
              }
              if (!bVar19) goto LAB_4153a654;
            }
LAB_4153a450:
            local_7c = local_7c + 2;
            goto LAB_4153a1dc;
          }
        }
        else if ((iVar18 != 0) && (*(int *)(iVar18 + 0xc) != 0)) {
          psVar14 = (short *)(param_1[0x27] + param_1[0x29] * (uint)local_7c[1] * 2);
          for (uVar12 = (uint)local_7c[2]; uVar12 != 0; uVar12 = uVar12 - 1) {
            if (*psVar14 == *(short *)(param_1[1] + (*(int *)(iVar18 + 0xc) + 2) * 2))
            goto LAB_4153a5d0;
            psVar14 = psVar14 + param_1[0x29];
          }
        }
LAB_4153a654:
        local_7c = local_64;
        if (*local_64 == 0x77) {
          local_7c = local_64 + 2;
          local_64 = local_64 + local_64[1];
        }
      }
      else {
        puVar8 = (undefined4 *)FUN_4152f21a(piVar15,0x24);
        if (*piVar15 != 0) {
          return (ushort *)0x0;
        }
        *puVar8 = uVar7;
        puVar8[1] = uVar21;
        puVar8[2] = uVar22;
        puVar8[3] = uVar23;
        puVar8[4] = uVar7;
        puVar8[5] = uVar21;
        puVar8[6] = uVar22;
        puVar8[7] = uVar23;
        puVar8[7] = uVar7;
        puVar8[8] = uVar21;
        puVar8[4] = local_7c;
        puVar2[8] = puVar8;
        local_7c = (ushort *)FUN_41539334(param_1,local_7c,puVar8,1);
      }
    }
    else {
      if ((uVar16 & 0xfffb) == 0x88) {
        FUN_41530a3a(piVar15,6,3,0,0x10b,iVar3);
        FUN_41531e82(param_1,1);
        FUN_41530a3a(piVar15,6,0x10b,iVar3,6,0);
        FUN_41530a3a(piVar15,6,0x102,0xfffffffc,3,0);
        goto LAB_4153a418;
      }
      if (bVar20 != false) goto LAB_4153a4f0;
LAB_4153a50e:
      bVar19 = uVar16 == 0x87;
LAB_4153a41c:
      if (bVar19) goto LAB_4153a420;
    }
  }
  else {
    if (sVar11 != 0x7a) {
      if (local_6c == 0x92) {
        iVar18 = 0;
        goto LAB_4153aa3e;
      }
      goto LAB_4153aa7c;
    }
    if (local_6c != 0x93) goto LAB_4153aa2e;
LAB_41539f12:
    FUN_41530a3a(piVar15,6,6,0,0x102,0xfffffffc);
    if (sVar11 == 0x7a) {
      if ((uVar16 == 0x81) || (0x87 < uVar16)) {
        uVar4 = FUN_41531776(piVar15,1,6,0,0x200,0);
        FUN_41530a3a(piVar15,6,6,0,0x102,0xfffffff8);
        uVar5 = FUN_415316a8(piVar15,0x16);
        uVar6 = FUN_4152f1e0(piVar15);
        FUN_4152e6c0(uVar4,uVar6);
        if ((uVar16 == 0x81) && (-1 < (int)puVar2[8])) {
          FUN_41530a3a(piVar15,6,1,0,0x10b,iVar3);
          iVar18 = (puVar2[8] + 1) * 4;
          uVar4 = 0x101;
        }
        else {
          uVar4 = 0x10b;
          iVar18 = iVar3;
        }
        local_5c = FUN_41531776(piVar15,0,6,0,uVar4,iVar18);
        uVar4 = FUN_4152f1e0(piVar15);
        FUN_4152e6c0(uVar5,uVar4);
      }
      else {
        uVar4 = FUN_41531776(piVar15,1,6,0,0x200,0);
        FUN_41530a3a(piVar15,6,6,0,0x102,0xfffffff8);
        uVar5 = FUN_4152f1e0(piVar15);
        FUN_4152e6c0(uVar4,uVar5);
        local_5c = 0;
      }
      if (local_78 != 0) goto LAB_4153aa90;
      local_60 = local_78;
      goto LAB_4153aac0;
    }
    FUN_41530a1a(*param_1,1);
    local_5c = FUN_41531776(piVar15,0,6,0,0x200,0);
    if (local_78 != 0) {
LAB_4153aa90:
      FUN_41530a3a(piVar15,6,0x10b,local_68,0x200,uVar10);
      if (local_78 == 0x29) {
        local_60 = FUN_4152f1e0(piVar15);
      }
      else {
        local_60 = 0;
      }
      goto LAB_4153aab8;
    }
    local_60 = local_78;
LAB_41539f5a:
    if ((sVar11 != 0x79) || (local_60 = FUN_4152f1e0(piVar15), bVar20 == false)) goto LAB_4153aaca;
    if (uVar16 != 0x81) {
      if (0x87 < uVar16) goto LAB_4153a384;
      if (local_78 == 0) {
        puVar2[5] = local_60;
      }
      if (uVar16 != 0x85) {
LAB_4153a4f0:
        FUN_41531e82(param_1,1);
        FUN_41530a3a(piVar15,6,0x102,0xfffffffc,6,0);
        goto LAB_4153a50e;
      }
      goto LAB_4153a392;
    }
LAB_4153aad2:
    bVar19 = local_3c[0] != 0;
    if (bVar19) {
      FUN_41530a3a(piVar15,6,3,0,0x10b,param_1[0xe]);
    }
    uVar12 = (uint)bVar19;
    iVar18 = puVar2[8];
    if (iVar18 < 0) {
      if (sVar11 == 0x7a) {
        uVar12 = uVar12 + 2;
        if (local_3c[0] == 0) {
          FUN_41530a3a(piVar15,6,3,0,0x10b,iVar3);
        }
LAB_4153ab1a:
        FUN_41531e82(param_1,uVar12);
      }
      else {
        if (iVar18 == -1) {
          FUN_41530a3a(piVar15,6,0x10b,iVar3,2,0);
        }
        if ((sVar11 == 0x79) || (bVar20 != false)) {
          uVar12 = uVar12 + 1;
          goto LAB_4153ab1a;
        }
        if (uVar12 != 0) goto LAB_4153ab1a;
      }
      if (local_3c[0] == 0) {
        uVar12 = 0;
        if (sVar11 != 0x7a) goto LAB_4153a26a;
        uVar12 = 0;
LAB_4153a17c:
        FUN_41530a3a(piVar15,6,0x102,~uVar12 << 2,6,0);
        if (puVar2[8] == -1) {
          if (local_3c[0] == 0) {
            uVar7 = 4;
          }
          else {
            uVar7 = 8;
          }
          FUN_41530860(piVar15,0x1b,0x10b,iVar3,2,0,0x200,uVar7);
        }
        iVar18 = (-2 - uVar12) * 4;
        uVar7 = 3;
      }
      else {
        FUN_41530a3a(piVar15,6,0x102,0xfffffffc,3,0);
        if (sVar11 == 0x7a) {
          if (local_3c[0] != 0) {
            FUN_41530a3a(piVar15,6,3,0,0x10b,iVar3);
          }
          uVar12 = 1;
          goto LAB_4153a17c;
        }
        uVar12 = 1;
LAB_4153a26a:
        if ((sVar11 != 0x79) && (bVar20 == false)) goto LAB_4153a1dc;
        iVar18 = ~uVar12 << 2;
        uVar7 = 6;
      }
      FUN_41530a3a(piVar15,6,0x102,iVar18,uVar7,0);
    }
    else {
      if ((sVar11 != 0x78) || (bVar20 != false)) {
        uVar12 = uVar12 + 1;
      }
      iVar18 = uVar12 + iVar18 + 1;
      FUN_41531e82(param_1,iVar18);
      if (local_3c[0] != 0) {
        FUN_41530a3a(piVar15,6,0x102,0xfffffffc,3,0);
      }
      FUN_41530a3a(piVar15,6,1,0,0x10b,iVar3);
      FUN_41530860(piVar15,0x1b,3,0,2,0,0x200,iVar18 * 4);
      uVar12 = (uint)(local_3c[0] != 0);
      iVar18 = ~uVar12 << 2;
      if ((sVar11 == 0x78) && (bVar20 == false)) {
        FUN_41530a3a(piVar15,6,0x10b,iVar3,3,0);
      }
      else {
        uVar12 = uVar12 + 1;
        FUN_41530a3a(piVar15,6,0x102,iVar18,6,0);
        FUN_41530a3a(piVar15,6,0x10b,iVar3,3,0);
        iVar18 = ~uVar12 << 2;
      }
      FUN_41530a3a(piVar15,6,0x102,iVar18,1,0);
      FUN_41530c24(param_1,param_2,0,puVar2[8] + uVar12,0);
    }
  }
LAB_4153a1dc:
  FUN_41537d54(param_1,local_7c,local_64,puVar2);
  if (*piVar15 != 0) {
    return (ushort *)0x0;
  }
  if (uVar16 == 0x81) {
    FUN_41530f60(param_1,sVar11,puVar2[8],iVar3,bVar20,local_3c[0]);
  }
  if (local_78 == 0x28) {
    FUN_41530a3a(piVar15,6,3,0,0x10b,local_68);
  }
  uVar12 = (uint)(local_78 == 0x28);
  if ((sVar11 == 0x78) && (local_6c == 0x83)) {
    uVar9 = uVar12;
  }
  else {
    uVar9 = uVar12 + 1;
  }
  if (local_70 == 0) {
LAB_4153a6fa:
    if ((bVar20 != false) && (uVar16 != 0x81)) {
LAB_4153a704:
      uVar9 = uVar9 + 1;
      goto LAB_4153a260;
    }
    if (uVar9 != 0) goto LAB_4153a260;
  }
  else {
    if (param_1[0xf] != 0) {
      uVar9 = uVar9 + 1;
    }
    if (*(char *)(param_1[3] + iVar17) != '\0') goto LAB_4153a6fa;
    uVar9 = uVar9 + 2;
    if ((bVar20 != false) && (uVar16 != 0x81)) goto LAB_4153a704;
LAB_4153a260:
    FUN_41531e82(param_1,uVar9);
  }
  if (local_78 == 0x28) {
    FUN_41530860(piVar15,0x1b,0x102,0xfffffffc,3,0,0x200,1);
  }
  if (sVar11 == 0x78) {
    if (local_6c != 0x83) {
      uVar7 = 0x200;
      goto LAB_4153a7fe;
    }
  }
  else {
    uVar7 = 6;
LAB_4153a7fe:
    uVar9 = ~uVar12;
    uVar12 = uVar12 + 1;
    FUN_41530a3a(piVar15,6,0x102,uVar9 << 2,uVar7,0);
  }
  if (local_70 == 0) {
    if (bVar20 != false) goto LAB_4153a99c;
LAB_4153a78a:
    if (sVar11 == 0x79) {
      if (local_78 == 0) {
LAB_4153a976:
        if (uVar16 == 0x81) {
          if (bVar20 != false) {
LAB_4153a914:
            uVar7 = FUN_4152f1e0(piVar15);
            puVar2[5] = uVar7;
            if (uVar16 != 0x81) goto LAB_4153a924;
          }
          uVar7 = FUN_41531776(piVar15,1,3,0,6,0);
        }
        else {
          if (0x87 < uVar16) {
            if (bVar20 != false) goto LAB_4153a914;
LAB_4153a924:
            uVar7 = FUN_41531776(piVar15,1,0x10b,iVar3,6,0);
            FUN_4152e6c0(uVar7,local_60);
            bVar20 = local_6c == 0x92;
            goto LAB_4153a7d8;
          }
          uVar7 = FUN_415316a8(piVar15,0x16);
        }
        FUN_4152e6c0(uVar7,local_60);
      }
      else {
        if (bVar20 != false) {
LAB_4153a79e:
          uVar7 = FUN_4152f1e0(piVar15);
          puVar2[5] = uVar7;
        }
        FUN_41530860(piVar15,0x21b,0x10b,local_68,0x10b,local_68,0x200,1);
        uVar7 = FUN_415316a8(piVar15,1);
        FUN_4152e6c0(uVar7,local_60);
        bVar20 = uVar16 == 0x81;
LAB_4153a7d8:
        if (!bVar20) {
          FUN_41530a1a(*param_1,1);
        }
      }
      uVar7 = FUN_4152f1e0(piVar15);
      puVar2[6] = uVar7;
    }
  }
  else {
    uVar12 = FUN_41531080(param_1,uVar12,local_70,iVar3);
    if (bVar20 == false) {
LAB_4153a764:
      if (*(char *)(param_1[3] + iVar17) != '\0') {
        FUN_41530a3a(piVar15,6,0x10b,param_1[7] + (local_70 + 1) * 4,6,0);
      }
      goto LAB_4153a78a;
    }
LAB_4153a99c:
    if (uVar16 != 0x81) {
      FUN_41530a3a(piVar15,6,0x102,~uVar12 << 2,0x200,0);
    }
    if (sVar11 == 0x79) {
      if (local_70 != 0) goto LAB_4153a764;
      if (local_78 != 0) goto LAB_4153a79e;
      goto LAB_4153a976;
    }
    uVar7 = FUN_4152f1e0(piVar15);
    puVar2[5] = uVar7;
    if (local_70 != 0) goto LAB_4153a764;
  }
  if (local_78 == 0x29) {
    FUN_41530860(piVar15,0x21b,0x10b,local_68,0x10b,local_68,0x200,1);
    uVar7 = FUN_415316a8(piVar15,1);
    FUN_4152e6c0(uVar7,local_60);
  }
  else if (local_78 == 0x27) {
    FUN_41530a3a(piVar15,6,3,0,0x10b,local_68);
    FUN_41531e82(param_1,1);
    FUN_41530a3a(piVar15,6,0x102,0xfffffffc,3,0);
  }
  if (local_6c == 0x92) {
    uVar7 = FUN_4152f1e0(piVar15);
    puVar2[7] = uVar7;
  }
  else {
    if (local_6c == 0x93) {
      uVar7 = FUN_415316a8(piVar15,0x16);
      FUN_4152e6c0(uVar7,*(undefined4 *)(param_3 + 0x14));
      if (local_5c != 0) {
        uVar7 = FUN_4152f1e0(piVar15);
        FUN_4152e6c0(local_5c,uVar7);
        if (uVar16 == 0x81) {
          if (-1 < (int)puVar2[8]) {
            FUN_41530a3a(piVar15,6,2,0,0x10b,iVar3);
            uVar7 = FUN_415316a8(piVar15,0x17);
            FUN_4152f22a(piVar15,param_1 + 0x38,uVar7);
          }
        }
        else if (sVar11 == 0x7a) {
          FUN_41530a1a(*param_1,1);
        }
      }
      goto LAB_4153a8c2;
    }
    if (sVar11 == 0x78) goto LAB_4153a8c2;
  }
  FUN_41531738(param_1);
LAB_4153a8c2:
  for (; *local_64 == 0x77; local_64 = local_64 + local_64[1]) {
  }
  if (uVar16 == 0x81) {
    puVar2[8] = (uint)(local_3c[0] != 0) | puVar2[8] << 1;
  }
  return local_64 + local_58 + 2;
}
