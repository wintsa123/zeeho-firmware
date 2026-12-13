// 功能：功能未能确认；可见对 QTextBoundaryFinder::QTextBoundaryFinder、QTextBoundaryFinder::setPosition 的调用。
// rea decompile_all
// name: QAccessibleTextInterface::textAfterOffset
// address: 0x1f1538
// body: available
// range: 0x1f1538-0x1f1723 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QAccessibleTextInterface::textAfterOffset(int, QAccessible::TextBoundaryType, int*, int*) const
    */

undefined8 *
QAccessibleTextInterface::textAfterOffset
          (undefined8 *param_1,long *param_2,int param_3,undefined4 param_4,int *param_5,
          int *param_6)

{
  undefined4 uVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  code *pcVar5;
  long local_38;
  QTextBoundaryFinder aQStack_30 [48];
  
  pcVar5 = *(code **)(*param_2 + 0x48);
  uVar1 = (**(code **)(*param_2 + 0x68))();
  (*pcVar5)(&local_38,param_2,0,uVar1);
  if (param_3 == -1) {
    param_3 = *(int *)(local_38 + 4);
  }
  *param_6 = -1;
  *param_5 = -1;
  if (((*(int *)(local_38 + 4) == 0) || (param_3 < 0)) || (*(int *)(local_38 + 4) <= param_3)) {
switchD_001f15ec_caseD_5:
    *param_1 = &QArrayData::shared_null;
  }
  else {
    switch(param_4) {
    default:
      uVar4 = 0;
      break;
    case 1:
      uVar4 = 1;
      break;
    case 2:
      uVar4 = 2;
      break;
    case 3:
    case 4:
      FUN_001f0944(param_1,1,&local_38,param_3,param_5,param_6);
      goto LAB_001f16f0;
    case 5:
      goto switchD_001f15ec_caseD_5;
    }
    QTextBoundaryFinder::QTextBoundaryFinder(aQStack_30,uVar4,&local_38);
    QTextBoundaryFinder::setPosition((int)aQStack_30);
    do {
      iVar2 = QTextBoundaryFinder::toNextBoundary();
      uVar3 = QTextBoundaryFinder::boundaryReasons();
      if (((uVar3 & 0x60) != 0) || (iVar2 < 0)) break;
    } while (iVar2 < *(int *)(local_38 + 4));
    iVar2 = QTextBoundaryFinder::position();
    *param_5 = iVar2;
    do {
      iVar2 = QTextBoundaryFinder::toNextBoundary();
      uVar3 = QTextBoundaryFinder::boundaryReasons();
      if (((uVar3 & 0x60) != 0) || (iVar2 < 0)) break;
    } while (iVar2 < *(int *)(local_38 + 4));
    iVar2 = QTextBoundaryFinder::position();
    *param_6 = iVar2;
    if (((*param_5 == -1) || (iVar2 == -1)) || (iVar2 == *param_5)) {
      *param_6 = -1;
      *param_5 = -1;
    }
    QString::mid((int)&local_38,*param_5);
    QTextBoundaryFinder::~QTextBoundaryFinder(aQStack_30);
  }
LAB_001f16f0:
  FUN_001f37ac(&local_38);
  return param_1;
}

