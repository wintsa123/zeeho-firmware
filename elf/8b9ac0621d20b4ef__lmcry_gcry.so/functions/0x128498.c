// 功能：功能未能确认；可见对 glblFindTimezoneInfo、dbgprintf 的调用。
// rea decompile_all
// name: FUN_00128498
// address: 0x128498
// body: available
// range: 0x128498-0x128c83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00128498(undefined1 *param_1,long *param_2,int *param_3,undefined8 param_4,int param_5)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  char cVar10;
  long lVar11;
  undefined1 uVar12;
  byte **ppbVar13;
  undefined1 uVar14;
  undefined8 extraout_x8;
  undefined8 extraout_x8_00;
  undefined8 extraout_x8_01;
  undefined8 uVar15;
  undefined8 extraout_x8_02;
  undefined8 extraout_x8_03;
  int extraout_w9;
  int extraout_w9_00;
  int iVar16;
  undefined1 uVar17;
  char cVar18;
  int local_1c;
  byte *local_18;
  byte abStack_10 [16];
  
  local_1c = *param_3;
  local_18 = (byte *)*param_2;
  if (local_1c < 3) {
    return 0xfffff7c5;
  }
  if ((byte)(*local_18 - 0x30) < 10) {
    uVar4 = FUN_0012773c(&local_18,&local_1c);
    if (0x82 < uVar4 - 0x7b2) {
      return 0xfffff7c5;
    }
    if (*local_18 != 0x20) {
      return 0xfffff7c5;
    }
    local_18 = local_18 + 1;
  }
  else {
    uVar4 = 0;
  }
  pbVar1 = local_18;
  bVar2 = *local_18;
  if (bVar2 == 0x53) {
LAB_00128654:
    if ((local_18[1] & 0xdf) != 0x45) {
      return 0xfffff7c5;
    }
    if ((local_18[2] & 0xdf) != 0x50) {
      return 0xfffff7c5;
    }
    uVar17 = 9;
  }
  else if (bVar2 < 0x54) {
    if (bVar2 == 0x4a) goto LAB_00128694;
    if (bVar2 < 0x4b) {
      if (bVar2 == 0x44) goto LAB_00128b54;
      if (bVar2 == 0x46) goto LAB_00128a48;
      bVar3 = bVar2 == 0x41;
LAB_00128568:
      if (!bVar3) {
        return 0xfffff7c5;
      }
      if ((local_18[1] & 0xdf) == 0x50) {
        if ((local_18[2] & 0xdf) != 0x52) {
          return 0xfffff7c5;
        }
        uVar17 = 4;
      }
      else {
        if ((local_18[1] & 0xdf) != 0x55) {
          return 0xfffff7c5;
        }
        if ((local_18[2] & 0xdf) != 0x47) {
          return 0xfffff7c5;
        }
        uVar17 = 8;
      }
    }
    else {
      if (bVar2 == 0x4e) goto LAB_00128b14;
      if (bVar2 != 0x4f) {
        bVar3 = bVar2 == 0x4d;
        goto LAB_001285c8;
      }
LAB_00128ad4:
      if ((local_18[1] & 0xdf) != 0x43) {
        return 0xfffff7c5;
      }
      if ((local_18[2] & 0xdf) != 0x54) {
        return 0xfffff7c5;
      }
      uVar17 = 10;
    }
  }
  else if (bVar2 == 0x6a) {
LAB_00128694:
    if ((local_18[1] & 0xdf) == 0x41) {
      if ((local_18[2] & 0xdf) != 0x4e) {
        return 0xfffff7c5;
      }
      uVar17 = 1;
    }
    else {
      if ((local_18[1] & 0xdf) != 0x55) {
        return 0xfffff7c5;
      }
      if ((local_18[2] & 0xdf) == 0x4e) {
        uVar17 = 6;
      }
      else {
        if ((local_18[2] & 0xdf) != 0x4c) {
          return 0xfffff7c5;
        }
        uVar17 = 7;
      }
    }
  }
  else if (bVar2 < 0x6b) {
    if (bVar2 == 100) {
LAB_00128b54:
      if ((local_18[1] & 0xdf) != 0x45) {
        return 0xfffff7c5;
      }
      if ((local_18[2] & 0xdf) != 0x43) {
        return 0xfffff7c5;
      }
      uVar17 = 0xc;
    }
    else {
      if (bVar2 != 0x66) {
        bVar3 = bVar2 == 0x61;
        goto LAB_00128568;
      }
LAB_00128a48:
      if ((local_18[1] & 0xdf) != 0x45) {
        return 0xfffff7c5;
      }
      if ((local_18[2] & 0xdf) != 0x42) {
        return 0xfffff7c5;
      }
      uVar17 = 2;
    }
  }
  else if (bVar2 == 0x6e) {
LAB_00128b14:
    if ((local_18[1] & 0xdf) != 0x4f) {
      return 0xfffff7c5;
    }
    if ((local_18[2] & 0xdf) != 0x56) {
      return 0xfffff7c5;
    }
    uVar17 = 0xb;
  }
  else {
    if (0x6e < bVar2) {
      if (bVar2 == 0x6f) goto LAB_00128ad4;
      if (bVar2 != 0x73) {
        return 0xfffff7c5;
      }
      goto LAB_00128654;
    }
    bVar3 = bVar2 == 0x6d;
LAB_001285c8:
    if (!bVar3) {
      return 0xfffff7c5;
    }
    if ((local_18[1] & 0xdf) != 0x41) {
      return 0xfffff7c5;
    }
    if ((local_18[2] & 0xdf) == 0x52) {
      uVar17 = 3;
    }
    else {
      if ((local_18[2] & 0xdf) != 0x59) {
        return 0xfffff7c5;
      }
      uVar17 = 5;
    }
  }
  local_18 = local_18 + 3;
  if (local_1c == 3) {
    return 0xfffff7c5;
  }
  if (*local_18 != 0x20) {
    return 0xfffff7c5;
  }
  iVar5 = local_1c + -4;
  local_18 = pbVar1 + 4;
  if (pbVar1[4] == 0x20) {
    local_18 = pbVar1 + 5;
    iVar5 = local_1c + -5;
  }
  local_1c = iVar5;
  ppbVar13 = &local_18;
  iVar5 = FUN_0012773c(ppbVar13,&local_1c);
  if (0x1e < iVar5 - 1U) {
    return 0xfffff7c5;
  }
  if (local_1c == 0) {
    return 0xfffff7c5;
  }
  if (*local_18 != 0x20) {
    return 0xfffff7c5;
  }
  local_1c = local_1c + -1;
  local_18 = local_18 + 1;
  uVar6 = FUN_0012773c(ppbVar13,extraout_x8);
  uVar15 = extraout_x8_00;
  uVar7 = uVar6;
  if (0x7b2 < (int)uVar6 && uVar4 == 0) {
    if ((int)uVar6 < 0x834) {
      if (local_1c == 0) {
        return 0xfffff7c5;
      }
      if (*local_18 != 0x20) {
        return 0xfffff7c5;
      }
      local_1c = local_1c + -1;
      local_18 = local_18 + 1;
      uVar7 = FUN_0012773c(ppbVar13,extraout_x8_00);
      uVar15 = extraout_x8_01;
      uVar4 = uVar6;
    }
    else {
      uVar4 = 0;
    }
  }
  if (0x17 < uVar7) {
    return 0xfffff7c5;
  }
  if (local_1c == 0) {
    return 0xfffff7c5;
  }
  if (*local_18 != 0x3a) {
    return 0xfffff7c5;
  }
  local_1c = local_1c + -1;
  local_18 = local_18 + 1;
  uVar6 = FUN_0012773c(ppbVar13,uVar15);
  if (0x3b < uVar6) {
    return 0xfffff7c5;
  }
  if (local_1c == 0) {
    return 0xfffff7c5;
  }
  if (*local_18 != 0x3a) {
    return 0xfffff7c5;
  }
  local_1c = local_1c + -1;
  local_18 = local_18 + 1;
  uVar8 = FUN_0012773c(ppbVar13,extraout_x8_02);
  if (0x3c < uVar8) {
    return 0xfffff7c5;
  }
  if ((local_1c < 1) || (*local_18 != 0x2e)) {
    cVar18 = '\0';
    uVar9 = 0;
    iVar16 = extraout_w9;
  }
  else {
    local_1c = local_1c + -1;
    pbVar1 = local_18 + 1;
    local_18 = pbVar1;
    uVar9 = FUN_0012773c(ppbVar13,extraout_x8_03);
    cVar18 = (char)local_18 - (char)pbVar1;
    iVar16 = extraout_w9_00;
  }
  if (((iVar16 == 0) || (local_1c < 3)) || (*local_18 != 0x20)) {
LAB_00128898:
    uVar14 = 0;
    uVar12 = 0;
    cVar10 = '\0';
  }
  else {
    lVar11 = 0;
    while( true ) {
      local_18 = local_18 + 1;
      local_1c = local_1c + -1;
      if (local_1c < 1) break;
      if (lVar11 == 0xf) goto LAB_00128c10;
      if ((*local_18 == 0x3a) || (*local_18 == 0x20)) break;
      abStack_10[lVar11] = *local_18;
      lVar11 = lVar11 + 1;
    }
    if ((int)lVar11 == 0) goto LAB_00128898;
LAB_00128c10:
    abStack_10[(int)lVar11] = 0;
    lVar11 = glblFindTimezoneInfo(abStack_10);
    if (lVar11 == 0) {
      if (Debug != 0) {
        dbgprintf("ParseTIMESTAMP3164: invalid TZ string \'%s\' -- ignored\n",abStack_10);
      }
      goto LAB_00128898;
    }
    cVar10 = *(char *)(lVar11 + 8);
    uVar12 = *(undefined1 *)(lVar11 + 9);
    uVar14 = *(undefined1 *)(lVar11 + 10);
  }
  if (param_5 != 0 && uVar4 == 0) {
    if ((5 < local_1c) && (*local_18 == 0x20)) {
      lVar11 = 1;
      uVar4 = 0;
      do {
        pbVar1 = local_18 + lVar11;
        if (9 < (*pbVar1 - 0x30 & 0xff)) break;
        lVar11 = lVar11 + 1;
        uVar4 = ((uint)*pbVar1 + uVar4 * 10) - 0x30;
      } while (lVar11 != 5);
      if ((local_1c != 6) && (local_18[5] != 0x20)) {
        uVar4 = 0;
      }
      if (uVar4 - 2000 < 100) {
        local_18 = local_18 + 5;
        local_1c = local_1c + -5;
        goto LAB_00128930;
      }
    }
    uVar4 = 0;
  }
LAB_00128930:
  if ((0 < local_1c) && (*local_18 == 0x3a)) {
    local_18 = local_18 + 1;
    local_1c = local_1c + -1;
  }
  if (0 < local_1c) {
    if (*local_18 != 0x20) {
      return 0xfffff7c5;
    }
    local_18 = local_18 + 1;
    local_1c = local_1c + -1;
  }
  *param_2 = (long)local_18;
  *param_1 = 1;
  param_1[1] = uVar17;
  if (uVar4 != 0) {
    *(short *)(param_1 + 10) = (short)uVar4;
  }
  param_1[2] = (char)iVar5;
  param_1[3] = (char)uVar7;
  param_1[4] = (char)uVar6;
  param_1[5] = (char)uVar8;
  param_1[6] = cVar18;
  *(undefined4 *)(param_1 + 0xc) = uVar9;
  if (cVar10 != '\0') {
    param_1[7] = uVar14;
    param_1[8] = uVar12;
    param_1[9] = cVar10;
  }
  *param_3 = local_1c;
  return 0;
}

