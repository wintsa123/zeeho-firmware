// 功能：功能未能确认；可见对 QTextCursor::QTextCursor、QTextCursor::movePosition 的调用。
// rea decompile_all
// name: QAccessible::qAccessibleTextBoundaryHelper
// address: 0x1f1034
// body: available
// range: 0x1f1034-0x1f127f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QAccessible::qAccessibleTextBoundaryHelper(QTextCursor const&, QAccessible::TextBoundaryType) */

ulong QAccessible::qAccessibleTextBoundaryHelper(QTextCursor *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong uVar6;
  QTextCursor aQStack_48 [8];
  QTextCursor aQStack_40 [8];
  undefined1 auStack_38 [8];
  QTextBoundaryFinder aQStack_30 [48];
  
  QTextCursor::QTextCursor(aQStack_48,param_1);
  QTextCursor::movePosition(aQStack_48,0xb,0,1);
  uVar4 = QTextCursor::position(aQStack_48);
  uVar4 = uVar4 & 0xffffffff;
  QTextCursor::QTextCursor(aQStack_40,param_1);
  switch(param_2) {
  case 0:
    uVar6 = QTextCursor::position(aQStack_40);
    uVar6 = uVar6 & 0xffffffff;
    uVar5 = 0x11;
    break;
  case 1:
    QTextCursor::movePosition(aQStack_40,5,0,1);
    uVar6 = QTextCursor::position(aQStack_40);
    uVar6 = uVar6 & 0xffffffff;
    uVar5 = 0xe;
    break;
  case 2:
    QTextCursor::movePosition(aQStack_40,4,0,1);
    uVar1 = QTextCursor::position(aQStack_40);
    QTextCursor::movePosition(aQStack_40,0xf,1);
    uVar4 = QTextCursor::position(aQStack_40);
    uVar4 = uVar4 & 0xffffffff;
    QTextCursor::selectedText();
    iVar2 = QTextCursor::position(param_1);
    iVar2 = iVar2 - uVar1;
    QTextBoundaryFinder::QTextBoundaryFinder(aQStack_30,2,auStack_38);
    QTextBoundaryFinder::setPosition((int)aQStack_30);
    uVar6 = QTextBoundaryFinder::boundaryReasons();
    if ((uVar6 & 0x20) == 0) {
      iVar2 = QTextBoundaryFinder::toPreviousBoundary();
    }
    iVar3 = QTextBoundaryFinder::toNextBoundary();
    if (iVar3 != -1) {
      uVar4 = (ulong)(uVar1 + iVar3);
    }
    if (iVar2 != -1) {
      uVar1 = uVar1 + iVar2;
    }
    uVar6 = (ulong)uVar1;
    QTextBoundaryFinder::~QTextBoundaryFinder(aQStack_30);
    FUN_001f37ac(auStack_38);
    goto LAB_001f11dc;
  case 3:
    QTextCursor::movePosition(aQStack_40,4,0,1);
    uVar6 = QTextCursor::position(aQStack_40);
    uVar6 = uVar6 & 0xffffffff;
    uVar5 = 0xf;
    break;
  case 4:
    QTextCursor::movePosition(aQStack_40,3,0,1);
    uVar6 = QTextCursor::position(aQStack_40);
    uVar6 = uVar6 & 0xffffffff;
    uVar5 = 0xd;
    break;
  default:
    uVar4 = 0;
  case 5:
    uVar6 = 0;
    goto LAB_001f11dc;
  }
  QTextCursor::movePosition(aQStack_40,uVar5,1);
  uVar4 = QTextCursor::position(aQStack_40);
  uVar4 = uVar4 & 0xffffffff;
LAB_001f11dc:
  QTextCursor::~QTextCursor(aQStack_40);
  QTextCursor::~QTextCursor(aQStack_48);
  return uVar6 | uVar4 << 0x20;
}

