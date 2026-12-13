// 功能：功能未能确认；可见对 QQuickComboBox::count、QQuickComboBox::textAt 的调用。
// rea decompile_all
// name: FUN_001995ac
// address: 0x1995ac
// body: available
// range: 0x1995ac-0x19981b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001995ac(long param_1,int param_2,QString *param_3,ulong param_4)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  QQuickComboBox *this;
  QRegularExpressionMatch *pQVar4;
  ulong uVar5;
  int iVar6;
  int iVar7;
  int local_54;
  QString aQStack_50 [8];
  QRegularExpressionMatch aQStack_48 [8];
  undefined4 local_40 [2];
  undefined *local_38;
  undefined4 local_30 [2];
  char *local_28;
  undefined4 *local_20;
  QString *local_18;
  QRegularExpression *pQStack_10;
  undefined4 *local_8;
  
  this = *(QQuickComboBox **)(param_1 + 8);
  uVar5 = param_4 >> 4 & 1;
  bVar1 = (param_4 & 0x10) == 0;
  local_54 = QQuickComboBox::count(this);
  iVar7 = 0;
  iVar6 = param_2;
  do {
    if (((param_4 & 0x20) == 0 || 1 < iVar7) && (0 < iVar7 || (param_4 >> 5 & 1) != 0)) {
      return -1;
    }
    for (; iVar6 < local_54; iVar6 = iVar6 + 1) {
      QQuickComboBox::textAt((int)this);
      switch((uint)param_4 & 0xf) {
      case 0:
        cVar2 = operator==(aQStack_50,param_3);
        goto LAB_00199690;
      default:
        iVar3 = QString::indexOf(aQStack_50,param_3,0,uVar5);
        if (iVar3 != -1) goto LAB_00199744;
        break;
      case 2:
        cVar2 = QString::startsWith(aQStack_50,param_3,uVar5);
        goto LAB_00199690;
      case 3:
        cVar2 = QString::endsWith(aQStack_50,param_3,uVar5);
LAB_00199690:
        if (cVar2 != '\0') {
LAB_00199744:
          FUN_0018cba8(aQStack_50);
          return iVar6;
        }
        break;
      case 4:
        local_30[0] = 5;
        local_28 = "\\A(?:";
        local_20 = local_30;
        local_40[0] = 3;
        local_38 = &DAT_001ebec1;
        pQVar4 = aQStack_48;
        local_8 = local_40;
        local_18 = param_3;
        pQStack_10 = (QRegularExpression *)&local_20;
        FUN_0019b10c(pQVar4,(QRegularExpressionMatch *)&pQStack_10);
        QRegularExpression::QRegularExpression((QRegularExpression *)&local_20,pQVar4,bVar1);
        goto LAB_001996fc;
      case 5:
        QRegularExpression::wildcardToRegularExpression(param_3);
        QRegularExpression::QRegularExpression
                  ((QRegularExpression *)&local_20,(QRegularExpressionMatch *)&pQStack_10,bVar1);
        pQVar4 = (QRegularExpressionMatch *)&pQStack_10;
LAB_001996fc:
        FUN_0018cba8(pQVar4);
        QRegularExpression::match
                  ((QRegularExpressionMatch *)&pQStack_10,(QRegularExpression *)&local_20,aQStack_50
                   ,0,0,0);
        cVar2 = QRegularExpressionMatch::hasMatch();
        QRegularExpressionMatch::~QRegularExpressionMatch((QRegularExpressionMatch *)&pQStack_10);
        if (cVar2 != '\0') {
          QRegularExpression::~QRegularExpression((QRegularExpression *)&local_20);
          goto LAB_00199744;
        }
        QRegularExpression::~QRegularExpression((QRegularExpression *)&local_20);
        break;
      case 8:
        iVar3 = QString::compare(aQStack_50,param_3,uVar5);
        if (iVar3 == 0) goto LAB_00199744;
      }
      FUN_0018cba8(aQStack_50);
    }
    iVar7 = iVar7 + 1;
    iVar6 = 0;
    local_54 = param_2;
  } while( true );
}

