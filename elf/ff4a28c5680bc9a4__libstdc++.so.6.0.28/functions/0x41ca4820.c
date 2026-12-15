// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strncmp、strlen、FUN_41c9ed10、FUN_41c9db84、FUN_41c9f628，使用字符串 "_GLOBAL_"，并访问全局量 LAB_41ca4b52，根据条件分支处理。
// 名称：FUN_41ca4820
// 地址：0x41ca4820
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

uint FUN_41ca4820(byte *param_1,code *param_2,undefined4 param_3)

{
  byte bVar1;
  code *pcVar2;
  int iVar3;
  size_t sVar4;
  byte *pbVar5;
  byte bVar6;
  byte **ppbVar7;
  byte **ppbVar8;
  uint uVar9;
  byte *pbVar10;
  byte **ppbVar11;
  int iVar12;
  undefined4 uVar13;
  byte *pbVar14;
  int iVar15;
  bool bVar16;
  byte *local_1b8;
  byte **local_1b4;
  byte *local_1b0;
  byte *local_1ac;
  uint local_1a8;
  byte *local_1a4;
  byte **local_1a0;
  int local_19c;
  uint local_198;
  undefined1 *local_194;
  undefined4 local_190;
  size_t local_18c;
  undefined4 local_188;
  undefined4 uStack_184;
  undefined4 local_180;
  undefined4 uStack_17c;
  undefined4 local_178;
  undefined1 auStack_174 [256];
  int local_74;
  undefined1 local_70;
  code *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 uStack_60;
  int local_5c;
  int local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  int local_44;
  undefined4 local_40;
  int local_3c;
  int local_38;
  undefined4 uStack_34;
  int local_30;
  undefined4 local_2c;

  bVar6 = *param_1;
  if ((bVar6 == 0x5f) && (param_1[1] == 0x5a)) {
    iVar3 = 1;
  }
  else {
    iVar3 = strncmp((char *)param_1,"_GLOBAL_",8);
    if ((iVar3 == 0) && (bVar1 = param_1[8], bVar1 == 0x24 || (bVar1 == 0x5f || bVar1 == 0x2e))) {
      bVar1 = param_1[9];
      if (bVar1 == 0x49 || bVar1 == 0x44) {
        if (param_1[10] == 0x5f) {
          if (bVar1 == 0x49) {
            iVar3 = 2;
          }
          else {
            iVar3 = 3;
          }
        }
        else {
          iVar3 = 0;
        }
      }
      else {
        iVar3 = 0;
      }
    }
    else {
      iVar3 = 0;
    }
  }
  local_18c = strlen((char *)param_1);
  local_1a8 = 0x11;
  local_198 = local_18c * 2;
  local_1ac = param_1 + local_18c;
  sVar4 = local_18c;
  if (0x800 < local_198) {
    sVar4 = 0;
  }
  local_19c = 0;
  local_190 = 0;
  local_188 = 0;
  uStack_184 = 0;
  local_180 = 0;
  uStack_17c = 0;
  local_178 = 0;
  if (0x800 < local_198) {
    return sVar4;
  }
  ppbVar7 = &local_1b8 + sVar4 * -8;
  iVar15 = -(sVar4 * 4 + 7 & 0xfffffff8);
  local_194 = (undefined1 *)((int)ppbVar7 + iVar15);
  local_1b0 = param_1;
  local_1a0 = ppbVar7;
  if (iVar3 == 1) {
    if (bVar6 != 0x5f) {
      return 0;
    }
    if (param_1[1] != 0x5a) {
      return 0;
    }
    local_1a4 = param_1 + 2;
    iVar3 = FUN_41c9ed10(&local_1b0,1);
    if ((local_1a8 & 1) == 0) {
LAB_41ca4b52:
      bVar6 = *local_1a4;
    }
    else {
      bVar6 = *local_1a4;
      pbVar14 = local_1a4;
      ppbVar8 = local_1a0;
      iVar12 = local_19c;
      while (local_1a4 = pbVar14, local_1a0 = ppbVar8, local_19c = iVar12, bVar6 == 0x2e) {
        uVar9 = (uint)pbVar14[1];
        bVar16 = 0x5e < uVar9;
        if (uVar9 != 0x5f) {
          bVar16 = 0x18 < uVar9 - 0x61;
        }
        if (!bVar16 || (uVar9 == 0x5f || uVar9 - 0x61 == 0x19)) {
          uVar9 = (uint)pbVar14[2];
          pbVar5 = pbVar14 + 2;
          bVar16 = 0x5e < uVar9;
          if (uVar9 != 0x5f) {
            bVar16 = 0x18 < uVar9 - 0x61;
          }
          if (!bVar16 || (uVar9 == 0x5f || uVar9 - 0x61 == 0x19)) {
            do {
              pbVar5 = pbVar5 + 1;
              uVar9 = (uint)*pbVar5;
              bVar16 = 0x5e < uVar9;
              if (uVar9 != 0x5f) {
                bVar16 = 0x18 < uVar9 - 0x61;
              }
            } while (!bVar16 || (uVar9 == 0x5f || uVar9 - 0x61 == 0x19));
          }
        }
        else {
          if (9 < uVar9 - 0x30) goto LAB_41ca4b52;
          uVar9 = (uint)*pbVar14;
          pbVar5 = pbVar14;
        }
        while ((uVar9 == 0x2e && (pbVar5[1] - 0x30 < 10))) {
          pbVar10 = pbVar5 + 2;
          bVar6 = pbVar5[2];
          while (uVar9 = (uint)bVar6, uVar9 - 0x30 < 10) {
            pbVar10 = pbVar10 + 1;
            bVar6 = *pbVar10;
          }
          pbVar5 = pbVar10;
        }
        if (iVar12 < (int)local_198) {
          ppbVar11 = ppbVar8 + iVar12 * 4;
          ppbVar11[1] = (byte *)0x0;
          local_19c = iVar12 + 1;
          if ((int)(pbVar5 + -(int)pbVar14) < 1) goto LAB_41ca4b2a;
          ppbVar11[1] = (byte *)0x0;
          ppbVar8[iVar12 * 4] = (byte *)0x0;
          ppbVar11[2] = pbVar14;
          ppbVar11[3] = pbVar5 + -(int)pbVar14;
        }
        else {
LAB_41ca4b2a:
          ppbVar11 = (byte **)0x0;
        }
        local_1a4 = pbVar5;
        iVar3 = FUN_41c9db84(&local_1b0,0x4e,iVar3,ppbVar11);
        pbVar14 = local_1a4;
        ppbVar8 = local_1a0;
        iVar12 = local_19c;
        bVar6 = *local_1a4;
      }
    }
    goto LAB_41ca495a;
  }
  if (1 < iVar3 - 2U) {
    local_1a4 = param_1;
    local_194 = (undefined1 *)((int)ppbVar7 + iVar15);
    iVar3 = FUN_41c9f628(&local_1b0);
    bVar6 = *local_1a4;
    goto LAB_41ca495a;
  }
  pbVar14 = param_1 + 0xb;
  if (iVar3 == 2) {
    uVar13 = 0x44;
  }
  else {
    uVar13 = 0x45;
  }
  if ((param_1[0xb] == 0x5f) && (param_1[0xc] == 0x5a)) {
    local_1a4 = param_1 + 0xd;
    local_194 = (undefined1 *)((int)ppbVar7 + iVar15);
    ppbVar8 = (byte **)FUN_41c9ed10(&local_1b0,0);
  }
  else {
    local_1a4 = pbVar14;
    local_194 = (undefined1 *)((int)ppbVar7 + iVar15);
    if (0 < (int)local_198) {
      local_1b4 = ppbVar7;
      local_194 = (undefined1 *)((int)ppbVar7 + iVar15);
      pbVar5 = (byte *)strlen((char *)pbVar14);
      ppbVar8 = local_1b4;
      local_19c = 1;
      local_1b4[1] = (byte *)0x0;
      if (pbVar5 != (byte *)0x0) {
        *ppbVar8 = (byte *)0x0;
        ppbVar8[2] = pbVar14;
        ppbVar8[3] = pbVar5;
        goto LAB_41ca4940;
      }
    }
    ppbVar8 = (byte **)0x0;
  }
LAB_41ca4940:
  iVar3 = FUN_41c9db84(&local_1b0,uVar13,ppbVar8,0);
  pbVar14 = local_1a4;
  sVar4 = strlen((char *)local_1a4);
  bVar6 = pbVar14[sVar4];
  local_1a4 = pbVar14 + sVar4;
LAB_41ca495a:
  if (bVar6 != 0 || iVar3 == 0) {
    return 0;
  }
  local_74 = 0;
  local_70 = 0;
  local_64 = 0;
  uStack_60 = 0;
  local_50 = 0;
  uStack_4c = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  local_6c = param_2;
  local_68 = param_3;
  FUN_41c9dc50(auStack_174,iVar3);
  if (local_58 < 0x800) {
    local_58 = 0;
  }
  local_30 = local_30 * local_3c;
  iVar12 = local_3c;
  if (local_3c < 1) {
    iVar12 = 1;
  }
  local_44 = (int)ppbVar7 + iVar12 * -8 + iVar15;
  iVar15 = local_30;
  if (local_30 < 1) {
    iVar15 = 1;
  }
  local_38 = local_44 + iVar15 * -8;
  local_2c = 0;
  FUN_41ca0544(auStack_174,0x11,iVar3);
  uVar13 = local_68;
  pcVar2 = local_6c;
  iVar3 = local_74;
  auStack_174[local_74] = 0;
  (*pcVar2)(auStack_174,iVar3,uVar13);
  return (uint)(local_5c == 0);
}
