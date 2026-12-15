// 功能：功能未能确认；可见对 QPixmap::isNull、QPainter::QPainter 的调用。
// rea decompile_all
// name: FUN_0022fd2c
// address: 0x22fd2c
// body: available
// range: 0x22fd2c-0x22fe43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022fd2c(long *param_1)

{
  char cVar1;
  undefined8 uVar2;
  QBrush *pQVar3;
  QPainter aQStack_58 [8];
  int local_50 [3];
  int local_44;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  double local_20;
  double local_18;
  double local_10;
  double local_8;
  
  cVar1 = QPixmap::isNull((QPixmap *)(param_1 + 8));
  if (cVar1 == '\0') {
    uVar2 = (**(code **)(*param_1 + 0x70))(param_1);
    local_50[2] = (int)uVar2 + -1;
    local_50[0] = 0;
    local_50[1] = 0;
    local_44 = (int)((ulong)uVar2 >> 0x20) + -1;
    QPainter::QPainter(aQStack_58,(QPaintDevice *)(param_1 + 5));
    if ((char)param_1[0xd] == '\0') {
      QGuiApplication::palette((QGuiApplication *)0x0);
      pQVar3 = (QBrush *)QPalette::brush((QPalette *)&local_20,4,9);
      QPainter::fillRect(aQStack_58,(QRect *)local_50,pQVar3);
      QPalette::~QPalette((QPalette *)&local_20);
    }
    else {
      QPainter::setCompositionMode(aQStack_58,3);
    }
    local_20 = (double)local_50[0];
    local_40 = 0;
    uStack_38 = 0;
    local_30 = 0;
    uStack_28 = 0;
    local_18 = (double)local_50[1];
    local_10 = (double)((local_50[2] - local_50[0]) + 1);
    local_8 = (double)((local_44 - local_50[1]) + 1);
    QPainter::drawPixmap
              (aQStack_58,(QRectF *)&local_20,(QPixmap *)(param_1 + 8),(QRectF *)&local_40);
    QPainter::~QPainter(aQStack_58);
  }
  return;
}

