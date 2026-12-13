// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: _nc_menu_cursor_pos
// address: 0x102358
// body: available
// range: 0x102358-0x1023bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d67d934c46c8b6d9bd58d29e8c0db3d9991f1121d42268ae6e0b07454cc8e6ae
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 _nc_menu_cursor_pos(long param_1,long param_2,int *param_3,int *param_4)

{
  short sVar1;
  undefined8 uVar2;
  
  if ((param_1 == 0 || param_4 == (int *)0x0) || (param_3 == (int *)0x0)) {
    uVar2 = 0xfffffffe;
  }
  else {
    if (param_2 == 0) {
      param_2 = *(long *)(param_1 + 0x60);
    }
    if ((*(ushort *)(param_1 + 0xb4) & 1) == 0) {
      uVar2 = 0xfffffff9;
    }
    else {
      sVar1 = *(short *)(param_2 + 0x36);
      *param_4 = ((int)*(short *)(param_1 + 0x18) + (int)*(short *)(param_1 + 0x14)) *
                 (int)*(short *)(param_2 + 0x38);
      *param_3 = ((int)sVar1 - (int)*(short *)(param_1 + 0x68)) * (int)*(short *)(param_1 + 0x1a);
      uVar2 = 0;
    }
  }
  return uVar2;
}

