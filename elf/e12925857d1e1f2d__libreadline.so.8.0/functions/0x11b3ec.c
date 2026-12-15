// 功能：功能未能确认；可见对 strncpy、rl_begin_undo_group 的调用。
// rea decompile_all
// name: FUN_0011b3ec
// address: 0x11b3ec
// body: available
// range: 0x11b3ec-0x11b48b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011b3ec(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  undefined8 uVar4;
  char acStack_18 [24];
  
  iVar2 = FUN_00118e74(acStack_18);
  pcVar3 = strncpy(&DAT_001531c4,acStack_18,0x10);
  pcVar3[0x10] = '\0';
  if (-1 < iVar2) {
    uVar1 = *param_1;
    _rl_callback_func = 0;
    _rl_want_redisplay = 1;
    if (iVar2 != 0x1b && iVar2 != 3) {
      rl_begin_undo_group();
      uVar4 = FUN_0011b32c(uVar1,iVar2,acStack_18);
      return uVar4;
    }
  }
  return 0xffffffff;
}

