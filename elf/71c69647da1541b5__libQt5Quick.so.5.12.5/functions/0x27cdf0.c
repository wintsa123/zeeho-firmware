// 功能：QSGBasicInternalRectangleNode：设置 GradientStops。
// rea decompile_all
// name: QSGBasicInternalRectangleNode::setGradientStops
// address: 0x27cdf0
// body: available
// range: 0x27cdf0-0x27cef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGBasicInternalRectangleNode::setGradientStops(QVector<QPair<double, QColor> > const&) */

void __thiscall
QSGBasicInternalRectangleNode::setGradientStops
          (QSGBasicInternalRectangleNode *this,QVector *param_1)

{
  QSGBasicInternalRectangleNode QVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  QArrayData *pQVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  QArrayData *local_8;
  
  lVar7 = *(long *)(this + 0xb0);
  lVar6 = *(long *)param_1;
  if (lVar7 + *(long *)(lVar7 + 0x10) == lVar6 + *(long *)(lVar6 + 0x10)) {
    return;
  }
  if (lVar7 == lVar6) goto LAB_0027ce60;
  FUN_0027cf70(&local_8);
  pQVar5 = *(QArrayData **)(this + 0xb0);
  *(QArrayData **)(this + 0xb0) = local_8;
  local_8 = pQVar5;
  if (*(int *)pQVar5 != 0) {
    if (*(int *)pQVar5 == -1) goto LAB_0027ce60;
    do {
      iVar8 = *(int *)pQVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
      if (bVar3) {
        *(int *)pQVar5 = iVar8 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar8 + -1 != 0) goto LAB_0027ce60;
  }
  QArrayData::deallocate(pQVar5,0x18,8);
LAB_0027ce60:
  this[0xe8] = (QSGBasicInternalRectangleNode)((byte)this[0xe8] | 4);
  for (iVar8 = 0; iVar8 < *(int *)(*(long *)param_1 + 4); iVar8 = iVar8 + 1) {
    FUN_0027cf58(param_1,iVar8);
    iVar4 = QColor::alpha();
    QVar1 = this[0xe8];
    this[0xe8] = (QSGBasicInternalRectangleNode)
                 ((byte)QVar1 & 0xf8 | (byte)QVar1 & 3 | (iVar4 == 0xff & (byte)QVar1 >> 2) << 2);
  }
  this[0xe8] = (QSGBasicInternalRectangleNode)((byte)this[0xe8] | 8);
  return;
}

