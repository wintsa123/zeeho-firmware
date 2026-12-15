// 功能：功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: QGridLayoutItem::effectiveMaxSize
// address: 0x3814a8
// body: available
// range: 0x3814a8-0x38158b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QGridLayoutItem::effectiveMaxSize(QSizeF const&) const */

undefined1  [16] QGridLayoutItem::effectiveMaxSize(QSizeF *param_1)

{
  uint uVar1;
  uint uVar2;
  double *in_x1;
  double dVar3;
  undefined1 auVar4 [16];
  double in_d1;
  double local_10;
  double local_8;
  
  local_10 = *in_x1;
  local_8 = in_x1[1];
  uVar1 = (**(code **)(*(long *)param_1 + 0x10))(param_1,2);
  uVar2 = (**(code **)(*(long *)param_1 + 0x10))(param_1,1);
  if ((uVar1 & uVar2 & 1) == 0) {
    dVar3 = (double)(**(code **)(*(long *)param_1 + 0x18))(param_1,1);
    if ((uVar1 & 1) == 0) {
      local_8 = in_d1;
    }
    if ((uVar2 & 1) == 0) {
      local_10 = dVar3;
    }
  }
  if (((local_10 < 0.0) || (local_8 < 0.0)) &&
     (dVar3 = (double)(**(code **)(*(long *)param_1 + 0x18))(param_1,2,&local_10), local_10 == -1.0)
     ) {
    local_10 = dVar3;
  }
  auVar4._8_8_ = 0;
  auVar4._0_8_ = local_10;
  return auVar4;
}

