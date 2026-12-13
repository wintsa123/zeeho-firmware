// 功能：功能未能确认；可见对 QTransform::type、QTransform::mapRect 的调用。
// rea decompile_all
// name: glyph_metrics_t::transformed
// address: 0x2879d4
// body: available
// range: 0x2879d4-0x287b03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* glyph_metrics_t::transformed(QTransform const&) const */

void glyph_metrics_t::transformed(QTransform *param_1)

{
  undefined8 uVar1;
  int iVar2;
  QTransform *in_x1;
  int *in_x8;
  double dVar3;
  double dVar4;
  double in_d2;
  double dVar5;
  double in_d3;
  double dVar6;
  double local_78;
  double dStack_70;
  double local_68;
  double dStack_60;
  QRectF aQStack_58 [88];
  
  iVar2 = QTransform::type(in_x1);
  if (iVar2 < 1) {
    uVar1 = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)in_x8 = *(undefined8 *)param_1;
    *(undefined8 *)(in_x8 + 2) = uVar1;
    *(undefined8 *)(in_x8 + 4) = *(undefined8 *)(param_1 + 0x10);
  }
  else {
    FUN_00287974(aQStack_58,(double)*(int *)(param_1 + 8) * 0.015625);
    QTransform::mapRect(aQStack_58);
    dVar6 = (double)*(int *)param_1 * 0.015625;
    dVar5 = (double)*(int *)(param_1 + 4) * 0.015625;
    dVar4 = (double)*(int *)(param_1 + 0x10) * 0.015625;
    dStack_60 = (double)*(int *)(param_1 + 0x14) * 0.015625;
    local_78 = dVar6;
    dStack_70 = dVar5;
    local_68 = dVar4;
    dVar3 = (double)QTransform::map((QTransform *)aQStack_58,(QLineF *)&local_78);
    in_x8[2] = (int)(in_d2 * 64.0);
    in_x8[3] = (int)(in_d3 * 64.0);
    *in_x8 = (int)(dVar3 * 64.0);
    in_x8[4] = (int)((dVar5 - dVar3) * 64.0);
    in_x8[5] = (int)((dVar6 - dVar4) * 64.0);
    in_x8[1] = (int)(dVar4 * 64.0);
  }
  return;
}

