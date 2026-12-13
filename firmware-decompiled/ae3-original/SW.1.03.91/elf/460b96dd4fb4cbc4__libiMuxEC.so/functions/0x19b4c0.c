// 功能：功能未能确认；可见对 plist_new_plist_data、node_create 的调用。
// rea decompile_all
// name: FUN_0019b4c0
// address: 0x19b4c0
// body: available
// range: 0x19b4c0-0x19b573 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x19b524 to 0x190850 node_create (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x19b570 to 0x190850 node_create (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0019b4c0(undefined8 *param_1,uint param_2)

{
  uint uVar1;
  double *__ptr;
  ulong uVar2;
  undefined8 uVar3;
  
  __ptr = (double *)plist_new_plist_data();
  uVar1 = 1 << (ulong)(param_2 & 0x1f) & 0xff;
  if (uVar1 == 4) {
    uVar1 = *(uint *)*param_1;
    __ptr[1] = 3.95252516672997e-323;
    uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
    *(undefined4 *)(__ptr + 2) = 2;
    *__ptr = (double)(float)(uVar1 >> 0x10 | uVar1 << 0x10);
    uVar3 = node_create(0);
    return uVar3;
  }
  if (uVar1 == 8) {
    uVar2 = *(ulong *)*param_1;
    __ptr[1] = 3.95252516672997e-323;
    uVar2 = (uVar2 & 0xff00ff00ff00ff00) >> 8 | (uVar2 & 0xff00ff00ff00ff) << 8;
    uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
    *__ptr = (double)(uVar2 >> 0x20 | uVar2 << 0x20);
    *(undefined4 *)(__ptr + 2) = 2;
    uVar3 = node_create(0);
    return uVar3;
  }
  free(__ptr);
  return 0;
}

