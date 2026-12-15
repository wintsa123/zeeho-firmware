// 功能：功能未能确认；可见对 QQuickDrawer::edge、QQuickItem::keepMouseGrab 的调用。
// rea decompile_all
// name: FUN_001a82d0
// address: 0x1a82d0
// body: available
// range: 0x1a82d0-0x1a8447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001a82d0(undefined1 param_1 [16],undefined8 param_2,QQuickDrawer *param_3,double *param_4,
                 undefined8 param_5)

{
  char cVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  QPointF *pQVar5;
  code *pcVar6;
  undefined8 uVar7;
  double dVar8;
  double dVar9;
  undefined8 local_40;
  undefined8 uStack_38;
  
  iVar2 = QQuickDrawer::edge(param_3);
  uVar3 = (ulong)(iVar2 - 1U);
  uVar4 = uVar3;
  if (7 < iVar2 - 1U) {
switchD_001a830c_caseD_2:
    uVar7 = *(undefined8 *)(uVar4 + 8);
    cVar1 = QQuickItem::keepMouseGrab();
    if ((cVar1 == '\0') && (cVar1 = QQuickItem::keepTouchGrab(), cVar1 == '\0')) {
      cVar1 = QQuickItem::isAncestorOf(*(QQuickItem **)(uVar4 + 0x120));
      if (cVar1 != '\0') {
        return false;
      }
      pQVar5 = *(QPointF **)(uVar4 + 0x100);
      if (pQVar5 != (QPointF *)0x0) {
        pcVar6 = *(code **)(*(long *)pQVar5 + 0x70);
        local_40 = QQuickItem::mapFromScene(pQVar5);
        uStack_38 = param_2;
        cVar1 = (*pcVar6)(pQVar5,&local_40);
        if (cVar1 == '\0') {
          return false;
        }
      }
      cVar1 = FUN_001a82d0(uVar7,param_5);
      if (cVar1 == '\0') {
        return (bool)*(undefined1 *)(uVar4 + 0x79);
      }
    }
    return true;
  }
  uVar4 = (long)(char)(&switchD_001a830c::switchdataD_001ec9d0)[uVar3] * 4 + 0x1a8310;
  switch(uVar3) {
  case 0:
    dVar9 = param_4[1];
    break;
  case 1:
    dVar9 = *param_4;
    break;
  default:
    goto switchD_001a830c_caseD_2;
  case 3:
    dVar9 = *param_4;
    QQuickPopup::window((QQuickPopup *)param_3);
    iVar2 = FUN_00194664();
    goto LAB_001a8344;
  case 7:
    dVar9 = param_4[1];
    QQuickPopup::window((QQuickPopup *)param_3);
    iVar2 = FUN_001a8ed4();
LAB_001a8344:
    dVar8 = (double)QQuickDrawer::dragMargin(param_3);
    return (double)iVar2 - dVar8 <= dVar9;
  }
  dVar8 = (double)QQuickDrawer::dragMargin(param_3);
  return dVar9 <= dVar8;
}

