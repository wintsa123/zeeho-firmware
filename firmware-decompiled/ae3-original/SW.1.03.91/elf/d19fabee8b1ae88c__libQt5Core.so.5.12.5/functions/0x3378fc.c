// 功能：功能未能确认；根据 *param_2 分派处理分支。
// rea decompile_all
// name: FUN_003378fc
// address: 0x3378fc
// body: available
// range: 0x3378fc-0x338177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003378fc(undefined8 *param_1,short *param_2,short *param_3,uint param_4,int param_5,
                 int param_6)

{
  bool bVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  undefined8 uVar8;
  uint uVar9;
  short *psVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  int iVar14;
  long lVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  long local_78 [4];
  long local_58;
  long lStack_50;
  long local_48;
  undefined8 local_40;
  uint local_38 [6];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined8 local_c;
  
  if (param_4 == 0) {
    iVar16 = 0x19;
    bVar6 = true;
  }
  else {
    if (((int)param_4 < 0) || (3 < (int)param_4)) {
      iVar16 = 3;
    }
    else {
      iVar16 = 0x19;
    }
    bVar6 = false;
  }
  local_20 = 1;
  local_14 = 1;
  param_5 = param_5 * 8;
  if (iVar16 == 3) {
    local_1c = 5;
    local_10 = 5;
  }
  else {
    local_1c = 3;
    local_10 = 3;
  }
  local_18 = 4;
  local_38[0] = 0xffffffff;
  local_38[1] = 0xffffffff;
  local_38[2] = 0xffffffff;
  local_c = 4;
  local_40 = *param_1;
  uVar2 = param_4 - 2;
  if (1 < uVar2) {
    if (!bVar6) {
      FUN_0033783c(&local_40,iVar16,(long)param_5,0x1b,(long)*(int *)(param_1 + 10));
    }
    bVar3 = bVar6;
    if (param_4 == 4) {
      bVar3 = true;
    }
    if (bVar3) {
      FUN_0033783c(&local_40,0x1b,(long)*(int *)(param_1 + 10),iVar16,(long)param_5);
    }
  }
  param_5 = param_5 + 8;
  bVar3 = false;
  bVar5 = false;
  bVar4 = false;
  bVar7 = false;
  do {
    uVar8 = local_40;
    if (param_3 <= param_2) {
      iVar17 = 3;
      iVar16 = local_c._4_4_;
      do {
        if (local_38[iVar16] != 0xffffffff) {
          FUN_00336dec(uVar8,0x20,local_38[iVar16] | 0x80,(long)(int)local_38[(long)iVar16 + 3],
                       local_38[(long)iVar16 + 6],0);
        }
        iVar17 = iVar17 + -1;
        iVar16 = (iVar16 + 1) % 3;
      } while (iVar17 != 0);
      return;
    }
    switch(*param_2) {
    case 3:
      bVar1 = (bool)(bVar4 ^ 1);
      if (param_6 == 0) {
        bVar1 = false;
      }
      if (bVar1) {
        local_78[2] = (long)*(int *)((long)param_1 + 0x44);
        bVar4 = true;
      }
      uVar19 = (uint)bVar1;
      psVar10 = param_2 + 1;
      goto LAB_00337b24;
    default:
      uVar19 = 0;
      psVar10 = (short *)FUN_00334520(param_1 + 0x38,param_2);
LAB_00337b24:
      uVar18 = 0;
      goto LAB_00337ba4;
    case 0x21:
    case 0x23:
    case 0x2e:
    case 0x30:
    case 0x3b:
    case 0x3d:
    case 0x48:
    case 0x4a:
      iVar17 = *(int *)(param_1[3] + ((long)param_2 - param_1[2] >> 1) * 4);
      if (iVar17 == 0) {
LAB_00337dc8:
        uVar9 = 0;
      }
      else {
        local_78[0] = (long)iVar17;
        uVar9 = 2;
        local_78[1] = local_78[0] + 8;
      }
      goto LAB_00337d70;
    case 0x22:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x2f:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x3c:
    case 0x3e:
    case 0x3f:
    case 0x40:
    case 0x49:
    case 0x4b:
    case 0x4c:
    case 0x4d:
      iVar17 = *(int *)(param_1[3] + ((long)param_2 - param_1[2] >> 1) * 4);
      if (iVar17 == 0) goto LAB_00337dc8;
      local_78[0] = (long)iVar17;
      uVar9 = 1;
LAB_00337d70:
      psVar10 = param_2 + 2;
      if ((*(int *)(param_1 + 0x38) != 0) && ((param_2[1] & 0xfc00U) == 0xd800)) {
        psVar10 = param_2 + 3;
      }
      break;
    case 0x27:
    case 0x28:
    case 0x34:
    case 0x35:
    case 0x41:
    case 0x42:
    case 0x4e:
    case 0x4f:
      iVar17 = *(int *)(param_1[3] + ((long)param_2 - param_1[2] >> 1) * 4);
      if (iVar17 == 0) {
        uVar9 = 0;
      }
      else {
        local_78[0] = (long)iVar17;
        uVar9 = 2;
        local_78[1] = local_78[0] + 8;
      }
      psVar10 = param_2 + 3;
      if ((*(int *)(param_1 + 0x38) != 0) && ((param_2[2] & 0xfc00U) == 0xd800)) {
        psVar10 = param_2 + 4;
      }
      break;
    case 0x55:
    case 0x57:
      iVar17 = *(int *)(param_1[3] + ((long)param_2 - param_1[2] >> 1) * 4);
      if (iVar17 == 0) {
LAB_00337e7c:
        uVar9 = 0;
      }
      else {
        local_78[0] = (long)iVar17;
        uVar9 = 2;
        local_78[1] = local_78[0] + 8;
      }
      goto LAB_00337e48;
    case 0x56:
    case 0x58:
    case 0x59:
    case 0x5a:
      iVar17 = *(int *)(param_1[3] + ((long)param_2 - param_1[2] >> 1) * 4);
      if (iVar17 == 0) goto LAB_00337e7c;
      local_78[0] = (long)iVar17;
      uVar9 = 1;
LAB_00337e48:
      psVar10 = param_2 + 1;
      break;
    case 0x5b:
    case 0x5c:
      iVar17 = *(int *)(param_1[3] + ((long)param_2 - param_1[2] >> 1) * 4);
      if (iVar17 == 0) goto LAB_00337eb0;
      local_78[0] = (long)iVar17;
      uVar9 = 2;
      local_78[1] = local_78[0] + 8;
      goto LAB_00337c04;
    case 0x6e:
    case 0x6f:
    case 0x70:
      if (*param_2 == 0x70) {
        uVar19 = (uint)(ushort)param_2[1];
      }
      else {
        uVar19 = 0x11;
      }
      psVar10 = param_2 + (int)uVar19;
      iVar17 = *(int *)(param_1[3] + ((long)param_2 - param_1[2] >> 1) * 4);
      if (iVar17 == 0) {
LAB_00337ef8:
        uVar9 = 0;
      }
      else {
        uVar9 = FUN_00333b78(psVar10);
        if (uVar9 == 1) {
          local_78[0] = (long)iVar17;
        }
        else {
          if (uVar9 != 2) goto LAB_00337ef8;
          local_78[0] = (long)iVar17;
          local_78[1] = local_78[0] + 8;
        }
      }
      break;
    case 0x75:
      if (param_6 == 0) {
        uVar19 = 0;
      }
      else {
        if ((*(int *)(param_1 + 0x13) == 0) || (bVar4)) {
          uVar19 = 0;
        }
        else {
          local_78[2] = (long)*(int *)((long)param_1 + 0x44);
          uVar19 = 1;
          bVar4 = true;
        }
        if ((*(int *)(param_1 + 0xc) != 0) && (!bVar7)) {
          local_78[(long)(int)uVar19 + 2] = (long)*(int *)(param_1 + 0xc);
          uVar19 = uVar19 + 1;
          bVar7 = true;
        }
      }
      if ((*(int *)(param_1 + 0xd) == 0) || (bVar3)) {
        uVar18 = 0;
      }
      else {
        bVar3 = true;
        uVar18 = 1;
        local_58 = (long)*(int *)(param_1 + 0xd);
      }
      psVar10 = param_2 + 2;
      goto LAB_00337ba4;
    case 0x79:
      iVar17 = *(int *)(param_1[3] + ((long)param_2 - param_1[2] >> 1) * 4);
      if (iVar17 != 0) {
        param_2 = param_2 + *(int *)(param_1[3] + ((long)param_2 + (2 - param_1[2]) >> 1) * 4);
LAB_00337c00:
        local_78[0] = (long)iVar17;
        uVar9 = 1;
        goto LAB_00337c04;
      }
      goto LAB_00337eb0;
    case 0x7e:
    case 0x7f:
    case 0x80:
    case 0x81:
    case 0x82:
    case 0x83:
    case 0x85:
    case 0x89:
    case 0x8a:
    case 0x8d:
      psVar10 = param_2 + 2;
      uVar18 = 0;
      uVar9 = 1;
      local_78[0] = (long)*(int *)(param_1[3] + ((long)param_2 - param_1[2] >> 1) * 4);
      goto LAB_00337c2c;
    case 0x86:
    case 0x8b:
      uVar11 = (ulong)(ushort)param_2[2];
      local_58 = (long)*(int *)((long)param_1 + 0x44) + uVar11 * 0x10;
      lStack_50 = uVar11 * 0x10 + 8 + (long)*(int *)((long)param_1 + 0x44);
      if ((*(int *)(param_1 + 0xd) == 0) || (bVar3)) {
        uVar18 = 2;
      }
      else {
        local_48 = (long)*(int *)(param_1 + 0xd);
        bVar3 = true;
        uVar18 = 3;
      }
      bVar1 = *(char *)(param_1[5] + uVar11) == '\0';
      if (bVar1) {
        local_78[0] = (long)*(int *)(param_1 + 8) + uVar11 * 8;
      }
      uVar9 = (uint)bVar1;
      psVar10 = param_2 + 3;
      goto LAB_00337c2c;
    case 0x87:
    case 0x8c:
      lVar15 = (ulong)(ushort)param_2[2] * 0x10;
      local_58 = *(int *)((long)param_1 + 0x44) + lVar15;
      lStack_50 = lVar15 + 8 + (long)*(int *)((long)param_1 + 0x44);
      if ((*(int *)(param_1 + 0xd) == 0) || (bVar3)) {
        uVar18 = 2;
      }
      else {
        local_48 = (long)*(int *)(param_1 + 0xd);
        bVar3 = true;
        uVar18 = 3;
      }
      psVar10 = param_2 + 3;
      uVar9 = 2;
      local_78[0] = (long)*(int *)(param_1[3] + ((long)param_2 - param_1[2] >> 1) * 4);
      local_78[1] = (long)*(int *)(param_1 + 8) + (ulong)(ushort)param_2[2] * 8;
      goto LAB_00337c2c;
    case 0x88:
      if ((ushort)(param_2[(ushort)param_2[1]] - 0x7aU) < 2) {
        iVar17 = *(int *)(param_1[3] + ((long)param_2 - param_1[2] >> 1) * 4);
        goto LAB_00337c00;
      }
LAB_00337eb0:
      uVar9 = 0;
LAB_00337c04:
      psVar10 = param_2 + 2;
      break;
    case 0x97:
    case 0x99:
    case 0x9d:
    case 0x9f:
      bVar1 = (bool)(param_6 != 0 & (bVar7 ^ 1U));
      if (bVar1) {
        local_78[2] = (long)*(int *)(param_1 + 0xc);
        bVar7 = true;
      }
      uVar19 = (uint)bVar1;
      if ((*(int *)((long)param_1 + 100) == 0) || (bVar5)) {
        uVar18 = 0;
      }
      else {
        local_58 = (long)*(int *)((long)param_1 + 100);
        uVar18 = 1;
        bVar5 = true;
      }
      psVar10 = param_2 + (ulong)(ushort)param_2[1] + 3;
      goto LAB_00337ba4;
    case 0x9c:
      if (!bVar5) {
        local_58 = (long)*(int *)((long)param_1 + 100);
      }
      uVar18 = (uint)!bVar5;
      psVar10 = param_2 + 1;
      uVar19 = 0;
      bVar5 = true;
LAB_00337ba4:
      param_2 = psVar10;
      if (uVar2 < 2) {
        uVar9 = 0;
        goto LAB_00337c3c;
      }
      goto LAB_00338054;
    }
    uVar18 = 0;
LAB_00337c2c:
    if (uVar2 < 2) {
      uVar19 = 0;
LAB_00337c3c:
      param_5 = param_5 + uVar9 * 8;
      param_2 = psVar10;
    }
    else {
      for (lVar15 = 0; iVar17 = param_5 + (int)lVar15 * 8, (int)lVar15 < (int)uVar9;
          lVar15 = lVar15 + 1) {
        if (!bVar6) {
          FUN_0033783c(&local_40,iVar16,(long)iVar17,0x1b,local_78[lVar15]);
        }
        bVar1 = bVar6;
        if (param_4 == 4) {
          bVar1 = true;
        }
        if (bVar1) {
          FUN_0033783c(&local_40,0x1b,local_78[lVar15],iVar16,(long)iVar17);
        }
      }
      param_5 = param_5 + uVar9 * 8;
      uVar19 = 0;
      param_2 = psVar10;
    }
LAB_00338054:
    if ((param_4 & 0xfffffffd) != 1) {
      for (lVar15 = 0; iVar17 = param_5 + (int)lVar15 * 8, (int)lVar15 < (int)uVar18;
          lVar15 = lVar15 + 1) {
        if (!bVar6) {
          FUN_0033783c(&local_40,iVar16,(long)iVar17,0x1b,local_78[lVar15 + 4]);
        }
        bVar1 = bVar6;
        if (param_4 == 4) {
          bVar1 = true;
        }
        if (bVar1) {
          FUN_0033783c(&local_40,0x1b,local_78[lVar15 + 4],iVar16,(long)iVar17);
        }
      }
    }
    param_5 = param_5 + uVar18 * 8;
    if (param_4 != 1 && param_4 != 4) {
      for (lVar15 = 0; (int)lVar15 < (int)uVar19; lVar15 = lVar15 + 1) {
        lVar12 = (long)(param_5 + (int)lVar15 * 8);
        if (bVar6) {
          iVar17 = 0x1b;
          lVar13 = local_78[lVar15 + 2];
          iVar14 = iVar16;
        }
        else {
          lVar13 = lVar12;
          lVar12 = local_78[lVar15 + 2];
          iVar17 = iVar16;
          iVar14 = 0x1b;
        }
        FUN_0033783c(&local_40,iVar17,lVar13,iVar14,lVar12);
      }
    }
    param_5 = param_5 + uVar19 * 8;
  } while( true );
}

