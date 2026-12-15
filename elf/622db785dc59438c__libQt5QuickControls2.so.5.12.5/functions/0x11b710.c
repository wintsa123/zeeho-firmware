// 功能：功能未能确认；可见对 QColor::invalidate、QColor::redF 的调用。
// rea decompile_all
// name: QQuickColor::blend
// address: 0x11b710
// body: available
// range: 0x11b710-0x11b837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 326ce8e2fc96cdebcd226140f89e24c07d4e7efbda2adbf7e6622e1bec8e54e4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickColor::blend(QColor const&, QColor const&, double) const */

void QQuickColor::blend(QColor *param_1,QColor *param_2,double param_3)

{
  undefined8 uVar1;
  QColor *in_x2;
  undefined4 *in_x8;
  double dVar2;
  double dVar3;
  double dVar4;
  undefined4 local_10;
  undefined8 local_c;
  undefined2 local_4;
  
  if (0.0 < param_3) {
    if (param_3 < 1.0) {
      QColor::invalidate();
      dVar2 = (double)QColor::redF();
      dVar4 = 1.0 - param_3;
      dVar3 = (double)QColor::redF();
      QColor::setRedF(dVar3 * param_3 + dVar4 * dVar2);
      dVar2 = (double)QColor::greenF();
      dVar3 = (double)QColor::greenF();
      QColor::setGreenF(dVar3 * param_3 + dVar2 * dVar4);
      dVar2 = (double)QColor::blueF();
      dVar3 = (double)QColor::blueF();
      QColor::setBlueF(dVar3 * param_3 + dVar2 * dVar4);
      *in_x8 = local_10;
      *(undefined8 *)(in_x8 + 1) = local_c;
      goto LAB_0011b758;
    }
    *in_x8 = *(undefined4 *)in_x2;
    uVar1 = *(undefined8 *)(in_x2 + 4);
  }
  else {
    *in_x8 = *(undefined4 *)param_2;
    uVar1 = *(undefined8 *)(param_2 + 4);
    in_x2 = param_2;
  }
  *(undefined8 *)(in_x8 + 1) = uVar1;
  local_4 = *(undefined2 *)(in_x2 + 0xc);
LAB_0011b758:
  *(undefined2 *)(in_x8 + 3) = local_4;
  return;
}

