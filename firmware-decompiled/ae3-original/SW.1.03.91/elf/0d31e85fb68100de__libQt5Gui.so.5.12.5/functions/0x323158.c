// 功能：功能未能确认；可见对 QPixmap::height、QPixmap::width 的调用。
// rea decompile_all
// name: qt_draw_tile
// address: 0x323158
// body: available
// range: 0x323158-0x323273 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qt_draw_tile(QPaintEngine*, double, double, double, double, QPixmap const&, double, double) */

void qt_draw_tile(QPaintEngine *param_1,double param_2,double param_3,double param_4,double param_5,
                 QPixmap *param_6,double param_7,double param_8)

{
  int iVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double local_40;
  double dStack_38;
  double local_30;
  double dStack_28;
  double local_20;
  double dStack_18;
  double local_10;
  double dStack_8;
  
  dVar5 = param_3 + param_5;
  for (; param_3 < dVar5; param_3 = param_3 + dVar3) {
    iVar1 = QPixmap::height(param_6);
    dVar3 = (double)iVar1 - param_8;
    if (dVar5 < param_3 + dVar3) {
      dVar3 = dVar5 - param_3;
    }
    dVar7 = param_2 + param_4;
    dVar2 = param_7;
    for (dVar6 = param_2; dVar6 < dVar7; dVar6 = dVar6 + dVar4) {
      iVar1 = QPixmap::width(param_6);
      dVar4 = (double)iVar1 - dVar2;
      if (dVar7 < dVar6 + dVar4) {
        dVar4 = dVar7 - dVar6;
      }
      if ((0.0 < dVar4) && (0.0 < dVar3)) {
        local_40 = dVar6;
        dStack_38 = param_3;
        local_30 = dVar4;
        dStack_28 = dVar3;
        local_20 = dVar2;
        dStack_18 = param_8;
        local_10 = dVar4;
        dStack_8 = dVar3;
        (**(code **)(*(long *)param_1 + 0x80))(param_1,&local_40,param_6,&local_20);
      }
      dVar2 = 0.0;
    }
    param_8 = 0.0;
  }
  return;
}

