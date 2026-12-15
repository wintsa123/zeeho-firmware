// 功能：功能未能确认；可见对 QBitmap::QBitmap、QCursor::QCursor 的调用。
// rea decompile_all
// name: operator>>
// address: 0x217544
// body: available
// range: 0x217544-0x21768b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QCursor&) */

QDataStream * operator>>(QDataStream *param_1,QCursor *param_2)

{
  QDataStream *pQVar1;
  undefined8 uVar2;
  bool local_53;
  short local_52;
  int local_50 [2];
  undefined8 local_48;
  undefined8 local_40 [4];
  QPixmap aQStack_20 [32];
  
  QDataStream::operator>>(param_1,&local_52);
  if (local_52 == 0x18) {
    local_53 = false;
    if (6 < *(int *)(param_1 + 0x18)) {
      QDataStream::operator>>(param_1,&local_53);
    }
    if (local_53 == false) {
      QBitmap::QBitmap((QBitmap *)local_40);
      QBitmap::QBitmap((QBitmap *)aQStack_20);
      local_50[0] = 0;
      local_50[1] = 0;
      pQVar1 = (QDataStream *)operator>>(param_1,(QPixmap *)local_40);
      pQVar1 = (QDataStream *)operator>>(pQVar1,aQStack_20);
      operator>>(pQVar1,(QPoint *)local_50);
      QCursor::QCursor((QCursor *)&local_48,(QBitmap *)local_40,(QBitmap *)aQStack_20,local_50[0],
                       local_50[1]);
      uVar2 = *(undefined8 *)param_2;
      *(undefined8 *)param_2 = local_48;
      local_48 = uVar2;
      QCursor::~QCursor((QCursor *)&local_48);
      QBitmap::~QBitmap((QBitmap *)aQStack_20);
      QBitmap::~QBitmap((QBitmap *)local_40);
    }
    else {
      QPixmap::QPixmap(aQStack_20);
      local_48 = 0;
      pQVar1 = (QDataStream *)operator>>(param_1,aQStack_20);
      operator>>(pQVar1,(QPoint *)&local_48);
      QCursor::QCursor((QCursor *)local_40,aQStack_20,(int)local_48,local_48._4_4_);
      uVar2 = *(undefined8 *)param_2;
      *(undefined8 *)param_2 = local_40[0];
      local_40[0] = uVar2;
      QCursor::~QCursor((QCursor *)local_40);
      QPixmap::~QPixmap(aQStack_20);
    }
  }
  else {
    QCursor::setShape(param_2);
  }
  return param_1;
}

