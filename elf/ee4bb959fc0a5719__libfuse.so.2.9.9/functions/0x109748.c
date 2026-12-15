// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_00109748
// address: 0x109748
// body: available
// range: 0x109748-0x109853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x109788 to 0x108600 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00109748(undefined8 param_1,undefined8 param_2,long param_3,long param_4)

{
  int iVar1;
  char *__assertion;
  long lVar2;
  uint __line;
  
  if (param_3 != 0) {
    if (*(int *)(param_3 + 0x74) != -1) {
      __assertion = "wnode->treelock == TREELOCK_WRITE";
      __line = 0x399;
      goto LAB_00109788;
    }
    *(undefined4 *)(param_3 + 0x74) = 0;
  }
  lVar2 = FUN_0010970c();
  while( true ) {
    if ((lVar2 == param_4) || (*(long *)(lVar2 + 0x10) == 1)) {
      return;
    }
    iVar1 = *(int *)(lVar2 + 0x74);
    if (iVar1 == 0) break;
    if (iVar1 == -0x80000000) {
      __assertion = "node->treelock != TREELOCK_WAIT_OFFSET";
      __line = 0x3a0;
      goto LAB_00109788;
    }
    if (iVar1 == -1) {
      __assertion = "node->treelock != TREELOCK_WRITE";
      __line = 0x3a1;
      goto LAB_00109788;
    }
    iVar1 = iVar1 + -1;
    if (iVar1 == -0x80000000) {
      iVar1 = 0;
    }
    *(int *)(lVar2 + 0x74) = iVar1;
    lVar2 = *(long *)(lVar2 + 0x20);
  }
  __assertion = "node->treelock != 0";
  __line = 0x39f;
LAB_00109788:
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"fuse.c",__line,"unlock_path");
}

