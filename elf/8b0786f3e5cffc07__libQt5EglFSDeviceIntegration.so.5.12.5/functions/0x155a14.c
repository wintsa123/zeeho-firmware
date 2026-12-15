// 功能：功能未能确认；可见对 FT_DivFix 的调用。
// rea decompile_all
// name: FUN_00155a14
// address: 0x155a14
// body: available
// range: 0x155a14-0x155cf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00155a14(ulong *param_1,byte *param_2,long param_3)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  byte *local_8;
  
  local_8 = (byte *)*param_1;
  if (param_2 <= local_8) {
    return 0;
  }
  bVar5 = *local_8 == 0x2d;
  if (*local_8 == 0x2b || bVar5) {
    if (local_8 + 1 == param_2) {
      return 0;
    }
    pbVar1 = local_8 + 1;
    local_8 = local_8 + 1;
    if (*pbVar1 == 0x2d || *pbVar1 == 0x2b) {
      return 0;
    }
  }
  else {
    bVar5 = false;
  }
  pbVar1 = local_8;
  if (*local_8 == 0x2e) {
    bVar3 = false;
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_00154a54(&local_8,param_2);
    if (pbVar1 == local_8) {
      return 0;
    }
    if ((long)uVar6 < 0x8000) {
      uVar6 = (ulong)(uint)((int)uVar6 << 0x10);
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
  }
  if ((local_8 < param_2) && (*local_8 == 0x2e)) {
    lVar9 = 1;
    uVar8 = 0;
    while (local_8 = local_8 + 1, local_8 < param_2) {
      bVar2 = *local_8;
      if ((((bVar2 < 0x21) && ((0x100003600U >> ((ulong)bVar2 & 0x3f) & 1) != 0)) ||
          ((char)bVar2 < '\x01')) || (9 < (byte)(&DAT_001b6a68)[(int)(uint)bVar2])) break;
      if (lVar9 < 0xccccccc && (long)uVar8 < 0xccccccc) {
        uVar8 = (long)(char)(&DAT_001b6a68)[(int)(uint)bVar2] + uVar8 * 10;
        if (uVar6 == 0 && 0 < param_3) {
          param_3 = param_3 + -1;
        }
        else {
          lVar9 = lVar9 * 10;
        }
      }
    }
  }
  else {
    lVar9 = 1;
    uVar8 = 0;
  }
  pbVar1 = local_8 + 1;
  if ((pbVar1 < param_2) && ((*local_8 & 0xdf) == 0x45)) {
    local_8 = pbVar1;
    lVar7 = FUN_00154a54(&local_8,param_2);
    if (pbVar1 == local_8) {
      return 0;
    }
    if (1000 < lVar7) {
      bVar4 = false;
      bVar3 = true;
      goto LAB_00155b94;
    }
    if (lVar7 < -1000) {
      bVar4 = true;
      goto LAB_00155b94;
    }
    param_3 = param_3 + lVar7;
  }
  bVar4 = false;
LAB_00155b94:
  *param_1 = (ulong)local_8;
  if (uVar6 == 0 && uVar8 == 0) {
    return 0;
  }
  if (bVar3) {
LAB_00155cec:
    uVar6 = 0x7fffffff;
  }
  else {
    if (bVar4) {
      return 0;
    }
    for (; 0 < param_3; param_3 = param_3 + -1) {
      if (0xccccccb < (long)uVar6) goto LAB_00155cec;
      uVar6 = uVar6 * 10;
      if ((long)uVar8 < 0xccccccc) {
        uVar8 = uVar8 * 10;
      }
      else {
        if (lVar9 == 1) goto LAB_00155cec;
        lVar9 = lVar9 / 10;
      }
    }
    for (; param_3 != 0; param_3 = param_3 + 1) {
      uVar6 = uVar6 / 10;
      if (lVar9 < 0xccccccc) {
        lVar9 = lVar9 * 10;
      }
      else {
        uVar8 = uVar8 / 10;
      }
      if (uVar8 == 0 && uVar6 == 0) {
        return 0;
      }
    }
    if (uVar8 != 0) {
      lVar9 = FT_DivFix(uVar8,lVar9);
      uVar6 = uVar6 + lVar9;
    }
  }
  if (bVar5) {
    return -uVar6;
  }
  return uVar6;
}

