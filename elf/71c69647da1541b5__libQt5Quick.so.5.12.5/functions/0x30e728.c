// 功能：功能未能确认；可见对 QTextBlockFormat::QTextBlockFormat、QVariant::QVariant 的调用。
// rea decompile_all
// name: FUN_0030e728
// address: 0x30e728
// body: available
// range: 0x30e728-0x30ec5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030e728(long param_1,long param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  QTextBlock *pQVar6;
  undefined8 uVar7;
  QKeyEvent *pQVar8;
  QTextBlockFormat aQStack_20 [16];
  undefined8 local_10 [2];
  
  if (*(int *)(param_2 + 0x28) == 0x1000061) {
LAB_0030e75c:
    *(byte *)(param_2 + 0x12) = *(byte *)(param_2 + 0x12) & 0xfb;
    return;
  }
  pQVar8 = *(QKeyEvent **)(param_1 + 8);
  cVar1 = FUN_0030b7f0(param_2,0x1a);
  if (cVar1 != '\0') {
    *(byte *)(param_2 + 0x12) = *(byte *)(param_2 + 0x12) | 4;
    FUN_0030e288(pQVar8);
    FUN_0030cdb0(param_1);
    return;
  }
  cVar1 = FUN_0030b7f0(param_2,9);
  if (cVar1 != '\0') {
    *(byte *)(param_2 + 0x12) = *(byte *)(param_2 + 0x12) | 4;
    FUN_0030e18c(pQVar8);
    return;
  }
  if (((*(uint *)(param_1 + 0xe0) >> 1 & 1) != 0) &&
     (cVar1 = FUN_0030d43c(param_1,param_2), cVar1 != '\0')) goto LAB_0030e898;
  if ((*(uint *)(param_1 + 0xe0) >> 4 & 1) == 0) goto LAB_0030e75c;
  if ((*(int *)(param_2 + 0x28) == 0x1000059) || (*(int *)(param_2 + 0x28) == 0x1000060)) {
    QTextBlockFormat::QTextBlockFormat(aQStack_20);
    QVariant::QVariant((QVariant *)local_10,(uint)(*(int *)(param_2 + 0x28) != 0x1000059));
    QTextFormat::setProperty((int)aQStack_20,(QVariant *)0x801);
    QVariant::~QVariant((QVariant *)local_10);
    QTextCursor::mergeBlockFormat((QTextBlockFormat *)(param_1 + 0xa8));
  }
  else {
    FUN_003105a0(param_1);
    if ((*(int *)(param_2 + 0x28) != 0x1000003) ||
       (uVar5 = QKeyEvent::modifiers(), (uVar5 & 0xfdffffff) != 0)) {
      cVar1 = FUN_0030b7f0(param_2,0x3d);
      if (cVar1 == '\0') {
        cVar1 = FUN_0030b7f0(param_2,0x3e);
        if (cVar1 == '\0') {
          cVar1 = FUN_0030b7f0(param_2,0xb);
          if (cVar1 != '\0') {
            FUN_0030d8d8(pQVar8);
            goto LAB_0030e898;
          }
          cVar1 = FUN_0030b7f0(param_2,0xc);
          if (cVar1 != '\0') {
            FUN_0030d944(pQVar8);
            goto LAB_0030e898;
          }
          cVar1 = FUN_0030b7f0(param_2,8);
          if (cVar1 != '\0') {
            FUN_0030e1e8(pQVar8);
            goto LAB_0030e898;
          }
          cVar1 = FUN_0030b7f0(param_2,10);
          if (cVar1 != '\0') {
            FUN_0030e23c(pQVar8,0);
            goto LAB_0030e898;
          }
          cVar1 = FUN_0030b7f0(param_2,7);
          if (cVar1 != '\0') {
            QTextCursor::QTextCursor((QTextCursor *)local_10,(QTextCursor *)(param_1 + 0xa8));
            QTextCursor::deleteChar();
            QTextCursor::~QTextCursor((QTextCursor *)local_10);
            goto LAB_0030e898;
          }
          cVar1 = FUN_0030b7f0(param_2,0x3b);
          if (cVar1 == '\0') {
            cVar1 = FUN_0030b7f0(param_2,0x3a);
            if (cVar1 == '\0') {
              cVar1 = FUN_0030b7f0(param_2,0x3c);
              if (cVar1 == '\0') {
                cVar1 = QInputControl::isAcceptableInput(pQVar8);
                if (cVar1 == '\0') goto LAB_0030e75c;
                if ((((*(byte *)(param_1 + 0xe4) >> 5 & 1) != 0) &&
                    (cVar1 = QTextCursor::hasSelection(), cVar1 == '\0')) &&
                   (cVar1 = QTextCursor::atBlockEnd(), cVar1 == '\0')) {
                  QTextCursor::deleteChar();
                }
                local_10[0] = *(undefined8 *)(param_2 + 0x20);
                FUN_0021a4f0();
                QTextCursor::insertText((QString *)(param_1 + 0xa8));
                FUN_0021a56c(local_10);
                FUN_0030d334(param_1,0);
                goto LAB_0030e898;
              }
              QTextCursor::block();
              iVar2 = QTextCursor::position();
              iVar3 = QTextBlock::position();
              iVar4 = QTextBlock::length();
              if (iVar2 == iVar3 + iVar4 + -2) {
                uVar7 = 0x13;
              }
              else {
                uVar7 = 0xf;
              }
            }
            else {
              cVar1 = QTextCursor::hasSelection();
              if (cVar1 != '\0') goto LAB_0030eb30;
              uVar7 = 8;
            }
LAB_0030eb28:
            QTextCursor::movePosition(param_1 + 0xa8,uVar7,1);
          }
          else {
            cVar1 = QTextCursor::hasSelection();
            if (cVar1 == '\0') {
              uVar7 = 0x12;
              goto LAB_0030eb28;
            }
          }
LAB_0030eb30:
          QTextCursor::removeSelectedText();
          goto LAB_0030e898;
        }
        QString::QString((QString *)local_10,0x2028);
        QTextCursor::insertText((QString *)(param_1 + 0xa8));
        FUN_0021a56c((QString *)local_10);
      }
      else {
        QTextCursor::insertBlock();
      }
      *(byte *)(param_2 + 0x12) = *(byte *)(param_2 + 0x12) | 4;
      goto LAB_0030e898;
    }
    QTextCursor::blockFormat();
    pQVar6 = (QTextBlock *)QTextCursor::currentList();
    if ((pQVar6 == (QTextBlock *)0x0) ||
       ((cVar1 = QTextCursor::atBlockStart(), cVar1 == '\0' ||
        (cVar1 = QTextCursor::hasSelection(), cVar1 != '\0')))) {
      cVar1 = QTextCursor::atBlockStart();
      if (cVar1 != '\0') {
        iVar3 = (int)aQStack_20;
        iVar2 = QTextFormat::intProperty(iVar3);
        if (0 < iVar2) {
          iVar2 = QTextFormat::intProperty(iVar3);
          QVariant::QVariant((QVariant *)local_10,iVar2 + -1);
          QTextFormat::setProperty(iVar3,(QVariant *)0x1040);
          QVariant::~QVariant((QVariant *)local_10);
          QTextCursor::setBlockFormat((QTextBlockFormat *)(param_1 + 0xa8));
          goto LAB_0030e91c;
        }
      }
      QTextCursor::QTextCursor((QTextCursor *)local_10,(QTextCursor *)(param_1 + 0xa8));
      QTextCursor::deletePreviousChar();
      QTextCursor::~QTextCursor((QTextCursor *)local_10);
    }
    else {
      QTextCursor::block();
      QTextList::remove(pQVar6);
    }
  }
LAB_0030e91c:
  QTextFormat::~QTextFormat((QTextFormat *)aQStack_20);
LAB_0030e898:
  FUN_0030cdb0(param_1);
  *(byte *)(param_2 + 0x12) = *(byte *)(param_2 + 0x12) | 4;
  *(byte *)(param_1 + 0xe4) = *(byte *)(param_1 + 0xe4) | 1;
  FUN_0030d310(pQVar8,1);
  FUN_0030ca58(param_1);
  return;
}

