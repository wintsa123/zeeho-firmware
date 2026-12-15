// 功能：功能未能确认；可见对 QTextBlock::blockFormat、QTextFormat::intProperty 的调用。
// rea decompile_all
// name: FUN_002a5730
// address: 0x2a5730
// body: available
// range: 0x2a5730-0x2a5bd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a5730(QString *param_1,QTextBlock *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  double dVar7;
  QTextFormat aQStack_58 [16];
  QTextCharFormat aQStack_48 [16];
  QTextFormat aQStack_38 [16];
  long local_28 [2];
  QTextFormat *local_18;
  undefined8 uStack_10;
  int iStack_8;
  
  QTextBlock::blockFormat();
  iVar2 = QTextFormat::intProperty(aQStack_58,0x1010);
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  FUN_002a263c(param_1,iVar2);
  iVar2 = QTextBlock::textDirection(param_2);
  if (iVar2 == 1) {
    FUN_0021e650((QTextFormat *)&local_18," dir=\'rtl\'");
    QString::append(param_1,local_18,uStack_10);
  }
  QString::append(param_1,8," style=\"");
  QTextBlock::begin();
  iVar2 = uStack_10._4_4_;
  if (uStack_10._4_4_ == iStack_8) {
    FUN_0021e650((QTextFormat *)&local_18,"-qt-paragraph-type:empty;");
    QString::append(param_1,local_18,uStack_10);
  }
  iVar3 = (int)aQStack_58;
  dVar7 = (double)QTextFormat::doubleProperty(iVar3);
  QString::number(dVar7,'g',6);
  dVar7 = (double)QTextFormat::doubleProperty(iVar3);
  QString::number(dVar7,'g',6);
  dVar7 = (double)QTextFormat::doubleProperty(iVar3);
  QString::number(dVar7,'g',6);
  dVar7 = (double)QTextFormat::doubleProperty(iVar3);
  QString::number(dVar7,'g',6);
  FUN_002a28b4(param_1,aQStack_48,aQStack_38,(QTextFormat *)local_28,(QTextFormat *)&local_18);
  FUN_001f37ac((QTextFormat *)&local_18);
  FUN_001f37ac((QTextFormat *)local_28);
  FUN_001f37ac(aQStack_38);
  FUN_001f37ac(aQStack_48);
  FUN_0021e650((QTextFormat *)&local_18," -qt-block-indent:");
  QString::append(param_1,local_18,uStack_10);
  iVar4 = QTextFormat::intProperty(aQStack_58,0x1040);
  QString::number(iVar4,10);
  QString::append(param_1);
  FUN_001f37ac((QTextFormat *)&local_18);
  FUN_00220650(param_1,0x3b);
  FUN_0021e650((QTextFormat *)&local_18," text-indent:");
  QString::append(param_1,local_18,uStack_10);
  dVar7 = (double)QTextFormat::doubleProperty(iVar3);
  QString::number(dVar7,'g',6);
  QString::append(param_1);
  FUN_001f37ac((QTextFormat *)&local_18);
  FUN_0021e650((QTextFormat *)&local_18,"px;");
  QString::append(param_1,local_18,uStack_10);
  iVar4 = QTextBlock::userState(param_2);
  if (iVar4 != -1) {
    FUN_0021e650((QTextFormat *)&local_18," -qt-user-state:");
    QString::append(param_1,local_18,uStack_10);
    iVar4 = QTextBlock::userState(param_2);
    QString::number(iVar4,10);
    QString::append(param_1);
    FUN_001f37ac((QTextFormat *)&local_18);
    FUN_00220650(param_1,0x3b);
  }
  iVar4 = QTextFormat::intProperty(aQStack_58,0x1049);
  if (iVar4 != 0) {
    FUN_0021e650((QTextFormat *)local_28," line-height:");
    dVar7 = (double)QTextFormat::doubleProperty(iVar3);
    QString::number(dVar7,'g',6);
    local_18 = (QTextFormat *)local_28;
    uStack_10 = aQStack_38;
    FUN_002a96f0(param_1,(QTextFormat *)&local_18);
    FUN_001f37ac(aQStack_38);
    uVar5 = QTextFormat::intProperty(aQStack_58,0x1049);
    switch(uVar5) {
    case 1:
      pcVar6 = "%;";
      break;
    case 2:
      pcVar6 = "; -qt-line-height-type: fixed;";
      break;
    case 3:
      pcVar6 = "px;";
      break;
    case 4:
      pcVar6 = "; -qt-line-height-type: line-distance;";
      break;
    default:
      pcVar6 = ";";
    }
    FUN_0021e650((QTextFormat *)&local_18,pcVar6);
    QString::append(param_1,local_18,uStack_10);
  }
  uVar5 = QTextFormat::intProperty(aQStack_58,0x7000);
  FUN_002a2854(param_1,uVar5);
  QTextCharFormat::QTextCharFormat(aQStack_48);
  if (iVar2 == iStack_8) {
    QTextBlock::charFormat();
    FUN_002a4ba0((QTextFormat *)local_28,param_1 + 8,aQStack_38);
    QTextFormat::toCharFormat();
    QTextFormat::operator=((QTextFormat *)aQStack_48,(QTextFormat *)&local_18);
    QTextFormat::~QTextFormat((QTextFormat *)&local_18);
    QTextFormat::~QTextFormat((QTextFormat *)local_28);
    QTextFormat::~QTextFormat(aQStack_38);
  }
  QTextFormat::clearProperty((QTextFormat *)aQStack_48,0x820);
  cVar1 = QTextFormat::hasProperty(iVar3);
  if (cVar1 != '\0') {
    QTextFormat::brushProperty(aQStack_58,0x820);
    if (*(int *)(local_28[0] + 4) != 0) {
      QTextFormat::property(aQStack_58,0x820);
      QTextFormat::setProperty((QTextFormat *)aQStack_48,0x820,(QVariant *)&local_18);
      QVariant::~QVariant((QVariant *)&local_18);
    }
    QBrush::~QBrush((QBrush *)local_28);
  }
  QTextFormat::properties();
  iVar2 = *(int *)(local_18 + 4);
  FUN_0029cd0c((QTextFormat *)&local_18);
  if (iVar2 != 0) {
    FUN_002a3414(param_1,aQStack_48);
  }
  FUN_00220650(param_1,0x22);
  QTextFormat::~QTextFormat((QTextFormat *)aQStack_48);
  QTextFormat::~QTextFormat(aQStack_58);
  return;
}

