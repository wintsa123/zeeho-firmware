// 功能：功能未能确认；可见对 QTextCursor::clearSelection、QTextCursor::QTextCursor 的调用。
// rea decompile_all
// name: FUN_0030f580
// address: 0x30f580
// body: available
// range: 0x30f580-0x30f8e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030f580(long param_1,long param_2,double *param_3)

{
  QTextCursor *pQVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  double dVar10;
  long lVar11;
  long *plVar12;
  QTextCursor aQStack_18 [8];
  double local_10;
  double dStack_8;
  
  plVar12 = *(long **)(param_1 + 8);
  if ((*(uint *)(param_1 + 0xe0) & 1) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(uint *)(param_2 + 0x50) & 1;
  }
  *(byte *)(param_1 + 0xe4) =
       *(byte *)(param_1 + 0xe4) & 0xf8 | *(byte *)(param_1 + 0xe4) & 3 | (byte)(uVar4 << 2);
  uVar9 = FUN_002be130(param_3);
  *(double *)(param_1 + 0x80) = (double)(int)uVar9;
  *(double *)(param_1 + 0x88) = (double)(int)((ulong)uVar9 >> 0x20);
  if ((*(uint *)(param_1 + 0xe0) >> 2 & 1) != 0) {
    FUN_0030f370(&local_10,plVar12,param_3);
    dVar10 = *(double *)(param_1 + 0xc0);
    *(double *)(param_1 + 0xc0) = local_10;
    local_10 = dVar10;
    FUN_0021a56c(&local_10);
    if ((*(byte *)(param_1 + 0xe4) >> 1 & 1) != 0) {
      *(byte *)(param_1 + 0xe4) = *(byte *)(param_1 + 0xe4) & 0xfd;
      FUN_003105a0(param_1);
      QTextCursor::clearSelection();
    }
  }
  if ((*(uint *)(param_2 + 0x50) >> 2 & 1) != 0) {
    return;
  }
  if ((*(uint *)(param_2 + 0x50) & 1) == 0) {
LAB_0030f640:
    *(byte *)(param_2 + 0x12) = *(byte *)(param_2 + 0x12) & 0xfb;
    return;
  }
  if ((*(uint *)(param_1 + 0xe0) & 0x11) == 0) {
    if ((*(uint *)(param_1 + 0xe0) >> 2 & 1) != 0) {
      return;
    }
    goto LAB_0030f640;
  }
  pQVar1 = (QTextCursor *)(param_1 + 0xa8);
  *(byte *)(param_1 + 0xe4) = *(byte *)(param_1 + 0xe4) & 0xfd;
  QTextCursor::QTextCursor(aQStack_18,pQVar1);
  iVar5 = QTextCursor::position();
  if (*(int *)(param_1 + 0xdc) == 0) {
LAB_0030f7d8:
    iVar8 = (**(code **)(*plVar12 + 0x60))(plVar12,param_3,1);
    if (iVar8 == -1) {
      *(byte *)(param_2 + 0x12) = *(byte *)(param_2 + 0x12) & 0xfb;
      goto LAB_0030f808;
    }
    if ((*(int *)(param_2 + 0x14) == 0x2000000) && ((*(uint *)(param_1 + 0xe0) & 1) != 0)) {
      if ((*(byte *)(param_1 + 0xe5) >> 3 & 1) != 0) {
        cVar3 = QTextCursor::hasSelection();
        if (cVar3 == '\0') {
          QTextCursor::operator=((QTextCursor *)(param_1 + 0xb0),pQVar1);
          QTextCursor::select((QTextCursor *)(param_1 + 0xb0),0);
        }
      }
      cVar3 = QTextCursor::hasSelection();
      if (cVar3 == '\0') {
        cVar3 = QTextCursor::hasSelection();
        if (cVar3 == '\0') {
          if ((*(byte *)(param_1 + 0xe5) >> 3 & 1) == 0) {
            QTextCursor::setPosition(pQVar1,iVar8,1);
          }
        }
        else {
          FUN_0030deec(*param_3,param_1,iVar8);
        }
      }
      else {
        FUN_0030ddc4(param_1,iVar8);
      }
    }
    else {
      FUN_0030cb24(param_1,iVar8,0);
    }
  }
  else {
    dStack_8 = param_3[1] - *(double *)(param_1 + 0x78);
    local_10 = *param_3 - *(double *)(param_1 + 0x70);
    lVar11 = FUN_002be130(&local_10);
    iVar6 = (int)lVar11;
    iVar8 = -iVar6;
    if (-1 < iVar6) {
      iVar8 = iVar6;
    }
    iVar7 = (int)((ulong)lVar11 >> 0x20);
    iVar6 = -iVar7;
    if (-1 < lVar11) {
      iVar6 = iVar7;
    }
    QGuiApplication::styleHints();
    iVar7 = QStyleHints::startDragDistance();
    if (iVar7 <= iVar8 + iVar6) goto LAB_0030f7d8;
    QTextCursor::movePosition(pQVar1,4,0,1);
    QTextCursor::movePosition(pQVar1,0xf,1);
    QTextCursor::movePosition(pQVar1,0x11,1);
    QTextCursor::operator=((QTextCursor *)(param_1 + 0xb8),pQVar1);
    local_10 = *(double *)(param_1 + 0xc0);
    *(undefined8 **)(param_1 + 0xc0) = &QArrayData::shared_null;
    FUN_0021a56c(&local_10);
    QBasicTimer::stop();
  }
  iVar8 = QTextCursor::position();
  if (iVar8 != iVar5) {
    FUN_0030d310(plVar12,1);
    FUN_0030c740(plVar12);
  }
  if ((*(uint *)(param_1 + 0xe0) >> 4 & 1) == 0) {
    FUN_0030d334(param_1,0);
  }
  else {
    FUN_0030d414(param_1);
  }
  FUN_0030cc48(param_1,aQStack_18);
  bVar2 = QTextCursor::hasSelection();
  *(byte *)(param_1 + 0xe5) =
       *(byte *)(param_1 + 0xe5) & 0xf8 | *(byte *)(param_1 + 0xe5) & 3 | (bVar2 & 1) << 2;
LAB_0030f808:
  QTextCursor::~QTextCursor(aQStack_18);
  return;
}

