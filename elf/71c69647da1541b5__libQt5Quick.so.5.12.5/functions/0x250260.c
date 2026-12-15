// 功能：调用 QQuickUniformAnimator::uniformChanged 处理状态变化。
// rea decompile_all
// name: FUN_00250260
// address: 0x250260
// body: available
// range: 0x250260-0x25030b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00250260(QQuickUniformAnimator *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  undefined8 local_8;
  
  if (param_2 == 0) {
    if (param_3 == 0) {
      QQuickUniformAnimator::uniformChanged(param_1,(QString *)param_4[1]);
    }
  }
  else if (param_2 == 10) {
    if ((*(code **)param_4[1] == QQuickUniformAnimator::uniformChanged) &&
       (((undefined8 *)param_4[1])[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
    }
  }
  else if (param_2 == 1) {
    if (param_3 == 0) {
      param_4 = (undefined8 *)*param_4;
      QQuickUniformAnimator::uniform();
      uVar1 = *param_4;
      *param_4 = local_8;
      local_8 = uVar1;
      FUN_0021a56c(&local_8);
    }
  }
  else if ((param_2 == 2) && (param_3 == 0)) {
    QQuickUniformAnimator::setUniform(param_1,(QString *)*param_4);
  }
  return;
}

