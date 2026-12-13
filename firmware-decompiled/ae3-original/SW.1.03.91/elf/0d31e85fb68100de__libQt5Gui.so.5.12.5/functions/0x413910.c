// 功能：功能未能确认；根据 uVar5 分派处理分支。
// rea decompile_all
// name: FUN_00413910
// address: 0x413910
// body: available
// range: 0x413910-0x413c4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00413910(uint *param_1)

{
  uint uVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined1 uVar4;
  uint uVar5;
  long lVar6;
  
  uVar1 = *param_1;
  uVar3 = FUN_004161b4(uVar1);
  uVar5 = (uVar3 & 0xffff) >> 8;
  uVar4 = (undefined1)((uVar3 & 0xffff) >> 8);
  if (1 < uVar1 - 0x953) {
    if ((uVar1 - 0xa72 < 2) || (uVar1 - 0x1cf5 < 2)) {
      uVar3 = 1;
      goto LAB_00413a44;
    }
    if ((uVar1 - 0x1ce2 < 7) || (uVar1 == 0x1ced)) {
      uVar3 = 10;
      goto LAB_00413a44;
    }
    if (((uVar1 - 0xa8f2 < 6) || (uVar1 - 0x1ce9 < 4)) || (uVar1 - 0x1cee < 4)) {
      uVar3 = 0x12;
      goto LAB_00413a44;
    }
    if (uVar1 - 0x17cb < 0x13) {
      if ((0x4017dUL >> ((ulong)(uVar1 - 0x17cb) & 0x3f) & 1) != 0) {
        uVar5 = 6;
        goto LAB_004139cc;
      }
    }
    else if (uVar1 == 0xa51) {
      uVar5 = 8;
LAB_004139cc:
      uVar3 = 7;
      goto LAB_00413a44;
    }
    if ((uVar1 & 0xfffffffd) == 0x11301) goto LAB_00413aac;
    if ((uVar1 == 0x1133c) || (uVar1 == 0xafb)) {
LAB_00413ab4:
      uVar3 = 3;
      goto LAB_00413a44;
    }
    if ((uVar1 == 0x980) || (uVar1 == 0xc80)) {
LAB_00413abc:
      uVar3 = 0xb;
      goto LAB_00413a44;
    }
    if (uVar1 == 0x17c6) goto LAB_00413ab4;
    if (uVar1 - 0x2010 < 2) goto LAB_00413abc;
    if (uVar1 == 0x25cc) {
      uVar3 = 0xc;
      goto LAB_00413a44;
    }
    uVar3 = uVar3 & 0x7f;
    uVar2 = (undefined1)uVar3;
    if (uVar3 < 0x20) goto LAB_00413a44;
    goto switchD_00413aec_caseD_4;
  }
LAB_00413aac:
  uVar3 = 8;
LAB_00413a44:
  uVar4 = (undefined1)uVar5;
  uVar2 = (undefined1)uVar3;
  if ((0xb1806U >> (ulong)(uVar3 & 0x1f) & 1) != 0) {
    lVar6 = 0;
    do {
      if (uVar1 == (&DAT_00468900)[lVar6]) {
        uVar4 = 4;
        uVar2 = 0x10;
        goto switchD_00413aec_caseD_4;
      }
      lVar6 = lVar6 + 1;
    } while (lVar6 != 0xc);
    uVar4 = 4;
    goto switchD_00413aec_caseD_4;
  }
  if (uVar3 != 7) {
    if ((0x40700U >> (ulong)(uVar3 & 0x1f) & 1) != 0) {
      uVar4 = 0xe;
    }
    goto switchD_00413aec_caseD_4;
  }
  switch(uVar5) {
  case 3:
    uVar4 = 2;
    break;
  case 6:
    uVar3 = uVar1 & 0xffffff80;
    if (uVar3 != 0x900) {
      if (uVar3 == 0xa00) goto LAB_00413bf8;
      if (uVar3 != 0xa80) {
        if (uVar3 == 0xb00) {
          uVar4 = 5;
          break;
        }
        if (uVar3 != 0xb80) {
          if ((uVar1 & 0xffffff00) == 0xc00) goto LAB_00413c48;
LAB_00413bac:
          if ((uVar1 & 0xffffff80) != 0x1780) goto LAB_00413bb8;
          goto LAB_00413bf8;
        }
      }
    }
    goto LAB_00413c40;
  case 8:
    uVar3 = uVar1 & 0xffffff00;
    if (uVar3 != 0x900) {
      if (uVar3 != 0xa00) {
        if ((uVar1 & 0xffffff80) == 0xb00) {
LAB_00413bb8:
          uVar4 = 9;
          break;
        }
        if ((uVar1 & 0xffffff80) != 0xb80) {
          if (uVar3 == 0xc00) {
LAB_00413c48:
            uVar4 = 7;
            goto LAB_00413b40;
          }
LAB_00413bf0:
          if ((uVar1 & 0xffffff80) != 0xd00) goto LAB_00413bac;
        }
      }
LAB_00413bf8:
      uVar4 = 0xc;
      goto LAB_00413b40;
    }
LAB_00413c40:
    uVar4 = 9;
    goto LAB_00413b40;
  case 0xb:
    uVar3 = uVar1 & 0xffffff80;
    if (uVar3 == 0x900) goto LAB_00413c40;
    if ((uVar1 & 0xfffffd80) != 0x980) {
      if ((uVar1 & 0xffffff00) == 0xa00) goto LAB_00413bf8;
      if (uVar3 != 0xb00) {
        if (uVar3 == 0xc00) {
          uVar4 = 7;
          if (0xc42 < uVar1) {
            uVar4 = 9;
          }
          goto LAB_00413b40;
        }
        if (uVar3 == 0xc80) {
          uVar4 = 7;
          if (uVar1 - 0xcc3 < 0x14) {
            uVar4 = 9;
          }
          goto LAB_00413b40;
        }
        goto LAB_00413bf0;
      }
    }
    uVar4 = 0xc;
  }
switchD_00413aec_caseD_4:
  if (uVar1 == 0xb01) {
    uVar4 = 7;
  }
LAB_00413b40:
  *(undefined1 *)((long)param_1 + 0x12) = uVar2;
  *(undefined1 *)((long)param_1 + 0x13) = uVar4;
  return;
}

