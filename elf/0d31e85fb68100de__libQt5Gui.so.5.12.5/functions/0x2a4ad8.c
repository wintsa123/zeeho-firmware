// 功能：QTextDocument：绘制 Contents。
// rea decompile_all
// name: QTextDocument::drawContents
// address: 0x2a4ad8
// body: available
// range: 0x2a4ad8-0x2a4b9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextDocument::drawContents(QPainter*, QRectF const&) */

void __thiscall QTextDocument::drawContents(QTextDocument *this,QPainter *param_1,QRectF *param_2)

{
  long *plVar1;
  undefined4 local_40 [2];
  QPalette aQStack_38 [16];
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 *local_8;
  
  QPainter::save(param_1);
  local_40[0] = 0xffffffff;
  QPalette::QPalette(aQStack_38);
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_8 = &QArrayData::shared_null;
  if ((0.0 < *(double *)(param_2 + 0x10)) && (0.0 < *(double *)(param_2 + 0x18))) {
    QPainter::setClipRect(param_1,param_2,1);
    local_28 = *(undefined8 *)param_2;
    uStack_20 = *(undefined8 *)(param_2 + 8);
    local_18 = *(undefined8 *)(param_2 + 0x10);
    uStack_10 = *(undefined8 *)(param_2 + 0x18);
  }
  plVar1 = (long *)documentLayout(this);
  (**(code **)(*plVar1 + 0x60))(plVar1,param_1,local_40);
  QPainter::restore(param_1);
  FUN_002a8ed0(&local_8);
  QPalette::~QPalette(aQStack_38);
  return;
}

