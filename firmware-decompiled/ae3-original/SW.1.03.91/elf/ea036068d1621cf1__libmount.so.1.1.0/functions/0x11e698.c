// 功能：功能未能确认；可见对 __assert_fail、strcmp 的调用。
// rea decompile_all
// name: FUN_0011e698
// address: 0x11e698
// body: available
// range: 0x11e698-0x11e74b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11e6d8 to 0x10cc70 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0011e698(int *param_1)

{
  int iVar1;
  long lVar2;
  
  if (*param_1 == 1) {
    if (((uint)param_1[0x31] >> 0x1b & 1) == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("(cxt->flags & MNT_FL_MOUNTOPTS_FIXED)","libmount/src/context.c",0x906,
                    "mnt_context_propagation_only");
    }
    if ((((*(int **)(param_1 + 0x20) != param_1 + 0x20) &&
         ((*(ulong *)(param_1 + 0x1a) & 0xffffffffffff7fff) == 0)) &&
        (lVar2 = *(long *)(param_1 + 6), lVar2 != 0)) &&
       ((*(char **)(lVar2 + 0x58) == (char *)0x0 ||
        (iVar1 = strcmp(*(char **)(lVar2 + 0x58),"none"), iVar1 == 0)))) {
      if (*(char **)(lVar2 + 0x30) == (char *)0x0) {
        return true;
      }
      iVar1 = strcmp(*(char **)(lVar2 + 0x30),"none");
      return iVar1 == 0;
    }
  }
  return false;
}

