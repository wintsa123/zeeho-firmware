// 功能：功能未能确认；可见对 QQuickIcon::setName、QQuickIcon::setSource 的调用。
// rea decompile_all
// name: FUN_001deca0
// address: 0x1deca0
// body: available
// range: 0x1deca0-0x1dee43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001deca0(QQuickIcon *param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  QArrayData *pQVar5;
  undefined8 uVar6;
  QColor *pQVar7;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined2 local_4;
  
  if (param_2 != 1) {
    if (param_2 == 2) {
      pQVar7 = (QColor *)*param_4;
      switch(param_3) {
      case 0:
        QQuickIcon::setName(param_1,(QString *)pQVar7);
        return;
      case 1:
        QQuickIcon::setSource(param_1,(QUrl *)pQVar7);
        return;
      case 2:
        QQuickIcon::setWidth(param_1,*(int *)pQVar7);
        return;
      case 3:
        QQuickIcon::setHeight(param_1,*(int *)pQVar7);
        return;
      case 4:
        QQuickIcon::setColor(param_1,pQVar7);
        return;
      default:
        return;
      }
    }
    if (param_2 != 3) {
      return;
    }
    switch(param_3) {
    case 0:
      QQuickIcon::resetName(param_1);
      return;
    case 1:
      QQuickIcon::resetSource(param_1);
      return;
    case 2:
      QQuickIcon::resetWidth(param_1);
      return;
    case 3:
      QQuickIcon::resetHeight(param_1);
      return;
    case 4:
      QQuickIcon::resetColor(param_1);
      return;
    default:
      return;
    }
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    QQuickIcon::name();
    pQVar5 = (QArrayData *)*param_4;
    *param_4 = CONCAT44(uStack_c,local_10);
    local_10 = SUB84(pQVar5,0);
    uStack_c = (undefined4)((ulong)pQVar5 >> 0x20);
    if (*(int *)pQVar5 != 0) {
      if (*(int *)pQVar5 == -1) {
        return;
      }
      do {
        iVar1 = *(int *)pQVar5;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
        if (bVar3) {
          *(int *)pQVar5 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 + -1 != 0) {
        return;
      }
    }
    QArrayData::deallocate(pQVar5,2,8);
    break;
  case 1:
    QQuickIcon::source();
    uVar6 = *param_4;
    *param_4 = CONCAT44(uStack_c,local_10);
    local_10 = (undefined4)uVar6;
    uStack_c = (undefined4)((ulong)uVar6 >> 0x20);
    QUrl::~QUrl((QUrl *)&local_10);
    break;
  case 2:
    uVar4 = QQuickIcon::width(param_1);
    goto LAB_001ded60;
  case 3:
    uVar4 = QQuickIcon::height(param_1);
LAB_001ded60:
    *(undefined4 *)param_4 = uVar4;
    break;
  case 4:
    QQuickIcon::color();
    *(undefined4 *)param_4 = local_10;
    *(ulong *)((long)param_4 + 4) = CONCAT44(uStack_8,uStack_c);
    *(undefined2 *)((long)param_4 + 0xc) = local_4;
  }
  return;
}

