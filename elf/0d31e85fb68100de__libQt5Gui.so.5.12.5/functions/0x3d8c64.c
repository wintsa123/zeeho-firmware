// 功能：调用 QTextDocument::contentsChanged 处理状态变化。
// rea decompile_all
// name: FUN_003d8c64
// address: 0x3d8c64
// body: available
// range: 0x3d8c64-0x3d910f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003d8c64(undefined1 param_1 [16],undefined8 param_2,QTextDocument *param_3,int param_4,
                 undefined4 param_5,long *param_6)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  QArrayData *pQVar7;
  undefined8 uVar8;
  QUrl QVar9;
  QUrl *pQVar10;
  code *pcVar11;
  undefined8 *puVar12;
  undefined8 local_20;
  undefined4 local_18;
  QArrayData *local_10;
  undefined4 local_8;
  
  if (param_4 == 0) {
    switch(param_5) {
    case 0:
      QTextDocument::contentsChange
                (param_3,*(int *)param_6[1],*(int *)param_6[2],*(int *)param_6[3]);
      return;
    case 1:
      QTextDocument::contentsChanged(param_3);
      return;
    case 2:
      QTextDocument::undoAvailable(param_3,*(bool *)param_6[1]);
      return;
    case 3:
      QTextDocument::redoAvailable(param_3,*(bool *)param_6[1]);
      return;
    case 4:
      QTextDocument::undoCommandAdded(param_3);
      return;
    case 5:
      QTextDocument::modificationChanged(param_3,*(bool *)param_6[1]);
      return;
    case 6:
      QTextDocument::cursorPositionChanged(param_3,(QTextCursor *)param_6[1]);
      return;
    case 7:
      QTextDocument::blockCountChanged(param_3,*(int *)param_6[1]);
      return;
    case 8:
      QTextDocument::baseUrlChanged(param_3,(QUrl *)param_6[1]);
      return;
    case 9:
      QTextDocument::documentLayoutChanged(param_3);
      return;
    case 10:
      QTextDocument::undo(param_3);
      return;
    case 0xb:
      QTextDocument::redo(param_3);
      return;
    case 0xc:
      QTextDocument::appendUndoItem(param_3,*(QAbstractUndoItem **)param_6[1]);
      return;
    case 0xd:
      pQVar10 = (QUrl *)param_6[1];
switchD_003d90a4_caseD_1:
      QVar9 = *pQVar10;
      break;
    case 0xe:
      QVar9 = (QUrl)0x1;
      break;
    case 0xf:
      (**(code **)(*(long *)param_3 + 0x70))
                ((QVariant *)&local_20,param_3,*(undefined4 *)param_6[1],param_6[2]);
      puVar12 = (undefined8 *)*param_6;
      if (puVar12 != (undefined8 *)0x0) {
        local_10 = (QArrayData *)*puVar12;
        uVar2 = *(uint *)(puVar12 + 1);
        *puVar12 = local_20;
        *(undefined4 *)(puVar12 + 1) = local_18;
        local_8 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) |
                           (*(byte *)((long)puVar12 + 0xb) >> 6 & 1) << 6 |
                           *(byte *)((long)puVar12 + 0xb) & 0x80,(int3)(uVar2 & 0x3fffffff));
        local_18 = local_8;
        local_20 = local_10;
      }
      QVariant::~QVariant((QVariant *)&local_20);
      return;
    default:
      return;
    }
    QTextDocument::setModified(param_3,(bool)QVar9);
    return;
  }
  if (param_4 == 10) {
    puVar12 = (undefined8 *)param_6[1];
    pcVar11 = (code *)*puVar12;
    if ((pcVar11 == QTextDocument::contentsChange) && (puVar12[1] == 0)) {
      *(undefined4 *)*param_6 = 0;
      return;
    }
    if ((pcVar11 == QTextDocument::contentsChanged) && (puVar12[1] == 0)) {
      uVar6 = 1;
    }
    else {
      if (pcVar11 == QTextDocument::undoAvailable) {
        if (puVar12[1] == 0) {
          uVar6 = 2;
          goto LAB_003d8e34;
        }
      }
      else if ((pcVar11 == QTextDocument::redoAvailable) && (puVar12[1] == 0)) {
        uVar6 = 3;
        goto LAB_003d8e34;
      }
      if ((pcVar11 == QTextDocument::undoCommandAdded) && (puVar12[1] == 0)) {
        uVar6 = 4;
      }
      else if ((pcVar11 == QTextDocument::modificationChanged) && (puVar12[1] == 0)) {
        uVar6 = 5;
      }
      else if ((pcVar11 == QTextDocument::cursorPositionChanged) && (puVar12[1] == 0)) {
        uVar6 = 6;
      }
      else if ((pcVar11 == QTextDocument::blockCountChanged) && (puVar12[1] == 0)) {
        uVar6 = 7;
      }
      else if ((pcVar11 == QTextDocument::baseUrlChanged) && (puVar12[1] == 0)) {
        uVar6 = 8;
      }
      else {
        if (pcVar11 != QTextDocument::documentLayoutChanged) {
          return;
        }
        if (puVar12[1] != 0) {
          return;
        }
        uVar6 = 9;
      }
    }
LAB_003d8e34:
    *(undefined4 *)*param_6 = uVar6;
    return;
  }
  if (param_4 != 1) {
    if (param_4 != 2) {
      return;
    }
    pQVar10 = (QUrl *)*param_6;
    switch(param_5) {
    case 0:
      QTextDocument::setUndoRedoEnabled(param_3,(bool)*pQVar10);
      return;
    case 1:
      goto switchD_003d90a4_caseD_1;
    case 2:
      QTextDocument::setPageSize(param_3,(QSizeF *)pQVar10);
      return;
    case 3:
      QTextDocument::setDefaultFont(param_3,(QFont *)pQVar10);
      return;
    case 4:
      QTextDocument::setUseDesignMetrics(param_3,(bool)*pQVar10);
      return;
    default:
      return;
    case 6:
      QTextDocument::setTextWidth(param_3,*(double *)pQVar10);
      return;
    case 8:
      QTextDocument::setIndentWidth(param_3,*(double *)pQVar10);
      return;
    case 9:
      QTextDocument::setDefaultStyleSheet(param_3,(QString *)pQVar10);
      return;
    case 10:
      QTextDocument::setMaximumBlockCount(param_3,*(int *)pQVar10);
      return;
    case 0xb:
      QTextDocument::setDocumentMargin(param_3,*(double *)pQVar10);
      return;
    case 0xc:
      QTextDocument::setBaseUrl(param_3,pQVar10);
      return;
    }
  }
  puVar12 = (undefined8 *)*param_6;
  switch(param_5) {
  case 0:
    uVar5 = QTextDocument::isUndoRedoEnabled(param_3);
    goto LAB_003d8f6c;
  case 1:
    uVar5 = QTextDocument::isModified(param_3);
    goto LAB_003d8f6c;
  case 2:
    uVar8 = QTextDocument::pageSize(param_3);
    goto LAB_003d8f80;
  case 3:
    QTextDocument::defaultFont();
    uVar8 = *puVar12;
    *puVar12 = local_10;
    uVar6 = *(undefined4 *)(puVar12 + 1);
    *(undefined4 *)(puVar12 + 1) = local_8;
    local_10 = (QArrayData *)uVar8;
    local_8 = uVar6;
    QFont::~QFont((QFont *)&local_10);
    break;
  case 4:
    uVar5 = QTextDocument::useDesignMetrics(param_3);
LAB_003d8f6c:
    *(undefined1 *)puVar12 = uVar5;
    break;
  case 5:
    uVar8 = QTextDocument::size(param_3);
LAB_003d8f80:
    *puVar12 = uVar8;
    puVar12[1] = param_2;
    break;
  case 6:
    uVar8 = QTextDocument::textWidth(param_3);
    goto LAB_003d8fd4;
  case 7:
    uVar6 = QTextDocument::blockCount(param_3);
    goto LAB_003d8fe0;
  case 8:
    uVar8 = QTextDocument::indentWidth(param_3);
    goto LAB_003d8fd4;
  case 9:
    QTextDocument::defaultStyleSheet();
    pQVar7 = (QArrayData *)*puVar12;
    *puVar12 = local_10;
    if (*(int *)pQVar7 != 0) {
      if (*(int *)pQVar7 == -1) {
        return;
      }
      do {
        iVar1 = *(int *)pQVar7;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
        if (bVar4) {
          *(int *)pQVar7 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 + -1 != 0) {
        return;
      }
    }
    local_10 = pQVar7;
    QArrayData::deallocate(pQVar7,2,8);
    break;
  case 10:
    uVar6 = QTextDocument::maximumBlockCount(param_3);
LAB_003d8fe0:
    *(undefined4 *)puVar12 = uVar6;
    break;
  case 0xb:
    uVar8 = QTextDocument::documentMargin(param_3);
LAB_003d8fd4:
    *puVar12 = uVar8;
    break;
  case 0xc:
    QTextDocument::baseUrl();
    uVar8 = *puVar12;
    *puVar12 = local_10;
    local_10 = (QArrayData *)uVar8;
    QUrl::~QUrl((QUrl *)&local_10);
  }
  return;
}

