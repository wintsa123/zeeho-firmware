// 功能：功能未能确认；可见对 OPENSSL_gmtime_adj、memcpy 的调用。
// rea decompile_all
// name: FUN_0017f770
// address: 0x17f770
// body: available
// range: 0x17f770-0x17fcb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0017f770(void *param_1,int *param_2)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  long lVar13;
  byte *pbVar14;
  int iVar15;
  byte *pbVar16;
  uint local_58;
  int local_4c;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  if (param_2[1] == 0x17) {
    local_4c = 5;
    iVar11 = 6;
    uVar9 = (uint)*(ulong *)(param_2 + 4);
    iVar7 = 0xd;
    if ((*(ulong *)(param_2 + 4) & 0x100) == 0) {
      iVar7 = 0xb;
    }
  }
  else {
    if (param_2[1] != 0x18) {
      return 0;
    }
    local_4c = 6;
    iVar11 = 7;
    uVar9 = (uint)*(ulong *)(param_2 + 4);
    iVar7 = 0xd;
    if ((*(ulong *)(param_2 + 4) & 0x100) != 0) {
      iVar7 = 0xf;
    }
  }
  uVar12 = uVar9 >> 8 & 1;
  iVar1 = *param_2;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_8 = 0;
  pbVar16 = *(byte **)(param_2 + 2);
  if (iVar1 < iVar7) {
    return 0;
  }
  local_58 = uVar9 >> 8 & 1 ^ 1;
  iVar7 = 0;
  pbVar14 = pbVar16;
  do {
    iVar6 = (int)pbVar14;
    iVar15 = (int)pbVar16;
    iVar5 = iVar6 - iVar15;
    uVar9 = local_58;
    if (local_4c != iVar7) {
      uVar9 = 0;
    }
    if (((uVar9 != 0) && (uVar9 = *pbVar14 - 0x2b & 0xff, uVar9 < 0x30)) &&
       ((0x800000000005U >> ((ulong)uVar9 & 0x3f) & 1) != 0)) break;
    iVar5 = FUN_001bf340(*pbVar14,4);
    if (iVar5 == 0) {
      return 0;
    }
    bVar2 = *pbVar14;
    if ((iVar6 - iVar15) + 1 == iVar1) {
      return 0;
    }
    iVar5 = FUN_001bf340(pbVar14[1],4);
    if (iVar5 == 0) {
      return 0;
    }
    iVar5 = (iVar6 - iVar15) + 2;
    iVar15 = (uint)pbVar14[1] + (bVar2 - 0x30) * 10;
    iVar6 = iVar15 + -0x30;
    if (iVar5 == iVar1) {
      return 0;
    }
    iVar8 = iVar7;
    if (param_2[1] == 0x17) {
      iVar8 = iVar7 + 1;
    }
    if (iVar6 < *(int *)(&DAT_002944ec + (long)iVar8 * 4)) {
      return 0;
    }
    if (*(int *)(&DAT_00294510 + (long)iVar8 * 4) < iVar6) {
      return 0;
    }
    switch(iVar8) {
    case 0:
      local_28._4_4_ = iVar6 * 100 + -0x76c;
LAB_0017f958:
      break;
    case 1:
      if (param_2[1] != 0x17) {
        local_28._4_4_ = local_28._4_4_ + iVar6;
        goto LAB_0017f958;
      }
      if (iVar6 < 0x32) {
        iVar6 = iVar15 + 0x34;
      }
      local_28 = CONCAT44(iVar6,(int)local_28);
      break;
    case 2:
      local_28 = CONCAT44(local_28._4_4_,iVar15 + -0x31);
      break;
    case 3:
      if ((int)local_28 == 1) {
        uVar9 = local_28._4_4_ + 0x76c;
        if ((int)uVar9 % 400 == 0) {
          uVar10 = 1;
        }
        else {
          uVar10 = 0;
          if ((int)uVar9 % 100 != 0) {
            uVar10 = (uint)((uVar9 & 3) == 0);
          }
        }
        if ((int)(uVar10 + 0x1c) < iVar6) {
          return 0;
        }
        local_20._4_4_ = iVar15 + -0x12;
LAB_0017fb30:
        iVar15 = (int)local_28 + 0xe;
        uVar9 = local_28._4_4_ + 0x76b;
      }
      else {
        if (*(int *)(&DAT_00294534 + (long)(int)local_28 * 4) < iVar6) {
          return 0;
        }
        uVar9 = local_28._4_4_ + 0x76c;
        local_20._4_4_ = iVar6 + *(int *)(&DAT_00294564 + (long)(int)local_28 * 4) + -1;
        if ((int)local_28 < 2) goto LAB_0017fb30;
        if ((int)uVar9 % 400 == 0) {
          uVar10 = 1;
        }
        else {
          uVar10 = 0;
          if ((int)uVar9 % 100 != 0) {
            uVar10 = (uint)((uVar9 & 3) == 0);
          }
        }
        iVar15 = (int)local_28 + 2;
        local_20._4_4_ = local_20._4_4_ + uVar10;
      }
      local_30 = CONCAT44(iVar6,(undefined4)local_30);
      local_20 = CONCAT44(local_20._4_4_,
                          ((iVar15 * 0xd) / 5 + iVar6 + (int)uVar9 % 100 + ((int)uVar9 % 100) / 4 +
                           (int)uVar9 / 400 + ((int)uVar9 / 100) * 5 + 6) % 7);
      break;
    case 4:
      local_30 = CONCAT44(local_30._4_4_,iVar6);
      break;
    case 5:
      local_38 = CONCAT44(iVar6,(undefined4)local_38);
      break;
    case 6:
      local_38 = CONCAT44(local_38._4_4_,iVar6);
    }
    iVar7 = iVar7 + 1;
    pbVar14 = pbVar14 + 2;
  } while (iVar11 != iVar7);
  if ((param_2[1] == 0x18) && (pbVar16[iVar5] == 0x2e)) {
    if (uVar12 != 0) {
      return 0;
    }
    iVar7 = iVar5 + 1;
    if (iVar1 == iVar7) {
      return 0;
    }
    lVar13 = (long)iVar7;
    do {
      iVar5 = (int)lVar13;
      if (iVar1 <= iVar5) {
        bVar4 = iVar5 == iVar7;
        iVar7 = iVar1;
        if (bVar4) {
          return 0;
        }
        break;
      }
      pbVar14 = pbVar16 + lVar13;
      lVar13 = lVar13 + 1;
      iVar6 = FUN_001bf340(*pbVar14,4);
    } while (iVar6 != 0);
    if (iVar5 == iVar7) {
      return 0;
    }
  }
  bVar2 = pbVar16[iVar5];
  if (bVar2 == 0x5a) {
    iVar5 = iVar5 + 1;
  }
  else {
    if (uVar12 != 0) {
      return 0;
    }
    if (bVar2 != 0x2b && bVar2 != 0x2d) {
      return 0;
    }
    iVar7 = -1;
    if (bVar2 == 0x2d) {
      iVar7 = 1;
    }
    if (iVar5 + 5 != iVar1) {
      return 0;
    }
    iVar5 = iVar5 + 1;
    pbVar16 = pbVar16 + iVar5;
    iVar15 = 0;
    for (iVar6 = iVar11; iVar6 <= iVar11 + 1; iVar6 = iVar6 + 1) {
      iVar8 = FUN_001bf340(*pbVar16,4);
      if (iVar8 == 0) {
        return 0;
      }
      bVar2 = *pbVar16;
      iVar8 = FUN_001bf340(pbVar16[1],4);
      if (iVar8 == 0) {
        return 0;
      }
      iVar3 = (uint)pbVar16[1] + (bVar2 - 0x30) * 10 + -0x30;
      iVar8 = iVar6;
      if (param_2[1] == 0x17) {
        iVar8 = iVar6 + 1;
      }
      if (iVar3 < *(int *)(&DAT_002944ec + (long)iVar8 * 4)) {
        return 0;
      }
      if (*(int *)(&DAT_00294510 + (long)iVar8 * 4) < iVar3) {
        return 0;
      }
      if (param_1 != (void *)0x0) {
        if (iVar6 == iVar11) {
          iVar15 = iVar3 * 0xe10;
        }
        else if (iVar11 + 1 == iVar6) {
          iVar15 = iVar15 + iVar3 * 0x3c;
        }
      }
      iVar5 = iVar5 + 2;
      pbVar16 = pbVar16 + 2;
    }
    if ((iVar15 != 0) &&
       (iVar7 = OPENSSL_gmtime_adj(&local_38,0,(long)(iVar15 * iVar7)), iVar7 == 0)) {
      return 0;
    }
  }
  if (iVar5 != iVar1) {
    return 0;
  }
  if (param_1 != (void *)0x0) {
    memcpy(param_1,&local_38,0x38);
  }
  return 1;
}

