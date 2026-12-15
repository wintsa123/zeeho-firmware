// 功能：功能未能确认；可见对 QFont::QFont、QStackTextEngine::QStackTextEngine 的调用。
// rea decompile_all
// name: QFontMetrics::tightBoundingRect
// address: 0x27cf98
// body: available
// range: 0x27cf98-0x27d087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontMetrics::tightBoundingRect(QString const&) const */

undefined1  [16] __thiscall QFontMetrics::tightBoundingRect(QFontMetrics *this,QString *param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  int local_2938;
  int iStack_2934;
  int local_2930;
  int iStack_292c;
  QStackTextEngine aQStack_2920 [10528];
  
  if (*(int *)(*(long *)param_1 + 4) == 0) {
    uVar4 = 0;
    uVar3 = 0xffffffffffffffff;
  }
  else {
    QFont::QFont((QFont *)&local_2938,*(QFontPrivate **)this);
    QStackTextEngine::QStackTextEngine(aQStack_2920,param_1,(QFont *)&local_2938);
    QFont::~QFont((QFont *)&local_2938);
    QTextEngine::itemize((QTextEngine *)aQStack_2920);
    QTextEngine::tightBoundingBox((int)aQStack_2920,0);
    iVar1 = local_2938 + 0x20 >> 6;
    iVar2 = iStack_2934 + 0x20 >> 6;
    uVar4 = CONCAT44(iVar2,iVar1);
    uVar3 = CONCAT44(iVar2 + (iStack_292c + 0x20 >> 6) + -1,iVar1 + (local_2930 + 0x20 >> 6) + -1);
    FUN_0027e3a8(aQStack_2920);
  }
  auVar5._8_8_ = uVar3;
  auVar5._0_8_ = uVar4;
  return auVar5;
}

