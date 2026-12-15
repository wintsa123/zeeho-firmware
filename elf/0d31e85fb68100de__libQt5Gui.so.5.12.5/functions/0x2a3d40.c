// 功能：功能未能确认；可见对 QTextFragment::charFormat、QTextFormat::boolProperty 的调用。
// rea decompile_all
// name: FUN_002a3d40
// address: 0x2a3d40
// body: available
// range: 0x2a3d40-0x2a429b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a3d40(QString *param_1)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  char *pcVar8;
  double dVar9;
  long local_48;
  long local_40;
  long local_38;
  QTextFormat aQStack_30 [16];
  long local_20 [2];
  long local_10;
  char *local_8;
  
  QTextFragment::charFormat();
  cVar2 = QTextFormat::boolProperty((int)aQStack_30);
  if (cVar2 != '\0') {
    QTextCharFormat::anchorName();
    if (*(int *)(local_38 + 4) != 0) {
      FUN_0021e650(&local_10,"<a name=\"");
      QString::append(param_1,local_10,local_8);
      QString::toHtmlEscaped();
      QString::append(param_1);
      FUN_001f37ac(&local_10);
      FUN_0021e650(&local_10,&DAT_004307ba);
      QString::append(param_1,local_10,local_8);
    }
    QTextFormat::stringProperty(aQStack_30,0x2031);
    if (*(int *)(local_20[0] + 4) == 0) {
      cVar2 = '\0';
    }
    else {
      FUN_0021e650(&local_10,"<a href=\"");
      QString::append(param_1,local_10,local_8);
      QString::toHtmlEscaped();
      QString::append(param_1);
      FUN_001f37ac(&local_10);
      FUN_0021e650(&local_10,"\">");
      QString::append(param_1,local_10,local_8);
    }
    FUN_001f37ac(local_20);
    FUN_001f37ac(&local_38);
  }
  QTextFragment::text();
  iVar4 = QString::indexOf((QRegExp *)&local_48,0xfffffffc,0,1);
  if ((iVar4 == -1) || (iVar5 = QTextFormat::type(aQStack_30), iVar5 != 2)) {
    bVar1 = false;
  }
  else {
    iVar5 = QTextFormat::intProperty(aQStack_30,0x2f00);
    bVar1 = iVar5 == 1;
  }
  QString::append(param_1,0xd,"<span style=\"");
  if (bVar1) {
LAB_002a4090:
    QString::chop((int)param_1);
    if (iVar4 != -1) {
      for (iVar4 = 0; (bVar1 && (iVar4 < *(int *)(local_48 + 4))); iVar4 = iVar4 + 1) {
        QTextFormat::toImageFormat();
        FUN_0021e650((QTextFormat *)&local_10,&DAT_004307d9);
        QString::append(param_1,local_10,local_8);
        iVar5 = (int)(QTextFormat *)local_20;
        cVar3 = QTextFormat::hasProperty(iVar5);
        if (cVar3 != '\0') {
          QTextFormat::stringProperty((QTextFormat *)local_20,0x5000);
          FUN_002a2fa0(param_1,"src",(QTextFormat *)&local_10);
          FUN_001f37ac((QTextFormat *)&local_10);
        }
        cVar3 = QTextFormat::hasProperty(iVar5);
        if (cVar3 != '\0') {
          dVar9 = (double)QTextFormat::doubleProperty(iVar5);
          QString::number(dVar9,'g',6);
          FUN_002a2fa0(param_1,"width",(QTextFormat *)&local_10);
          FUN_001f37ac((QTextFormat *)&local_10);
        }
        cVar3 = QTextFormat::hasProperty(iVar5);
        if (cVar3 != '\0') {
          dVar9 = (double)QTextFormat::doubleProperty(iVar5);
          QString::number(dVar9,'g',6);
          FUN_002a2fa0(param_1,"height",(QTextFormat *)&local_10);
          FUN_001f37ac((QTextFormat *)&local_10);
        }
        iVar5 = FUN_002a8a44((QTextFormat *)local_20);
        if (iVar5 == 3) {
          pcVar8 = " style=\"vertical-align: middle;\"";
LAB_002a41e0:
          FUN_0021e650((QTextFormat *)&local_10,pcVar8);
          QString::append(param_1,local_10,local_8);
        }
        else {
          iVar5 = FUN_002a8a44((QTextFormat *)local_20);
          if (iVar5 == 4) {
            pcVar8 = " style=\"vertical-align: top;\"";
            goto LAB_002a41e0;
          }
        }
        QTextDocument::objectForFormat(*(QTextDocument **)(param_1 + 0x18),(QTextFormat *)local_20);
        lVar7 = QMetaObject::cast((QObject *)&QTextFrame::staticMetaObject);
        if (lVar7 != 0) {
          FUN_002a8a4c((QTextFormat *)&local_10);
          uVar6 = QTextFormat::intProperty((QTextFormat *)&local_10,0x800);
          FUN_002a26a0(param_1,uVar6,0);
          QTextFormat::~QTextFormat((QTextFormat *)&local_10);
        }
        FUN_0021e650((QTextFormat *)&local_10," />");
        QString::append(param_1,local_10,local_8);
        QTextFormat::~QTextFormat((QTextFormat *)local_20);
      }
      goto LAB_002a4014;
    }
    cVar3 = '\0';
LAB_002a3f10:
    QString::toHtmlEscaped();
    lVar7 = local_48;
    local_48 = local_10;
    local_10 = lVar7;
    FUN_001f37ac(&local_10);
    FUN_00220528(&local_40,"[\\na]",0xffffffff);
    if (*(int *)(local_40 + 4) < 4) {
      QString::resize(&local_40,4,0x20);
    }
    else {
      FUN_002903c4(&local_40);
    }
    *(undefined2 *)(local_40 + *(long *)(local_40 + 0x10) + 6) = 0x2028;
    QRegExp::QRegExp((QRegExp *)&local_38,&local_40,1,0);
    FUN_0021e650(&local_10,"<br />");
    local_20[0] = QString::fromLatin1_helper(local_8,(int)local_10);
    QString::replace((QRegExp *)&local_48,(QString *)&local_38);
    QString::append(param_1);
    FUN_001f37ac(local_20);
    QRegExp::~QRegExp((QRegExp *)&local_38);
    FUN_001f37ac(&local_40);
    if (cVar3 == '\0') goto LAB_002a4014;
  }
  else {
    cVar3 = FUN_002a3414(param_1,aQStack_30);
    if (cVar3 == '\0') goto LAB_002a4090;
    FUN_0021e650(&local_10,"\">");
    QString::append(param_1,local_10,local_8);
    if (iVar4 == -1) goto LAB_002a3f10;
  }
  FUN_0021e650(&local_10,"</span>");
  QString::append(param_1,local_10,local_8);
LAB_002a4014:
  if (cVar2 != '\0') {
    FUN_0021e650(&local_10,&DAT_004307bc);
    QString::append(param_1,local_10,local_8);
  }
  FUN_001f37ac((QRegExp *)&local_48);
  QTextFormat::~QTextFormat(aQStack_30);
  return;
}

