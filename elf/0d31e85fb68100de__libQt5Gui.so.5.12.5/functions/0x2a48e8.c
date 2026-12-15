// 功能：功能未能确认；可见对 QRegularExpression::QRegularExpression、QRegularExpression::patternOptions 的调用。
// rea decompile_all
// name: FUN_002a48e8
// address: 0x2a48e8
// body: available
// range: 0x2a48e8-0x2a4ad7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_002a48e8(QTextBlock *param_1,QRegularExpression *param_2,uint param_3,uint param_4,
            QTextCursor *param_5)

{
  char cVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  QTextDocumentPrivate *pQVar8;
  QRegularExpression aQStack_20 [8];
  long local_18;
  QRegularExpressionMatch aQStack_10 [8];
  undefined8 local_8;
  
  QRegularExpression::QRegularExpression(aQStack_20,param_2);
  if ((param_4 >> 1 & 1) == 0) {
    uVar3 = QRegularExpression::patternOptions();
    uVar3 = uVar3 | 1;
  }
  else {
    uVar3 = QRegularExpression::patternOptions();
    uVar3 = uVar3 & 0xfffffffe;
  }
  QRegularExpression::setPatternOptions(aQStack_20,uVar3);
  QTextBlock::text();
  QString::replace((QRegularExpression *)&local_18,0xa0,0x20,1);
  QRegularExpressionMatch::QRegularExpressionMatch(aQStack_10);
  while ((-1 < (int)param_3 && ((int)param_3 <= *(int *)(local_18 + 4)))) {
    iVar4 = (int)aQStack_20;
    if ((param_4 & 1) == 0) {
      iVar4 = QString::indexOf((QRegularExpression *)&local_18,iVar4,
                               (QRegularExpressionMatch *)(ulong)param_3);
    }
    else {
      iVar4 = QString::lastIndexOf
                        ((QRegularExpression *)&local_18,iVar4,
                         (QRegularExpressionMatch *)(ulong)param_3);
    }
    if (iVar4 == -1) break;
    iVar6 = (int)aQStack_10;
    if ((param_4 & 4) == 0) {
LAB_002a4a18:
      pQVar8 = *(QTextDocumentPrivate **)param_1;
      iVar5 = QTextBlock::position(param_1);
      QTextCursor::QTextCursor((QTextCursor *)&local_8,pQVar8,iVar5 + iVar4);
      uVar7 = *(undefined8 *)param_5;
      *(undefined8 *)param_5 = local_8;
      local_8 = uVar7;
      QTextCursor::~QTextCursor((QTextCursor *)&local_8);
      iVar4 = QTextCursor::position(param_5);
      iVar6 = QRegularExpressionMatch::capturedLength(iVar6);
      uVar7 = 1;
      QTextCursor::setPosition(param_5,iVar4 + iVar6,1);
      goto LAB_002a4978;
    }
    iVar5 = QRegularExpressionMatch::capturedLength(iVar6);
    iVar5 = iVar5 + iVar4;
    if (iVar4 == 0) {
LAB_002a4a08:
      if (iVar5 != *(int *)(local_18 + 4)) {
        uVar2 = FUN_00201720((QRegularExpression *)&local_18,iVar5);
        cVar1 = FUN_002a8928(uVar2);
        if (cVar1 != '\0') goto LAB_002a4aa8;
      }
      goto LAB_002a4a18;
    }
    uVar2 = FUN_00201720((QRegularExpression *)&local_18,iVar4 + -1);
    cVar1 = FUN_002a8928(uVar2);
    if (cVar1 == '\0') goto LAB_002a4a08;
LAB_002a4aa8:
    param_3 = iVar4 - 1;
    if ((param_4 & 1) == 0) {
      param_3 = iVar5 + 1;
    }
  }
  uVar7 = 0;
LAB_002a4978:
  QRegularExpressionMatch::~QRegularExpressionMatch(aQStack_10);
  FUN_001f37ac((QRegularExpression *)&local_18);
  QRegularExpression::~QRegularExpression(aQStack_20);
  return uVar7;
}

