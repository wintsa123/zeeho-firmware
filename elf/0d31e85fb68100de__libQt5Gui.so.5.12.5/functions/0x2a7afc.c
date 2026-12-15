// 功能：功能未能确认；可见对 QTextObject::format、QTextFormat::toTableFormat 的调用。
// rea decompile_all
// name: FUN_002a7afc
// address: 0x2a7afc
// body: available
// range: 0x2a7afc-0x2a83f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a7afc(long param_1,QTextTable *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  QArrayData *pQVar8;
  undefined8 extraout_x1;
  char *pcVar9;
  long lVar10;
  double dVar11;
  int local_1b4;
  undefined1 local_1b0 [8];
  QArrayData *local_1a8;
  undefined8 *local_1a0;
  undefined1 local_198 [8];
  QTextFormat aQStack_190 [16];
  QTextTableCell aQStack_180 [16];
  QTextFormat aQStack_170 [16];
  QTextFormat aQStack_160 [16];
  undefined1 auStack_150 [16];
  undefined1 *local_140;
  undefined8 **ppuStack_138;
  undefined1 **local_130;
  undefined8 **local_128;
  int local_110;
  int iStack_10c;
  undefined1 *local_108;
  undefined1 local_100 [256];
  
  QTextObject::format();
  QTextFormat::toTableFormat();
  QTextFormat::~QTextFormat((QTextFormat *)&local_110);
  FUN_0021e650((QTextFormat *)&local_110,"\n<table");
  QString::append(param_1,CONCAT44(iStack_10c,local_110),local_108);
  iVar5 = (int)aQStack_190;
  cVar3 = QTextFormat::hasProperty(iVar5);
  if (cVar3 != '\0') {
    dVar11 = (double)QTextFormat::doubleProperty(iVar5);
    QString::number(dVar11,'g',6);
    FUN_002a2fa0(param_1,"border",(QTextFormat *)&local_110);
    FUN_001f37ac((QTextFormat *)&local_110);
  }
  FUN_002a429c(param_1,aQStack_190,1);
  uVar4 = QTextFormat::intProperty(aQStack_190,0x1010);
  FUN_002a263c(param_1,uVar4);
  local_110 = QTextFormat::lengthProperty(iVar5);
  local_108 = (undefined1 *)extraout_x1;
  FUN_002a325c(param_1,"width",(QTextFormat *)&local_110);
  cVar3 = QTextFormat::hasProperty(iVar5);
  if (cVar3 != '\0') {
    dVar11 = (double)QTextFormat::doubleProperty(iVar5);
    QString::number(dVar11,'g',6);
    FUN_002a2fa0(param_1,"cellspacing",(QTextFormat *)&local_110);
    FUN_001f37ac((QTextFormat *)&local_110);
  }
  cVar3 = QTextFormat::hasProperty(iVar5);
  if (cVar3 != '\0') {
    dVar11 = (double)QTextFormat::doubleProperty(iVar5);
    QString::number(dVar11,'g',6);
    FUN_002a2fa0(param_1,"cellpadding",(QTextFormat *)&local_110);
    FUN_001f37ac((QTextFormat *)&local_110);
  }
  FUN_002a7680(param_1,aQStack_190);
  FUN_00220650(param_1,0x3e);
  iVar5 = QTextTable::rows(param_2);
  iVar6 = QTextTable::columns(param_2);
  QTextFormat::lengthVectorProperty(aQStack_190,0x4101);
  if (*(int *)(local_1a8 + 4) == 0) {
    FUN_002a977c(&local_1a8,iVar6);
    FUN_002a977c(&local_1a8,*(undefined4 *)(local_1a8 + 4));
    if (*(int *)(local_1a8 + 4) != 0) {
      lVar10 = *(long *)(local_1a8 + 0x10);
      pQVar8 = local_1a8 + lVar10 + (long)*(int *)(local_1a8 + 4) * 0x10;
      while (local_1a8 + lVar10 != pQVar8) {
        *(undefined4 *)(pQVar8 + -0x10) = 0;
        *(undefined8 *)(pQVar8 + -8) = 0;
        pQVar8 = pQVar8 + -0x10;
      }
    }
  }
  iStack_10c = iVar6;
  if (iVar6 < 0x101) {
    local_108 = local_100;
    local_110 = 0x100;
  }
  else {
    local_108 = malloc((long)iVar6);
    local_110 = iVar6;
  }
  for (lVar10 = 0; (int)lVar10 < iVar6; lVar10 = lVar10 + 1) {
    local_108[lVar10] = 0;
  }
  iVar7 = QTextFormat::intProperty(aQStack_190,0x4104);
  iVar1 = iVar5;
  if (iVar7 < iVar5) {
    iVar1 = iVar7;
  }
  if (0 < iVar1) {
    FUN_0021e650((QTextFormat *)&local_130,"<thead>");
    QString::append(param_1,local_130,local_128);
  }
  for (local_1b4 = 0; local_1b4 < iVar5; local_1b4 = local_1b4 + 1) {
    FUN_0021e650((QTextFormat *)&local_130,"\n<tr>");
    lVar10 = 0;
    QString::append(param_1,local_130,local_128);
    while( true ) {
      puVar2 = local_108;
      if (iVar6 <= (int)lVar10) break;
      QTextTable::cellAt((int)param_2,local_1b4);
      iVar7 = QTextTableCell::row(aQStack_180);
      if ((iVar7 == local_1b4) &&
         (iVar7 = QTextTableCell::column(aQStack_180), iVar7 == (int)lVar10)) {
        FUN_0021e650((QTextFormat *)&local_130,&DAT_00430afa);
        QString::append(param_1,local_130,local_128);
        if (puVar2[lVar10] == '\0') {
          iVar7 = QTextTableCell::columnSpan();
          if (iVar7 == 1) {
            FUN_002a325c(param_1,"width",local_1a8 + *(long *)(local_1a8 + 0x10) + lVar10 * 0x10);
            puVar2[lVar10] = 1;
          }
        }
        iVar7 = QTextTableCell::columnSpan();
        if (1 < iVar7) {
          iVar7 = QTextTableCell::columnSpan();
          QString::number(iVar7,10);
          FUN_002a2fa0(param_1,"colspan",(QTextFormat *)&local_130);
          FUN_001f37ac((QTextFormat *)&local_130);
        }
        iVar7 = QTextTableCell::rowSpan();
        if (1 < iVar7) {
          iVar7 = QTextTableCell::rowSpan();
          QString::number(iVar7,10);
          FUN_002a2fa0(param_1,"rowspan",(QTextFormat *)&local_130);
          FUN_001f37ac((QTextFormat *)&local_130);
        }
        QTextTableCell::format();
        QTextFormat::toTableCellFormat();
        QTextFormat::~QTextFormat((QTextFormat *)&local_130);
        FUN_002a7680(param_1,aQStack_170);
        QTextFormat::QTextFormat(aQStack_160,(QTextFormat *)(param_1 + 8));
        iVar7 = FUN_002a8a44(aQStack_170);
        local_1a0 = &QArrayData::shared_null;
        if (iVar7 - 3U < 3) {
          FUN_0021e650((QTextFormat *)&local_130," vertical-align:");
          QString::append(&local_1a0,local_130,local_128);
          if (iVar7 == 4) {
            pcVar9 = "top";
          }
          else if (iVar7 == 5) {
            pcVar9 = "bottom";
          }
          else {
            pcVar9 = "middle";
          }
          FUN_0021e650((QTextFormat *)&local_130,pcVar9);
          QString::append(&local_1a0,local_130,local_128);
          FUN_00220650(&local_1a0,0x3b);
          QTextCharFormat::QTextCharFormat((QTextCharFormat *)&local_140);
          QVariant::QVariant((QVariant *)&local_130,iVar7);
          QTextFormat::setProperty((QTextFormat *)&local_140,0x2021,(QVariant *)&local_130);
          QVariant::~QVariant((QVariant *)&local_130);
          QTextFormat::merge((QTextFormat *)(param_1 + 8),(QTextFormat *)&local_140);
          QTextFormat::~QTextFormat((QTextFormat *)&local_140);
        }
        iVar7 = (int)aQStack_170;
        cVar3 = QTextFormat::hasProperty(iVar7);
        if (cVar3 != '\0') {
          FUN_0021e650(auStack_150," padding-left:");
          dVar11 = (double)QTextFormat::doubleProperty(iVar7);
          QString::number(dVar11,'g',6);
          local_1b0[0] = 0x3b;
          local_130 = &local_140;
          local_128 = (undefined8 **)local_1b0;
          local_140 = auStack_150;
          ppuStack_138 = (undefined8 **)local_198;
          FUN_002a9644(&local_1a0,(QTextFormat *)&local_130);
          FUN_001f37ac(local_198);
        }
        cVar3 = QTextFormat::hasProperty(iVar7);
        if (cVar3 != '\0') {
          FUN_0021e650(auStack_150," padding-right:");
          dVar11 = (double)QTextFormat::doubleProperty(iVar7);
          QString::number(dVar11,'g',6);
          local_1b0[0] = 0x3b;
          local_130 = &local_140;
          local_128 = (undefined8 **)local_1b0;
          local_140 = auStack_150;
          ppuStack_138 = (undefined8 **)local_198;
          FUN_002a9644(&local_1a0,(QTextFormat *)&local_130);
          FUN_001f37ac(local_198);
        }
        cVar3 = QTextFormat::hasProperty(iVar7);
        if (cVar3 != '\0') {
          FUN_0021e650(auStack_150," padding-top:");
          dVar11 = (double)QTextFormat::doubleProperty(iVar7);
          QString::number(dVar11,'g',6);
          local_1b0[0] = 0x3b;
          local_130 = &local_140;
          local_128 = (undefined8 **)local_1b0;
          local_140 = auStack_150;
          ppuStack_138 = (undefined8 **)local_198;
          FUN_002a9644(&local_1a0,(QTextFormat *)&local_130);
          FUN_001f37ac(local_198);
        }
        cVar3 = QTextFormat::hasProperty(iVar7);
        if (cVar3 != '\0') {
          FUN_0021e650(auStack_150," padding-bottom:");
          dVar11 = (double)QTextFormat::doubleProperty(iVar7);
          QString::number(dVar11,'g',6);
          local_1b0[0] = 0x3b;
          local_130 = &local_140;
          local_128 = (undefined8 **)local_1b0;
          local_140 = auStack_150;
          ppuStack_138 = (undefined8 **)local_198;
          FUN_002a9644(&local_1a0,(QTextFormat *)&local_130);
          FUN_001f37ac(local_198);
        }
        if (*(int *)((long)local_1a0 + 4) != 0) {
          FUN_0021e650(auStack_150," style=\"");
          local_198[0] = 0x22;
          local_130 = &local_140;
          local_128 = (undefined8 **)local_198;
          local_140 = auStack_150;
          ppuStack_138 = &local_1a0;
          FUN_002a9644(param_1,(QTextFormat *)&local_130);
        }
        FUN_00220650(param_1,0x3e);
        QTextTableCell::begin();
        FUN_002a79a4(param_1,(QTextFormat *)&local_130);
        FUN_0021e650((QTextFormat *)&local_130,"</td>");
        QString::append(param_1,local_130,local_128);
        QTextFormat::operator=((QTextFormat *)(param_1 + 8),aQStack_160);
        FUN_001f37ac(&local_1a0);
        QTextFormat::~QTextFormat(aQStack_160);
        QTextFormat::~QTextFormat(aQStack_170);
      }
      lVar10 = lVar10 + 1;
    }
    FUN_0021e650((QTextFormat *)&local_130,"</tr>");
    QString::append(param_1,local_130,local_128);
    if ((0 < iVar1) && (iVar1 + -1 == local_1b4)) {
      FUN_0021e650((QTextFormat *)&local_130,"</thead>");
      QString::append(param_1,local_130,local_128);
    }
  }
  FUN_0021e650((QTextFormat *)&local_130,"</table>");
  QString::append(param_1,local_130,local_128);
  if (local_108 != local_100) {
    free(local_108);
  }
  cVar3 = FUN_001f3758(local_1a8);
  if (cVar3 == '\0') {
    QArrayData::deallocate(local_1a8,0x10,8);
  }
  QTextFormat::~QTextFormat(aQStack_190);
  return;
}

