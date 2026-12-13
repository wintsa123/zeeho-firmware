// 功能：功能未能确认；可见对 QTextCursor::QTextCursor、QTextCursor::selectionStart 的调用。
// rea decompile_all
// name: FUN_0030fa18
// address: 0x30fa18
// body: available
// range: 0x30fa18-0x30fdcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030fa18(long param_1,QString *param_2)

{
  QTextCursor *pQVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  QTextCursor aQStack_60 [8];
  QString aQStack_58 [24];
  QTextCursor aQStack_40 [16];
  long local_30;
  int local_24;
  int local_20;
  long local_18 [2];
  int local_8;
  
  pQVar1 = (QTextCursor *)(param_1 + 0xa8);
  QTextCursor::QTextCursor(aQStack_60,pQVar1);
  if (*(int *)(*(long *)param_2 + 4) == 0) {
    QTextCursor::QTextCursor(aQStack_40,pQVar1);
    iVar3 = QTextCursor::selectionStart();
    iVar4 = QTextCursor::position();
    if (iVar3 != iVar4) {
      uVar5 = QTextCursor::selectionStart();
      QTextCursor::setPosition(aQStack_40,uVar5,0);
    }
    QTextCursor::movePosition(aQStack_40,0x11,0,1);
    QTextCursor::charFormat();
    QTextFormat::stringProperty((int)(QTextFormat *)local_18);
    lVar8 = *(long *)param_2;
    *(long *)param_2 = local_30;
    local_30 = lVar8;
    FUN_0021a56c(&local_30);
    QTextFormat::~QTextFormat((QTextFormat *)local_18);
    QTextCursor::~QTextCursor(aQStack_40);
  }
  if (*(int *)(*(long *)param_2 + 4) == 0) goto LAB_0030fbe0;
  cVar2 = QTextCursor::hasSelection();
  if (cVar2 == '\0') {
    QTextCursor::block();
    iVar3 = QTextCursor::position();
    QTextBlock::begin();
    while (local_24 != local_20) {
      QTextBlock::iterator::fragment();
      iVar4 = QTextFragment::position();
      if ((iVar4 <= iVar3) &&
         (iVar6 = QTextFragment::length(), iVar7 = local_20, lVar8 = local_30, iVar3 < iVar6 + iVar4
         )) {
        if (local_24 != local_20) {
          QTextBlock::iterator::fragment();
          uVar5 = QTextFragment::position();
          QTextCursor::setPosition(pQVar1,uVar5,0);
          QTextBlock::begin();
          iVar3 = (int)(QTextFormat *)local_18;
          if ((local_30 == local_18[0]) && (local_20 == local_8)) goto LAB_0030fd0c;
          goto LAB_0030fc58;
        }
        break;
      }
      QTextBlock::iterator::operator++((iterator *)&local_30);
    }
  }
  goto LAB_0030fbb4;
  while( true ) {
    uVar5 = QTextFragment::position();
    QTextCursor::setPosition(pQVar1,uVar5,0);
    QTextBlock::begin();
    if ((local_30 == local_18[0]) && (local_20 == local_8)) break;
LAB_0030fc58:
    QTextBlock::iterator::operator--((iterator *)&local_30);
    QTextBlock::iterator::fragment();
    QTextFragment::charFormat();
    QTextFormat::stringProperty(iVar3);
    cVar2 = operator==(aQStack_58,param_2);
    FUN_0021a56c(aQStack_58);
    QTextFormat::~QTextFormat((QTextFormat *)local_18);
    if (cVar2 == '\0') break;
  }
LAB_0030fd0c:
  local_30 = lVar8;
  local_20 = iVar7;
  while (local_24 != local_20) {
    QTextBlock::iterator::fragment();
    QTextFragment::charFormat();
    QTextFormat::stringProperty(iVar3);
    cVar2 = operator==(aQStack_58,param_2);
    FUN_0021a56c(aQStack_58);
    QTextFormat::~QTextFormat((QTextFormat *)local_18);
    if (cVar2 == '\0') break;
    iVar4 = QTextFragment::position();
    iVar7 = QTextFragment::length();
    QTextCursor::setPosition(pQVar1,iVar4 + iVar7,1);
    QTextBlock::iterator::operator++((iterator *)&local_30);
  }
LAB_0030fbb4:
  if ((*(byte *)(param_1 + 0xe5) >> 1 & 1) == 0) {
    *(byte *)(param_1 + 0xe4) = *(byte *)(param_1 + 0xe4) & 0xfd;
    QTextCursor::clearSelection();
  }
  else {
    *(byte *)(param_1 + 0xe4) = *(byte *)(param_1 + 0xe4) | 2;
  }
  FUN_0030cc48(param_1,aQStack_60);
  FUN_0030c7c0(*(undefined8 *)(param_1 + 8),param_2);
LAB_0030fbe0:
  QTextCursor::~QTextCursor(aQStack_60);
  return;
}

