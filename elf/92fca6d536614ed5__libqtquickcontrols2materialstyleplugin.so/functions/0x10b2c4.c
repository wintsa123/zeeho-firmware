// 功能：功能未能确认；可见对 QQuickDefaultClipNode::setRect、QSGNode::QSGNode 的调用。
// rea decompile_all
// name: FUN_0010b2c4
// address: 0x10b2c4
// body: available
// range: 0x10b2c4-0x10b4ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 246fa61b2cb2d4cf98c0bd1481f1913d25e40600c0987016a5275255e20485a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QSGNode * FUN_0010b2c4(long *param_1,QSGNode *param_2)

{
  long *plVar1;
  ulong uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  int iVar6;
  QString *pQVar7;
  QRectF *pQVar8;
  long *plVar9;
  long lVar10;
  QArrayData *local_20;
  
  uVar2 = *(ulong *)(param_1[1] + 0x70) & 0xfffffffffffffffc;
  if ((uVar2 != 0) && (pQVar8 = *(QRectF **)(uVar2 + 0x88), pQVar8 != (QRectF *)0x0)) {
    local_20 = (QArrayData *)(**(code **)(*param_1 + 0x60))();
    QQuickDefaultClipNode::setRect(pQVar8);
    (**(code **)(*(long *)pQVar8 + 0x20))(pQVar8);
  }
  if (param_2 == (QSGNode *)0x0) {
    param_2 = operator_new(0x50);
    QSGNode::QSGNode(param_2);
  }
  if ((*(long *)(param_2 + 0x18) != 0) &&
     (pQVar7 = (QString *)(*(long *)(param_2 + 0x18) + -0x10), pQVar7 != (QString *)0x0))
  goto LAB_0010b3a4;
  pQVar7 = operator_new(0x120);
  FUN_0010ad8c(pQVar7,param_1);
  QObject::objectName();
  QObject::setObjectName(pQVar7);
  if (*(int *)local_20 == 0) {
LAB_0010b388:
    QArrayData::deallocate(local_20,2,8);
  }
  else if (*(int *)local_20 != -1) {
    do {
      iVar6 = *(int *)local_20;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_20,0x10);
      if (bVar4) {
        *(int *)local_20 = iVar6 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar6 + -1 == 0) goto LAB_0010b388;
  }
  QSGNode::appendChildNode(param_2);
LAB_0010b3a4:
  (**(code **)(*(long *)pQVar7 + 0x60))(pQVar7,param_1);
  iVar6 = *(int *)((long)param_1 + 0x24);
  plVar9 = (long *)(*(long *)(pQVar7 + 0x38) + -0x10);
  if (*(long *)(pQVar7 + 0x38) == 0) {
    plVar9 = (long *)0x0;
  }
  while (0 < iVar6) {
    if (plVar9 == (long *)0x0) {
      plVar9 = operator_new(0x168);
      FUN_0010b1d8(plVar9,param_1);
      QSGNode::appendChildNode(param_2);
    }
    iVar6 = iVar6 + -1;
    (**(code **)(*plVar9 + 0x60))(plVar9,param_1);
    plVar1 = plVar9 + 7;
    plVar9 = (long *)(*plVar1 + -0x10);
    if (*plVar1 == 0) {
      plVar9 = (long *)0x0;
    }
  }
  iVar6 = QSGNode::childCount();
  for (iVar6 = (iVar6 + -1) - *(int *)((long)param_1 + 0x24); 0 < iVar6; iVar6 = iVar6 + -1) {
    lVar10 = *(long *)(pQVar7 + 0x38);
    if ((lVar10 != 0) && (lVar5 = lVar10 + -0x10, lVar5 != 0)) {
      FUN_0010acd4(lVar5);
      (**(code **)(*(long *)(lVar10 + -0x10) + 0x60))(lVar5,param_1);
    }
  }
  return param_2;
}

