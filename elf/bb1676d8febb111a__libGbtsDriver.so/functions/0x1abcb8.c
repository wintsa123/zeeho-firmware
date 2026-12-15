// 功能：功能未能确认；可见对 CsrAbcspCancelTconfTimer、driver_get_module 的调用。
// rea decompile_all
// name: CsrAbcspStartTconfTimer
// address: 0x1abcb8
// body: available
// range: 0x1abcb8-0x1ac02b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrAbcspStartTconfTimer(void)

{
  uint uVar1;
  int iVar2;
  
  CsrAbcspCancelTconfTimer();
  iVar2 = driver_get_module();
  if (iVar2 == 0x820b) {
LAB_001abf5c:
    iVar2 = 3;
    goto LAB_001abfa8;
  }
  if (iVar2 < 0x820c) {
    if (iVar2 == 0x80f1) goto LAB_001abf6c;
    if (0x80f1 < iVar2) {
      if (iVar2 == 0x8203) goto LAB_001abf3c;
      if (iVar2 < 0x8204) {
        if (iVar2 == 0x8103) {
          iVar2 = 8;
          goto LAB_001abfa8;
        }
        if (iVar2 < 0x8104) {
          if (iVar2 == 0x8101) {
            iVar2 = 6;
            goto LAB_001abfa8;
          }
          if (iVar2 == 0x8102) {
            iVar2 = 7;
            goto LAB_001abfa8;
          }
        }
        else {
          if (iVar2 == 0x8201) goto LAB_001abf54;
          if (iVar2 == 0x8202) goto LAB_001abf44;
        }
      }
      else if (iVar2 < 0x8208) {
        if ((0x8205 < iVar2) || (iVar2 == 0x8204)) {
LAB_001abf44:
          iVar2 = 2;
          goto LAB_001abfa8;
        }
        if (iVar2 == 0x8205) goto LAB_001abf54;
      }
      else {
        if (iVar2 == 0x8208) {
LAB_001abf54:
          iVar2 = 2;
          goto LAB_001abfa8;
        }
        if (iVar2 == 0x820a) goto LAB_001abf3c;
      }
      goto LAB_001abf9c;
    }
    if (0x800a < iVar2) {
      if (iVar2 == 0x800f) goto LAB_001abfa4;
      if (iVar2 < 0x8010) {
        if (0x800b < iVar2) goto LAB_001abf34;
      }
      else if (iVar2 == 0x8010) goto LAB_001abf34;
      goto LAB_001abf9c;
    }
    if (0x8008 < iVar2) {
      iVar2 = 4;
      goto LAB_001abfa8;
    }
    if (iVar2 < 0x8003) {
      if (0x8000 < iVar2) {
LAB_001abf34:
        iVar2 = 1;
        goto LAB_001abfa8;
      }
      if (iVar2 == 0x8000) goto LAB_001abf5c;
    }
    else if (0x8006 < iVar2) goto LAB_001abf34;
LAB_001abf9c:
    iVar2 = -1;
  }
  else {
    if (iVar2 == 0x8702) {
LAB_001abf3c:
      iVar2 = 3;
      goto LAB_001abfa8;
    }
    if (0x8702 < iVar2) {
      if (iVar2 < 0x8a03) {
        if (0x8a00 < iVar2) {
          iVar2 = 6;
          goto LAB_001abfa8;
        }
        if (iVar2 == 0x8704) goto LAB_001abf3c;
        if (iVar2 < 0x8704) goto LAB_001abf6c;
        if (iVar2 == 0x8801) {
          iVar2 = 6;
          goto LAB_001abfa8;
        }
        if (iVar2 != 0x8901) goto LAB_001abf9c;
      }
      else if (iVar2 < 0x8c04) {
        if (iVar2 < 0x8c01) {
          if (iVar2 == 0x8b01) goto LAB_001abf44;
          goto LAB_001abf9c;
        }
      }
      else {
        if (iVar2 == 0x8d02) {
          iVar2 = 8;
          goto LAB_001abfa8;
        }
        if ((iVar2 != 0x8e01) && (iVar2 != 0x8d01)) goto LAB_001abf9c;
      }
LAB_001abfa4:
      iVar2 = 5;
      goto LAB_001abfa8;
    }
    if (iVar2 < 0x8413) {
      if (iVar2 < 0x8410) {
        if (iVar2 == 0x820d) goto LAB_001abfa4;
        if (iVar2 < 0x820d) goto LAB_001abf44;
        uVar1 = iVar2 - 0x8301;
joined_r0x001abe70:
        if (2 < uVar1) goto LAB_001abf9c;
      }
    }
    else if (iVar2 != 0x8418) {
      if (0x8418 < iVar2) {
        if (iVar2 != 0x8601) {
          if (iVar2 == 0x8701) goto LAB_001abf6c;
          if (iVar2 != 0x8501) goto LAB_001abf9c;
        }
        goto LAB_001abfa4;
      }
      uVar1 = iVar2 - 0x8414;
      goto joined_r0x001abe70;
    }
LAB_001abf6c:
    iVar2 = 6;
  }
LAB_001abfa8:
  if (iVar2 == 2) {
    DAT_004b9c30 = (**(code **)(g_profile_func + 0xe8))(150000,FUN_001ab61c,0,0);
  }
  else {
    DAT_004b9c30 = (**(code **)(g_profile_func + 0xe8))(250000,FUN_001ab61c,0,0);
  }
  return;
}

