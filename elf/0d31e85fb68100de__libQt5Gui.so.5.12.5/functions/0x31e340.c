// 功能：功能未能确认；可见对 qt_pointMultiplier 的调用。
// rea decompile_all
// name: qt_convertMargins
// address: 0x31e340
// body: available
// range: 0x31e340-0x31e503 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qt_convertMargins(QMarginsF const&, QPageLayout::Unit, QPageLayout::Unit) */

undefined1  [16] qt_convertMargins(double *param_1,int param_2,int param_3)

{
  int iVar1;
  double dVar2;
  double dVar3;
  undefined1 auVar4 [16];
  double dVar5;
  double dVar6;
  double dVar7;
  double local_20;
  
  if (param_2 == param_3) {
LAB_0031e3d8:
    local_20 = *param_1;
  }
  else {
    dVar5 = *param_1;
    dVar2 = -dVar5;
    if (0.0 <= dVar5) {
      dVar2 = dVar5;
    }
    if (dVar2 <= 1e-12) {
      dVar2 = param_1[1];
      if (dVar2 < 0.0) {
        dVar2 = -dVar2;
      }
      if (dVar2 <= 1e-12) {
        dVar2 = param_1[2];
        if (dVar2 < 0.0) {
          dVar2 = -dVar2;
        }
        if (dVar2 <= 1e-12) {
          dVar2 = param_1[3];
          if (dVar2 < 0.0) {
            dVar2 = -dVar2;
          }
          if (dVar2 <= 1e-12) goto LAB_0031e3d8;
        }
      }
    }
    if (param_3 == 1) {
      dVar2 = (double)qt_pointMultiplier(param_2);
      iVar1 = FUN_001fa1e0(dVar2 * *param_1);
      local_20 = (double)iVar1;
      FUN_001fa1e0(dVar2 * param_1[1]);
      FUN_001fa1e0(dVar2 * param_1[2]);
      FUN_001fa1e0(dVar2 * param_1[3]);
    }
    else {
      if (param_2 == 1) {
        dVar7 = param_1[1];
        dVar6 = param_1[2];
        dVar2 = param_1[3];
      }
      else {
        dVar2 = (double)qt_pointMultiplier(param_2);
        dVar5 = dVar2 * *param_1;
        dVar7 = dVar2 * param_1[1];
        dVar6 = dVar2 * param_1[2];
        dVar2 = dVar2 * param_1[3];
      }
      dVar3 = (double)qt_pointMultiplier(param_3);
      iVar1 = FUN_001fa1e0((dVar5 * 100.0) / dVar3);
      local_20 = (double)iVar1 / 100.0;
      FUN_001fa1e0((dVar7 * 100.0) / dVar3);
      FUN_001fa1e0((dVar6 * 100.0) / dVar3);
      FUN_001fa1e0((dVar2 * 100.0) / dVar3);
    }
  }
  auVar4._8_8_ = 0;
  auVar4._0_8_ = local_20;
  return auVar4;
}

