// 功能：QPainter：绘制 Pie。
// rea decompile_all
// name: QPainter::drawPie
// address: 0x33b998
// body: available
// range: 0x33b998-0x33ba9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPainter::drawPie(QRectF const&, int, int) */

ulong QPainter::drawPie(QRectF *param_1,int param_2,int param_3)

{
  double dVar1;
  ulong uVar2;
  int in_w3;
  double in_d1;
  double in_d2;
  double in_d3;
  QPainterPath aQStack_48 [8];
  double local_40;
  double dStack_38;
  double local_30;
  double dStack_28;
  double local_20;
  double dStack_18;
  double local_10;
  double dStack_8;
  
  uVar2 = (ulong)(uint)param_2;
  if (*(long *)(*(long *)param_1 + 0xa8) != 0) {
    if (param_3 < 0x1681) {
      if ((param_3 < 0) && (param_3 = param_3 % 0x1680, param_3 != 0)) {
        param_3 = param_3 + 0x1680;
      }
    }
    else {
      param_3 = param_3 % 0x1680;
    }
    local_40 = (double)QRectF::normalized();
    dStack_38 = in_d1;
    local_30 = in_d2;
    dStack_28 = in_d3;
    QPainterPath::QPainterPath(aQStack_48);
    dVar1 = local_40;
    local_20 = local_40 + local_30 * 0.5;
    dStack_18 = dStack_38 + dStack_28 * 0.5;
    QPainterPath::moveTo(aQStack_48,(QPointF *)&local_20);
    local_20 = dVar1;
    dStack_18 = dStack_38;
    local_10 = local_30;
    dStack_8 = dStack_28;
    QPainterPath::arcTo(aQStack_48,(QRectF *)&local_20,(double)param_3 * 0.0625,
                        (double)in_w3 * 0.0625);
    QPainterPath::closeSubpath(aQStack_48);
    drawPath((QPainter *)param_1,aQStack_48);
    uVar2 = QPainterPath::~QPainterPath(aQStack_48);
  }
  return uVar2;
}

