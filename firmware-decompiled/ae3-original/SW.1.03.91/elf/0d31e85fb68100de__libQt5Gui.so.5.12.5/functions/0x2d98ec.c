// 功能：功能未能确认；可见对 QVariant::toInt、QVariant::toString 的调用。
// rea decompile_all
// name: FUN_002d98ec
// address: 0x2d98ec
// body: available
// range: 0x2d98ec-0x2d9abb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_002d98ec(int *param_1,QFont *param_2,undefined4 *param_3)

{
  Private *pPVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  double dVar5;
  QString aQStack_18 [8];
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (*param_1 == 6) {
    uVar3 = QVariant::toInt((bool *)(param_1 + 2));
    switch(uVar3) {
    case 5:
      uVar3 = 0xffffffff;
      break;
    case 6:
      *param_3 = 0;
      return '\x01';
    case 7:
      uVar3 = 1;
      break;
    case 8:
      uVar3 = 2;
      break;
    case 9:
      uVar3 = 3;
      break;
    default:
      return '\0';
    }
    *param_3 = uVar3;
    return '\x01';
  }
  if (*param_1 != 3) {
    return '\0';
  }
  pPVar1 = (Private *)(param_1 + 2);
  QVariant::toString();
  FUN_0021e650((QVariant *)&local_10,&DAT_0043478a);
  cVar2 = QString::endsWith(aQStack_18,local_10,uStack_8,0);
  iVar4 = (int)aQStack_18;
  if (cVar2 == '\0') {
    FUN_0021e650((QVariant *)&local_10,&DAT_00434746);
    cVar2 = QString::endsWith(aQStack_18,local_10,uStack_8,0);
    if (cVar2 != '\0') {
      QString::chop(iVar4);
      QVariant::QVariant((QVariant *)&local_10,aQStack_18);
      std::swap<QVariant::Private>(pPVar1,(Private *)&local_10);
      QVariant::~QVariant((QVariant *)&local_10);
      cVar2 = QVariant::convert((int)pPVar1);
      if (cVar2 != '\0') {
        iVar4 = QVariant::toInt((bool *)pPVar1);
        QFont::setPixelSize(param_2,iVar4);
        goto LAB_002d9a0c;
      }
    }
  }
  else {
    QString::chop(iVar4);
    QVariant::QVariant((QVariant *)&local_10,aQStack_18);
    std::swap<QVariant::Private>(pPVar1,(Private *)&local_10);
    QVariant::~QVariant((QVariant *)&local_10);
    cVar2 = QVariant::convert((int)pPVar1);
    if (cVar2 != '\0') {
      dVar5 = (double)QVariant::toReal((bool *)pPVar1);
      QFont::setPointSizeF(param_2,dVar5);
      goto LAB_002d9a0c;
    }
  }
  cVar2 = '\0';
LAB_002d9a0c:
  FUN_001f37ac(aQStack_18);
  return cVar2;
}

