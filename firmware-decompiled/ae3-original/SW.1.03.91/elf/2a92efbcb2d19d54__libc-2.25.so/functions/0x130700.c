// 功能：功能未能确认；函数体调用了 FUN_00201228、FUN_00202bc0。
// rea decompile_all
// name: frexpl
// address: 0x130700
// body: available
// range: 0x130700-0x1307a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] frexpl(undefined1 param_1 [16],int *param_2)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined8 local_10;
  
  lVar3 = param_1._0_8_;
  *param_2 = 0;
  uVar1 = param_1._8_8_ & 0x7fffffffffffffff;
  if ((0x7ffeffffffffffff < uVar1) || (uVar1 == 0 && lVar3 == 0)) {
    auVar4 = FUN_00201228(lVar3);
    return auVar4;
  }
  iVar2 = -0x3ffe;
  if (uVar1 < 0x1000000000000) {
    param_1 = FUN_00202bc0(lVar3,0);
    iVar2 = -0x4070;
    uVar1 = param_1._8_8_ & 0x7fffffffffffffff;
  }
  local_10 = param_1._0_8_;
  *param_2 = iVar2 + (uint)(ushort)(uVar1 >> 0x30);
  auVar4._8_8_ = param_1._8_8_ & 0x8000ffffffffffff | 0x3ffe000000000000;
  auVar4._0_8_ = local_10;
  return auVar4;
}

