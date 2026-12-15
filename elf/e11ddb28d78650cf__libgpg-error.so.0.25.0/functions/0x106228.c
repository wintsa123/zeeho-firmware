// 功能：功能未能确认；可见对 __assert_fail、__errno_location 的调用。
// rea decompile_all
// name: FUN_00106228
// address: 0x106228
// body: available
// range: 0x106228-0x106373 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 568058dcd6b36825a882a85f4d0aa9527305b5978e41cef3ec813634f57e7293
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10626c to 0x1041a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00106228(long param_1)

{
  int *piVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  code *pcVar5;
  
  pcVar5 = *(code **)(*(long *)(param_1 + 0x48) + 0x2080);
  if ((*(byte *)(param_1 + 2) & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("stream->flags.writing","estream.c",0x760,"flush_stream");
  }
  if (*(long *)(param_1 + 0x20) == 0) {
    iVar4 = 0;
  }
  else {
    if (pcVar5 == (code *)0x0) {
      piVar1 = __errno_location();
      *piVar1 = 0x5f;
      goto LAB_00106288;
    }
    lVar2 = 0;
    do {
      if (*(long *)(param_1 + 0x20) - lVar2 < 1) {
        iVar4 = 0;
        goto LAB_00106314;
      }
      lVar3 = (*pcVar5)(*(undefined8 *)(*(long *)(param_1 + 0x48) + 0x2050),
                        *(long *)(param_1 + 8) + lVar2);
      if (lVar3 == -1) {
        lVar3 = 0;
        iVar4 = -1;
      }
      else {
        iVar4 = 0;
      }
      lVar2 = lVar2 + lVar3;
    } while (iVar4 == 0);
    iVar4 = -1;
LAB_00106314:
    *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + lVar2;
    if (*(long *)(param_1 + 0x20) == lVar2) {
      *(long *)(*(long *)(param_1 + 0x48) + 0x2070) =
           *(long *)(*(long *)(param_1 + 0x48) + 0x2070) + lVar2;
      *(undefined8 *)(param_1 + 0x20) = 0;
      *(undefined8 *)(param_1 + 0x28) = 0;
    }
  }
  (*pcVar5)(*(undefined8 *)(*(long *)(param_1 + 0x48) + 0x2050),0,0);
  if (iVar4 == 0) {
    return 0;
  }
LAB_00106288:
  piVar1 = __errno_location();
  if (*piVar1 != 0xb) {
    lVar2 = *(long *)(param_1 + 0x48);
    if (*piVar1 == 0x20) {
      *(byte *)(lVar2 + 0x20b8) = *(byte *)(lVar2 + 0x20b8) | 4;
    }
    *(byte *)(lVar2 + 0x20b8) = *(byte *)(lVar2 + 0x20b8) | 1;
  }
  return 0xffffffff;
}

