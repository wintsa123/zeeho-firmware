// 功能：功能未能确认；可见对 QQuickItem::isComponentComplete、QQuickItem::setParentItem 的调用。
// rea decompile_all
// name: FUN_0037666c
// address: 0x37666c
// body: available
// range: 0x37666c-0x37675f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0037666c(QQuickItem *param_1)

{
  long *plVar1;
  char cVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  QQuickItem *this;
  int iVar6;
  long lVar7;
  long lVar8;
  
  lVar8 = *(long *)(param_1 + 8);
  cVar2 = QQuickItem::isComponentComplete(param_1);
  plVar1 = (long *)(lVar8 + 0x178);
  lVar3 = FUN_002375c8(lVar8 + 0x140);
  if (lVar3 != 0) {
    iVar6 = *(int *)(*(long *)(lVar8 + 0x178) + 4);
    while (iVar6 = iVar6 + -1, -1 < iVar6) {
      FUN_00377b20(plVar1,iVar6);
      lVar3 = FUN_002375c8();
      if (lVar3 != 0) {
        if (cVar2 != '\0') {
          FUN_0037626c(param_1,iVar6,lVar3);
        }
        plVar4 = (long *)FUN_002375c8(lVar8 + 0x140);
        (**(code **)(*plVar4 + 0x78))(plVar4,lVar3);
      }
    }
    lVar3 = *plVar1;
    lVar7 = *(long *)(lVar3 + 0x10);
    lVar5 = FUN_003762ac();
    for (lVar3 = lVar3 + lVar7; lVar5 != lVar3; lVar3 = lVar3 + 0x10) {
      this = (QQuickItem *)FUN_002375c8(lVar3);
      if (this != (QQuickItem *)0x0) {
        QQuickItem::setParentItem(this,(QQuickItem *)0x0);
      }
    }
  }
  FUN_00378088(plVar1,0);
  *(undefined4 *)(lVar8 + 0x174) = 0;
  return;
}

