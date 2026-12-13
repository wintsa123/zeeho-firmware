// 功能：功能未能确认；可见对 QTextFormat::brushProperty、QPainter::setPen 的调用。
// rea decompile_all
// name: FUN_00291f68
// address: 0x291f68
// body: available
// range: 0x291f68-0x292083 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00291f68(QPainter *param_1,QPen *param_2,QTextFormat *param_3)

{
  char cVar1;
  long local_20;
  long local_18;
  undefined1 local_10 [16];
  
  QTextFormat::brushProperty(param_3,0x821);
  if (*(int *)(local_20 + 4) == 0) {
    QPainter::setPen(param_1,param_2);
  }
  QTextFormat::brushProperty(param_3,0x820);
  if (*(int *)(local_18 + 4) != 0) {
    QTextFormat::property(param_3,0x513);
    cVar1 = QVariant::toBool();
    QVariant::~QVariant((QVariant *)local_10);
    if (cVar1 == '\0') {
      local_10 = QRectF::toAlignedRect();
      QPainter::fillRect(param_1,(QRect *)local_10,(QBrush *)&local_18);
    }
  }
  if (*(int *)(local_20 + 4) != 0) {
    QPen::QPen((QPen *)0x0,(QPen *)local_10,(QBrush *)&local_20,1,0x10,0x40);
    QPainter::setPen(param_1,(QPen *)local_10);
    QPen::~QPen((QPen *)local_10);
  }
  QBrush::~QBrush((QBrush *)&local_18);
  QBrush::~QBrush((QBrush *)&local_20);
  return;
}

