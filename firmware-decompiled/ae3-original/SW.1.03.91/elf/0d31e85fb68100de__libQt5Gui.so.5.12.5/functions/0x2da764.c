// 功能：Parser：解析 Term。
// rea decompile_all
// name: QCss::Parser::parseTerm
// address: 0x2da764
// body: available
// range: 0x2da764-0x2dab1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCss::Parser::parseTerm(QCss::Value*) */

char __thiscall QCss::Parser::parseTerm(Parser *this,Value *param_1)

{
  Private *pPVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  QString aQStack_38 [8];
  undefined8 *local_30;
  undefined8 *local_28;
  undefined8 *local_20 [2];
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_002e083c(aQStack_38);
  iVar5 = FUN_002e0894(this);
  if ((iVar5 == 10) || (iVar5 == 0x1c)) {
    if (*(int *)(this + 8) < *(int *)(*(long *)this + 4)) {
      FUN_002e0870(this);
      bVar2 = true;
      FUN_002e083c(&local_10,this);
      QString::append(aQStack_38);
      FUN_001f37ac(&local_10);
      goto LAB_002da814;
    }
    goto LAB_002da7bc;
  }
  bVar2 = false;
LAB_002da814:
  ::QVariant::QVariant((QVariant *)&local_10,aQStack_38);
  pPVar1 = (Private *)(param_1 + 8);
  std::swap<QVariant::Private>(pPVar1,(Private *)&local_10);
  ::QVariant::~QVariant((QVariant *)&local_10);
  *(undefined4 *)param_1 = 4;
  uVar6 = FUN_002e0894(this);
  iVar5 = (int)aQStack_38;
  switch(uVar6) {
  case 0xe:
    if (!bVar2) {
      QString::chop(iVar5);
      QString::remove(iVar5,0);
      goto LAB_002da8b0;
    }
    break;
  default:
    if (!bVar2) {
      *(int *)(this + 8) = *(int *)(this + 8) + -1;
      cVar3 = test(this,0x11);
      if (cVar3 == '\0') {
        cVar3 = test(this,0x17);
        if (cVar3 == '\0') {
          *(undefined4 *)(this + 0xc) = *(undefined4 *)(this + 8);
          cVar3 = '\0';
        }
        else {
          local_28 = &QArrayData::shared_null;
          local_30 = &QArrayData::shared_null;
          cVar3 = parseFunction(this,(QString *)&local_30,(QString *)&local_28);
          if (cVar3 != '\0') {
            FUN_0021e650((QVariant *)&local_10,&DAT_00434786);
            cVar4 = QString::operator==((QString *)&local_30,local_10,uStack_8);
            if (cVar4 == '\0') {
              *(undefined4 *)param_1 = 9;
              local_20[0] = &QListData::shared_null;
              FUN_001f39f0((QStringList *)local_20,(QString *)&local_30);
              FUN_001f39f0((QStringList *)local_20,(QString *)&local_28);
              ::QVariant::QVariant((QVariant *)&local_10,(QStringList *)local_20);
              std::swap<QVariant::Private>(pPVar1,(Private *)&local_10);
              ::QVariant::~QVariant((QVariant *)&local_10);
              FUN_001fdc70((QStringList *)local_20);
            }
            else {
              *(undefined4 *)param_1 = 7;
              FUN_002d5754((QString *)&local_28);
              QFileInfo::QFileInfo((QFileInfo *)&local_10,(QString *)&local_28);
              cVar4 = QFileInfo::isRelative();
              bVar2 = false;
              if (cVar4 != '\0') {
                bVar2 = *(int *)(*(long *)(this + 0x18) + 4) != 0;
              }
              QFileInfo::~QFileInfo((QFileInfo *)&local_10);
              if (bVar2) {
                QString::insert((int)(QString *)&local_28,(QChar *)0x0,
                                (int)*(long *)(this + 0x18) +
                                (int)*(undefined8 *)(*(long *)(this + 0x18) + 0x10));
              }
              ::QVariant::QVariant((QVariant *)&local_10,(QString *)&local_28);
              std::swap<QVariant::Private>(pPVar1,(Private *)&local_10);
              ::QVariant::~QVariant((QVariant *)&local_10);
            }
          }
          FUN_001f37ac((QString *)&local_28);
          FUN_001f37ac((QString *)&local_30);
        }
      }
      else {
        QColor::invalidate((QColor *)local_20);
        cVar3 = parseHexColor(this,(QColor *)local_20);
        if (cVar3 != '\0') {
          *(undefined4 *)param_1 = 8;
          QColor::operator_cast_to_QVariant((QColor *)local_20);
          std::swap<QVariant::Private>(pPVar1,(Private *)&local_10);
          ::QVariant::~QVariant((QVariant *)&local_10);
        }
      }
      goto LAB_002da7c0;
    }
    break;
  case 0x10:
    if (!bVar2) {
      *(undefined4 *)param_1 = 5;
      iVar5 = FUN_002d5ba8(aQStack_38,"active",0x49);
      if (iVar5 == 0) goto LAB_002da88c;
      *(undefined4 *)param_1 = 6;
      ::QVariant::QVariant((QVariant *)&local_10,iVar5);
      goto LAB_002da8bc;
    }
    break;
  case 0x14:
    *(undefined4 *)param_1 = 3;
    goto LAB_002da88c;
  case 0x15:
    *(undefined4 *)param_1 = 2;
    QString::chop(iVar5);
LAB_002da8b0:
    ::QVariant::QVariant((QVariant *)&local_10,aQStack_38);
LAB_002da8bc:
    std::swap<QVariant::Private>(pPVar1,(Private *)&local_10);
    ::QVariant::~QVariant((QVariant *)&local_10);
    goto LAB_002da88c;
  case 0x16:
    *(undefined4 *)param_1 = 1;
    ::QVariant::convert((int)pPVar1);
LAB_002da88c:
    cVar3 = '\x01';
    FUN_002e08cc(this);
    goto LAB_002da7c0;
  }
LAB_002da7bc:
  cVar3 = '\0';
LAB_002da7c0:
  FUN_001f37ac(aQStack_38);
  return cVar3;
}

