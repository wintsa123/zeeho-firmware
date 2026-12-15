// 功能：功能未能确认；可见对 QTextDocument::docHandle、QByteArray::isNull 的调用。
// rea decompile_all
// name: FUN_002a83f8
// address: 0x2a83f8
// body: available
// range: 0x2a83f8-0x2a8927 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_002a83f8(undefined8 *param_1,QString *param_2,long *param_3,int param_4)

{
  long lVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  char *pcVar7;
  QTextFrameFormat *pQVar8;
  long lVar9;
  ulong uVar10;
  QTextFormat *pQVar11;
  ulong uVar12;
  double dVar13;
  long local_50;
  QTextFrameFormat aQStack_48 [8];
  QTextFormat aQStack_40 [16];
  QTextFrameFormat *local_30;
  QTextFormat *pQStack_28;
  QTextFrameFormat *local_20;
  QTextFormat *pQStack_18;
  
  FUN_0021e650((QTextFormat *)&local_20,
               "<!DOCTYPE HTML PUBLIC \"-//W3C//DTD HTML 4.0//EN\" \"http://www.w3.org/TR/REC-html40/strict.dtd\">\n<html><head><meta name=\"qrichtext\" content=\"1\" />"
              );
  QString::operator=(param_2,local_20,pQStack_18);
  QTextDocument::docHandle(*(QTextDocument **)(param_2 + 0x18));
  uVar3 = FUN_002a8ab0();
  FUN_00284d20(param_2,uVar3);
  param_2[0x20] = (QString)(param_4 == 1);
  if (*(int *)(*param_3 + 4) != 0) {
    FUN_00220528(aQStack_40,"<meta http-equiv=\"Content-Type\" content=\"text/html; charset=%1\" />"
                 ,0xffffffff);
    cVar2 = QByteArray::isNull();
    if (cVar2 == '\0') {
      lVar9 = *param_3;
      lVar1 = lVar9 + *(long *)(lVar9 + 0x10);
      if (lVar1 == 0) {
        uVar10 = 0;
      }
      else {
        uVar12 = 0;
        do {
          uVar10 = uVar12 & 0xffffffff;
          if (*(uint *)(lVar9 + 4) <= (uint)uVar12) break;
          uVar12 = uVar12 + 1;
        } while (*(char *)(lVar1 + uVar12 + -1) != '\0');
      }
      FUN_00220528(&local_30,lVar1,uVar10);
    }
    else {
      local_30 = (QTextFrameFormat *)&QArrayData::shared_null;
    }
    QString::arg((QTextFormat *)&local_20,aQStack_40,&local_30,0,0x20);
    QString::append(param_2);
    FUN_001f37ac((QTextFormat *)&local_20);
    FUN_001f37ac(&local_30);
    FUN_001f37ac(aQStack_40);
  }
  QTextDocument::metaInformation((QTextFormat *)&local_50,*(undefined8 *)(param_2 + 0x18),0);
  if (*(int *)(local_50 + 4) != 0) {
    FUN_00220528(aQStack_48,"<title>",0xffffffff);
    local_30 = aQStack_48;
    pQStack_28 = (QTextFormat *)&local_50;
    FUN_00220528(aQStack_40,"</title>",0xffffffff);
    local_20 = (QTextFrameFormat *)&local_30;
    pQStack_18 = aQStack_40;
    FUN_002a8b7c(param_2,(QTextFormat *)&local_20);
    FUN_001f37ac(aQStack_40);
    FUN_001f37ac(aQStack_48);
  }
  FUN_0021e650((QTextFormat *)&local_20,"<style type=\"text/css\">\n");
  pQVar11 = (QTextFormat *)(param_2 + 8);
  QString::append(param_2,local_20,pQStack_18);
  FUN_0021e650((QTextFormat *)&local_20,"p, li { white-space: pre-wrap; }\n");
  QString::append(param_2,local_20,pQStack_18);
  FUN_0021e650((QTextFormat *)&local_20,"</style>");
  QString::append(param_2,local_20,pQStack_18);
  FUN_0021e650((QTextFormat *)&local_20,"</head><body");
  QString::append(param_2,local_20,pQStack_18);
  if (param_4 != 0) {
    QTextCharFormat::QTextCharFormat((QTextCharFormat *)&local_20);
    QTextFormat::operator=(pQVar11,(QTextFormat *)&local_20);
    goto LAB_002a8760;
  }
  FUN_0021e650((QTextFormat *)&local_20," style=\"");
  QString::append(param_2,local_20,pQStack_18);
  QTextFormat::stringProperty(pQVar11,0x2000);
  FUN_002a3334(param_2,(QTextFormat *)&local_20);
  FUN_001f37ac((QTextFormat *)&local_20);
  iVar4 = (int)pQVar11;
  cVar2 = QTextFormat::hasProperty(iVar4);
  if (cVar2 == '\0') {
    cVar2 = QTextFormat::hasProperty(iVar4);
    if (cVar2 != '\0') {
      FUN_0021e650((QTextFormat *)&local_20," font-size:");
      QString::append(param_2,local_20,pQStack_18);
      iVar5 = QTextFormat::intProperty(pQVar11,0x2009);
      QString::number(iVar5,10);
      QString::append(param_2);
      FUN_001f37ac((QTextFormat *)&local_20);
      pcVar7 = "px;";
      goto LAB_002a8678;
    }
  }
  else {
    FUN_0021e650((QTextFormat *)&local_20," font-size:");
    QString::append(param_2,local_20,pQStack_18);
    dVar13 = (double)QTextFormat::doubleProperty(iVar4);
    QString::number(dVar13,'g',6);
    QString::append(param_2);
    FUN_001f37ac((QTextFormat *)&local_20);
    pcVar7 = "pt;";
LAB_002a8678:
    FUN_0021e650((QTextFormat *)&local_20,pcVar7);
    QString::append(param_2,local_20,pQStack_18);
  }
  FUN_0021e650((QTextFormat *)&local_20," font-weight:");
  QString::append(param_2,local_20,pQStack_18);
  iVar5 = FUN_002a8a00(pQVar11);
  QString::number(iVar5 << 3,10);
  QString::append(param_2);
  FUN_001f37ac((QTextFormat *)&local_20);
  FUN_00220650(param_2,0x3b);
  FUN_0021e650((QTextFormat *)&local_20," font-style:");
  QString::append(param_2,local_20,pQStack_18);
  cVar2 = QTextFormat::boolProperty(iVar4);
  if (cVar2 == '\0') {
    FUN_0021e650((QTextFormat *)&local_20,"normal");
    pQVar8 = local_20;
    pQVar11 = pQStack_18;
  }
  else {
    FUN_0021e650((QTextFrameFormat *)&local_30,"italic");
    pQVar8 = local_30;
    pQVar11 = pQStack_28;
  }
  QString::append(param_2,pQVar8,pQVar11);
  FUN_00220650(param_2,0x3b);
  FUN_00220650(param_2,0x22);
  QTextDocument::rootFrame(*(QTextDocument **)(param_2 + 0x18));
  FUN_002a8a4c((QTextFormat *)&local_20);
  FUN_002a7680(param_2,(QTextFormat *)&local_20);
LAB_002a8760:
  QTextFormat::~QTextFormat((QTextFormat *)&local_20);
  FUN_00220650(param_2,0x3e);
  QTextDocument::rootFrame(*(QTextDocument **)(param_2 + 0x18));
  FUN_002a8a4c(aQStack_40);
  QTextFormat::clearProperty(aQStack_40,0x820);
  QTextFrameFormat::QTextFrameFormat((QTextFrameFormat *)&local_30);
  dVar13 = (double)QTextDocument::documentMargin(*(QTextDocument **)(param_2 + 0x18));
  QTextFrameFormat::setMargin((QTextFrameFormat *)&local_30,dVar13);
  cVar2 = QTextFormat::operator==(aQStack_40,(QTextFormat *)&local_30);
  if (cVar2 == '\0') {
    uVar6 = QTextDocument::rootFrame(*(QTextDocument **)(param_2 + 0x18));
    FUN_002a7810(param_2,uVar6);
  }
  else {
    QTextDocument::rootFrame(*(QTextDocument **)(param_2 + 0x18));
    QTextFrame::begin();
    FUN_002a79a4(param_2,(QTextFormat *)&local_20);
  }
  FUN_0021e650((QTextFormat *)&local_20,"</body></html>");
  QString::append(param_2,local_20,pQStack_18);
  *param_1 = *(undefined8 *)param_2;
  FUN_001f36c8();
  QTextFormat::~QTextFormat((QTextFormat *)&local_30);
  QTextFormat::~QTextFormat(aQStack_40);
  FUN_001f37ac((QTextFormat *)&local_50);
  return param_1;
}

