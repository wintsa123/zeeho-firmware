// 功能：功能未能确认；可见对 QFont::QFont、QStackTextEngine::QStackTextEngine 的调用。
// rea decompile_all
// name: QFontMetricsF::tightBoundingRect
// address: 0x27dac8
// body: available
// range: 0x27dac8-0x27dbcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontMetricsF::tightBoundingRect(QString const&) const */

undefined1  [16] __thiscall QFontMetricsF::tightBoundingRect(QFontMetricsF *this,QString *param_1)

{
  undefined1 auVar1 [16];
  undefined8 local_2958;
  undefined8 local_2950;
  double local_2940;
  double dStack_2938;
  double local_2930;
  double dStack_2928;
  double local_2920 [1316];
  
  if (*(int *)(*(long *)param_1 + 4) == 0) {
    local_2958 = 0;
    local_2950 = 0xffffffffffffffff;
    FUN_0024c478((QStackTextEngine *)local_2920,&local_2958);
    local_2940 = local_2920[0];
  }
  else {
    QFont::QFont((QFont *)&local_2940,*(QFontPrivate **)this);
    QStackTextEngine::QStackTextEngine((QStackTextEngine *)local_2920,param_1,(QFont *)&local_2940);
    QFont::~QFont((QFont *)&local_2940);
    QTextEngine::itemize((QTextEngine *)local_2920);
    QTextEngine::tightBoundingBox((int)(QStackTextEngine *)local_2920,0);
    dStack_2938 = (double)local_2958._4_4_ * 0.015625;
    local_2930 = (double)(int)local_2950 * 0.015625;
    dStack_2928 = (double)local_2950._4_4_ * 0.015625;
    local_2940 = (double)(int)local_2958 * 0.015625;
    FUN_0027e3a8((QStackTextEngine *)local_2920);
  }
  auVar1._8_8_ = 0;
  auVar1._0_8_ = local_2940;
  return auVar1;
}

