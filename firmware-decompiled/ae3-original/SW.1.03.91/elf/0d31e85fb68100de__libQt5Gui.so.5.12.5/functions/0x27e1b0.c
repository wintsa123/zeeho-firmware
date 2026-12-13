// 功能：功能未能确认；可见对 QString::indexOf、QString::mid 的调用。
// rea decompile_all
// name: QFontMetricsF::elidedText
// address: 0x27e1b0
// body: available
// range: 0x27e1b0-0x27e34b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontMetricsF::elidedText(QString const&, Qt::TextElideMode, double, int) const */

undefined8 *
QFontMetricsF::elidedText
          (undefined8 *param_1_00,double param_2,undefined8 *param_1,undefined8 *param_4,
          undefined4 param_5,uint param_6)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  double dVar5;
  undefined8 *local_2938;
  int local_2930 [4];
  undefined8 *local_2920 [1316];
  
  local_2938 = (undefined8 *)*param_4;
  FUN_001f36c8();
  if ((param_6 >> 0x13 & 1) == 0) {
    uVar4 = param_6 & 0x80000;
    iVar2 = QString::indexOf((QString *)&local_2938,0x9c,0,1);
    while (iVar3 = (int)(QString *)&local_2938, -1 < iVar2) {
      QString::mid(iVar3,uVar4);
      dVar5 = (double)size((int)param_1,(QString *)(ulong)param_6,
                           (int)(QStackTextEngine *)local_2920,(int *)0x0);
      if (dVar5 <= param_2) {
        *param_1_00 = local_2920[0];
        local_2920[0] = &QArrayData::shared_null;
        FUN_001f37ac((QStackTextEngine *)local_2920);
        goto LAB_0027e270;
      }
      uVar4 = iVar2 + 1;
      iVar2 = QString::indexOf((QString *)&local_2938,0x9c,uVar4,1);
      FUN_001f37ac((QStackTextEngine *)local_2920);
    }
    QString::mid(iVar3,uVar4);
    puVar1 = local_2938;
    local_2938 = local_2920[0];
    local_2920[0] = puVar1;
    FUN_001f37ac((QStackTextEngine *)local_2920);
  }
  QFont::QFont((QFont *)local_2930,(QFontPrivate *)*param_1);
  QStackTextEngine::QStackTextEngine
            ((QStackTextEngine *)local_2920,(QString *)&local_2938,(QFont *)local_2930);
  QFont::~QFont((QFont *)local_2930);
  local_2930[0] = (int)(param_2 * 64.0);
  QTextEngine::elidedText
            (param_1_00,(QStackTextEngine *)local_2920,param_5,(QFont *)local_2930,param_6,0,
             0xffffffff);
  FUN_0027e3a8((QStackTextEngine *)local_2920);
LAB_0027e270:
  FUN_001f37ac((QString *)&local_2938);
  return param_1_00;
}

