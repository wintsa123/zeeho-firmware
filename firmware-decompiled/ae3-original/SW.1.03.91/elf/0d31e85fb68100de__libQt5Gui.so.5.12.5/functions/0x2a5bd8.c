// 功能：功能未能确认；可见对 QTextBlock::begin、QTextBlock::position 的调用。
// rea decompile_all
// name: FUN_002a5bd8
// address: 0x2a5bd8
// body: available
// range: 0x2a5bd8-0x2a64eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a5bd8(QString *param_1,QTextBlock *param_2)

{
  QTextFormat *this;
  char cVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  QTextList *this_00;
  char *pcVar10;
  undefined *puVar11;
  undefined1 local_78 [8];
  undefined1 auStack_70 [8];
  QTextFormat aQStack_68 [16];
  QTextFormat aQStack_58 [16];
  QString aQStack_48 [16];
  QString *local_38;
  undefined1 *puStack_30;
  undefined1 local_28 [16];
  QTextFormat *local_18;
  undefined8 uStack_10;
  int iStack_8;
  
  QTextBlock::begin();
  if (uStack_10._4_4_ == iStack_8) {
    iVar3 = QTextBlock::position(param_2);
    lVar7 = QTextDocument::docHandle(*(QTextDocument **)(param_1 + 0x18));
    uVar8 = FUN_00290820(lVar7 + 0xf8,iVar3 - (uint)(0 < iVar3),0);
    lVar9 = QTextDocument::docHandle(*(QTextDocument **)(param_1 + 0x18));
    local_18 = *(QTextFormat **)(lVar9 + 0x78);
    FUN_001f36c8();
    sVar2 = FUN_00201720((QTextFormat *)&local_18,
                         *(undefined4 *)
                          (*(long *)(lVar7 + 0xf8) + (uVar8 & 0xffffffff) * 0x20 + 0x18));
    FUN_001f37ac((QTextFormat *)&local_18);
    if ((ushort)(sVar2 + 0x230U) < 2) {
      return;
    }
  }
  this = (QTextFormat *)(param_1 + 8);
  FUN_00220650(param_1,10);
  QTextFormat::QTextFormat(aQStack_68,this);
  this_00 = (QTextList *)QTextBlock::textList(param_2);
  if (this_00 != (QTextList *)0x0) {
    iVar3 = QTextList::itemNumber(this_00,param_2);
    if (iVar3 == 0) {
      FUN_002a8b04((QTextFormat *)local_28,this_00);
      uVar4 = QTextFormat::intProperty((QTextFormat *)local_28,0x3000);
      switch(uVar4) {
      case 0xfffffff8:
        pcVar10 = "<ol type=\"I\"";
        break;
      case 0xfffffff9:
        pcVar10 = "<ol type=\"i\"";
        break;
      case 0xfffffffa:
        pcVar10 = "<ol type=\"A\"";
        break;
      case 0xfffffffb:
        pcVar10 = "<ol type=\"a\"";
        break;
      case 0xfffffffc:
        pcVar10 = "<ol";
        break;
      case 0xfffffffd:
        pcVar10 = "<ul type=\"square\"";
        break;
      case 0xfffffffe:
        pcVar10 = "<ul type=\"circle\"";
        break;
      default:
        pcVar10 = "<ul";
      }
      FUN_0021e650((QTextFormat *)&local_18,pcVar10);
      QString::append(param_1,local_18,uStack_10);
      FUN_00220528(aQStack_48,
                   "margin-top: 0px; margin-bottom: 0px; margin-left: 0px; margin-right: 0px;",
                   0xffffffff);
      iVar3 = (int)(QTextFormat *)local_28;
      cVar1 = QTextFormat::hasProperty(iVar3);
      if (cVar1 != '\0') {
        FUN_0021e650((QTextFormat *)&local_18," -qt-list-indent: ");
        QString::append(aQStack_48,local_18,uStack_10);
        iVar5 = QTextFormat::intProperty((QTextFormat *)local_28,0x3001);
        QString::number(iVar5,10);
        QString::append(aQStack_48);
        FUN_001f37ac((QTextFormat *)&local_18);
        FUN_00220650(aQStack_48,0x3b);
      }
      cVar1 = QTextFormat::hasProperty(iVar3);
      if (cVar1 != '\0') {
        QTextFormat::stringProperty((QTextFormat *)local_28,0x3002);
        FUN_0021e650((QTextFormat *)&local_18,&DAT_004309d9);
        QString::replace((QTextFormat *)&local_38,0x22,local_18,uStack_10,1);
        FUN_0021e650((QTextFormat *)&local_18,&DAT_004309dd);
        QString::replace((QTextFormat *)&local_38,0x27,local_18,uStack_10,1);
        FUN_0021e650((QTextFormat *)&local_18," -qt-list-number-prefix: ");
        QString::append(aQStack_48,local_18,uStack_10);
        FUN_00220650(aQStack_48,0x27);
        QString::append(aQStack_48);
        FUN_00220650(aQStack_48,0x27);
        FUN_00220650(aQStack_48,0x3b);
        FUN_001f37ac((QTextFormat *)&local_38);
      }
      cVar1 = QTextFormat::hasProperty(iVar3);
      if (cVar1 != '\0') {
        QTextFormat::stringProperty((QTextFormat *)local_28,0x3003);
        FUN_0021e650((QTextFormat *)&local_18,".");
        cVar1 = QString::operator==((QString *)&local_38,local_18,uStack_10);
        FUN_001f37ac((QTextFormat *)&local_38);
        if (cVar1 == '\0') {
          QTextFormat::stringProperty((QTextFormat *)local_28,0x3003);
          FUN_0021e650((QTextFormat *)&local_18,&DAT_004309d9);
          QString::replace((QTextFormat *)&local_38,0x22,local_18,uStack_10,1);
          FUN_0021e650((QTextFormat *)&local_18,&DAT_004309dd);
          QString::replace((QTextFormat *)&local_38,0x27,local_18,uStack_10,1);
          FUN_0021e650((QTextFormat *)&local_18," -qt-list-number-suffix: ");
          QString::append(aQStack_48,local_18,uStack_10);
          FUN_00220650(aQStack_48,0x27);
          QString::append(aQStack_48);
          FUN_00220650(aQStack_48,0x27);
          FUN_00220650(aQStack_48,0x3b);
          FUN_001f37ac((QTextFormat *)&local_38);
        }
      }
      FUN_0021e650((QTextFormat *)&local_18," style=\"");
      QString::append(param_1,local_18,uStack_10);
      QString::append(param_1);
      FUN_0021e650((QTextFormat *)&local_18,"\">");
      QString::append(param_1,local_18,uStack_10);
      FUN_001f37ac(aQStack_48);
      QTextFormat::~QTextFormat((QTextFormat *)local_28);
    }
    FUN_0021e650((QTextFormat *)&local_18,&DAT_00430a15);
    QString::append(param_1,local_18,uStack_10);
    QTextBlock::charFormat();
    FUN_002a4ba0((QTextFormat *)&local_18,this,(QTextFormat *)local_28);
    QTextFormat::toCharFormat();
    QTextFormat::~QTextFormat((QTextFormat *)&local_18);
    QTextFormat::~QTextFormat((QTextFormat *)local_28);
    QTextFormat::properties();
    iVar3 = *(int *)(local_18 + 4);
    FUN_0029cd0c((QTextFormat *)&local_18);
    if (iVar3 != 0) {
      FUN_0021e650((QTextFormat *)&local_18," style=\"");
      QString::append(param_1,local_18,uStack_10);
      FUN_002a3414(param_1,(QTextFormat *)&local_38);
      FUN_00220650(param_1,0x22);
      QTextBlock::charFormat();
      QTextFormat::merge(this,(QTextFormat *)&local_18);
      QTextFormat::~QTextFormat((QTextFormat *)&local_18);
    }
    QTextFormat::~QTextFormat((QTextFormat *)&local_38);
  }
  QTextBlock::blockFormat();
  iVar3 = (int)aQStack_58;
  cVar1 = QTextFormat::hasProperty(iVar3);
  if (cVar1 != '\0') {
    FUN_0021e650((QTextFormat *)&local_18,&DAT_00430a19);
    QString::append(param_1,local_18,uStack_10);
    local_28 = QTextFormat::lengthProperty(iVar3);
    if (local_28._0_4_ == 0) {
      FUN_00220650(param_1,0x20);
    }
    else {
      FUN_002a325c(param_1,"width",local_28);
    }
    FUN_0021e650((QTextFormat *)&local_18,"/>");
    QString::append(param_1,local_18,uStack_10);
    goto LAB_002a6118;
  }
  cVar1 = QTextFormat::boolProperty(iVar3);
  if (cVar1 == '\0') {
    if (this_00 == (QTextList *)0x0) {
      iVar3 = QTextFormat::intProperty(aQStack_58,0x1070);
      if (5 < iVar3 - 1U) {
        puVar11 = &DAT_00430a25;
        goto LAB_002a61d8;
      }
      FUN_0021e650((QTextFormat *)local_28,&DAT_00430a22);
      QString::number(iVar3,10);
      local_18 = (QTextFormat *)local_28;
      uStack_10 = &local_38;
      FUN_002a96f0(param_1,(QTextFormat *)&local_18);
      FUN_001f37ac(&local_38);
    }
  }
  else {
    if (this_00 != (QTextList *)0x0) {
      FUN_00220650(param_1,0x3e);
    }
    puVar11 = &DAT_00430a1d;
LAB_002a61d8:
    FUN_0021e650((QTextFormat *)&local_18,puVar11);
    QString::append(param_1,local_18,uStack_10);
  }
  FUN_002a5730(param_1,param_2);
  FUN_00220650(param_1,0x3e);
  QTextBlock::begin();
  if (uStack_10._4_4_ == iStack_8) {
    FUN_0021e650((QTextFormat *)&local_18,"<br />");
    QString::append(param_1,local_18,uStack_10);
  }
  QTextBlock::begin();
  if ((((param_1[0x20] != (QString)0x0) && (uStack_10._4_4_ != iStack_8)) &&
      (QTextDocument::begin(), *(QString ***)param_2 == (QString **)local_28._0_8_)) &&
     (*(int *)(param_2 + 8) == local_28._8_4_)) {
    FUN_0021e650((QTextFormat *)local_28,"<!--StartFragment-->");
    QString::append(param_1,local_28._0_8_,local_28._8_8_);
  }
  while (uStack_10._4_4_ != iStack_8) {
    QTextBlock::iterator::fragment();
    FUN_002a3d40(param_1,(QTextFormat *)local_28);
    QTextBlock::iterator::operator++((iterator *)&local_18);
  }
  if (param_1[0x20] != (QString)0x0) {
    iVar3 = QTextBlock::position(param_2);
    iVar5 = QTextBlock::length(param_2);
    QTextDocument::docHandle(*(QTextDocument **)(param_1 + 0x18));
    iVar6 = FUN_002a8ab0();
    if (iVar3 + iVar5 == iVar6) {
      FUN_0021e650((QTextFormat *)local_28,"<!--EndFragment-->");
      QString::append(param_1,local_28._0_8_,local_28._8_8_);
    }
  }
  if (cVar1 == '\0') {
    if (this_00 != (QTextList *)0x0) {
      FUN_0021e650((QTextFormat *)local_28,"</li>");
      QString::append(param_1,local_28._0_8_,local_28._8_8_);
      goto LAB_002a63b8;
    }
    iVar3 = QTextFormat::intProperty(aQStack_58,0x1070);
    if (iVar3 - 1U < 6) {
      FUN_0021e650(aQStack_48,&DAT_00430a5d);
      QString::number(iVar3,10);
      local_78[0] = 0x3e;
      local_28._0_8_ = &local_38;
      local_28._8_8_ = local_78;
      local_38 = aQStack_48;
      puStack_30 = auStack_70;
      FUN_002a9644(param_1,(QTextFormat *)local_28);
      FUN_001f37ac(auStack_70);
      goto LAB_002a64b0;
    }
    pcVar10 = "</p>";
LAB_002a64c8:
    FUN_0021e650((QTextFormat *)local_28,pcVar10);
    QString::append(param_1,local_28._0_8_,local_28._8_8_);
  }
  else {
    FUN_0021e650((QTextFormat *)local_28,"</pre>");
    QString::append(param_1,local_28._0_8_,local_28._8_8_);
    if (this_00 != (QTextList *)0x0) {
LAB_002a63b8:
      iVar3 = QTextList::itemNumber(this_00,param_2);
      iVar5 = QTextList::count(this_00);
      if (iVar3 == iVar5 + -1) {
        FUN_002a8b04((QTextFormat *)local_28,this_00);
        iVar3 = QTextFormat::intProperty((QTextFormat *)local_28,0x3000);
        QTextFormat::~QTextFormat((QTextFormat *)local_28);
        if (iVar3 + 8U < 5) {
          pcVar10 = "</ol>";
        }
        else {
          pcVar10 = "</ul>";
        }
        goto LAB_002a64c8;
      }
    }
  }
LAB_002a64b0:
  QTextFormat::operator=(this,aQStack_68);
LAB_002a6118:
  QTextFormat::~QTextFormat(aQStack_58);
  QTextFormat::~QTextFormat(aQStack_68);
  return;
}

