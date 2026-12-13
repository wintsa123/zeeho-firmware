// 功能：功能未能确认；函数体调用了 FUN_001219a4。
// rea decompile_all
// name: FUN_001219e4
// address: 0x1219e4
// body: available
// range: 0x1219e4-0x121c5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x121c5c to 0x119fc0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001219e4(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  
  lVar1 = ___stack_chk_guard;
  iVar2 = FUN_001219a4(&__stack_chk_guard,0);
  if (iVar2 < 0x8304) {
    if (0x8300 < iVar2) {
      uVar3 = 6;
      goto LAB_00121a9c;
    }
    if (iVar2 != 0x800e) {
      if (iVar2 < 0x800f) {
        if (iVar2 < 0x8009) {
          if (0x8006 < iVar2) goto LAB_00121bb8;
          if (iVar2 - 0x8000U < 3) goto LAB_00121c20;
        }
        else {
          if (iVar2 == 0x800c) {
LAB_00121c20:
            uVar3 = 1;
            goto LAB_00121a9c;
          }
          uVar3 = 2;
          if (0x800c < iVar2) goto LAB_00121a9c;
          if (iVar2 < 0x800b) {
            uVar3 = 4;
            goto LAB_00121a9c;
          }
        }
        goto LAB_00121a50;
      }
      if (iVar2 == 0x8102) {
        uVar3 = 8;
        goto LAB_00121a9c;
      }
      if (0x8102 < iVar2) {
        if ((0x8200 < iVar2) && ((iVar2 < 0x8209 || (iVar2 - 0x820aU < 4)))) {
          uVar3 = 3;
          goto LAB_00121a9c;
        }
        goto LAB_00121a50;
      }
      if ((iVar2 != 0x8010) && (0x800f < iVar2)) {
        uVar3 = 7;
        if (iVar2 != 0x80f1) {
          uVar3 = 0;
        }
        goto LAB_00121a9c;
      }
    }
LAB_00121bb8:
    uVar3 = 2;
    goto LAB_00121a9c;
  }
  if (0x8704 < iVar2) {
    if (iVar2 == 0x8b01) {
      uVar3 = 0xe;
      goto LAB_00121a9c;
    }
    if (0x8b01 < iVar2) {
      if (iVar2 != 0x8d01) {
        if (0x8d01 < iVar2) {
          uVar3 = 0xf;
          if (iVar2 != 0x8e01) {
            uVar3 = 0;
          }
          goto LAB_00121a9c;
        }
        if (2 < iVar2 - 0x8c01U) goto LAB_00121a50;
      }
      goto LAB_00121bb0;
    }
    if (iVar2 == 0x8901) {
      uVar3 = 0xc;
      goto LAB_00121a9c;
    }
    if (0x8901 < iVar2) {
      uVar3 = 0xd;
      if (1 < iVar2 - 0x8a01U) {
        uVar3 = 0;
      }
      goto LAB_00121a9c;
    }
    uVar3 = 0xb;
    if (iVar2 == 0x8801) goto LAB_00121a9c;
    goto LAB_00121a50;
  }
  if (0x8700 < iVar2) {
    uVar3 = 10;
    goto LAB_00121a9c;
  }
  if (iVar2 < 0x8416) {
    if (0x8413 < iVar2) goto LAB_00121bb0;
    if (iVar2 - 0x8410U < 3) {
      uVar3 = 5;
      goto LAB_00121a9c;
    }
  }
  else {
    if (iVar2 == 0x8418) {
LAB_00121bb0:
      uVar3 = 5;
      goto LAB_00121a9c;
    }
    if (iVar2 < 0x8419) {
      if (iVar2 == 0x8416) {
        uVar3 = 5;
        goto LAB_00121a9c;
      }
    }
    else {
      if (iVar2 == 0x8501) goto LAB_00121c20;
      uVar3 = 9;
      if (iVar2 == 0x8601) goto LAB_00121a9c;
    }
  }
LAB_00121a50:
  uVar3 = 0;
LAB_00121a9c:
  if (lVar1 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}

