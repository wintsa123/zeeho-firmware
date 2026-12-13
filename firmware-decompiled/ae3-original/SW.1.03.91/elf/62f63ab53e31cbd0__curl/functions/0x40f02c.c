// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_0040f02c
// address: 0x40f02c
// body: available
// range: 0x40f02c-0x40f0cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3285ada28a321f6e1dd07fe6f4d6be475b7668fedb1d40f6ce3975f93598ca1d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40f074 to 0x402a20 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040f02c(int *param_1)

{
  int *piVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  
  piVar1 = param_1;
  for (uVar4 = 0; uVar4 < *(ulong *)(param_1 + 0x4b0); uVar4 = uVar4 + 1) {
    if ((*piVar1 == 1) && (*(long *)(piVar1 + 2) != 0)) {
      uVar2 = (ulong)(piVar1[4] - 1U);
      uVar3 = -(ulong)(piVar1[4] - 1U >> 0x1f) & 0xfffffff800000000 | uVar2 << 3;
      while( true ) {
        if ((int)uVar2 < 0) break;
        uVar2 = (ulong)((int)uVar2 - 1);
        free(*(void **)((long)*(void **)(piVar1 + 2) + uVar3));
        *(undefined8 *)(*(long *)(piVar1 + 2) + uVar3) = 0;
        uVar3 = uVar3 - 8;
      }
      free(*(void **)(piVar1 + 2));
      piVar1[2] = 0;
      piVar1[3] = 0;
    }
    piVar1 = piVar1 + 0xc;
  }
  free(*(void **)(param_1 + 0x4b4));
  free(param_1);
  return;
}

