// 功能：功能未能确认；可见对 QQuickItem::isComponentComplete、QQuickItem::parentItem 的调用。
// rea decompile_all
// name: FUN_00376760
// address: 0x376760
// body: available
// range: 0x376760-0x376827 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x376814 to 0x376480 FUN_00376480 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00376760(QQuickItem *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  
  lVar7 = *(long *)(param_1 + 8);
  cVar1 = QQuickItem::isComponentComplete(param_1);
  if (cVar1 != '\0') {
    lVar6 = lVar7 + 0x140;
    FUN_0037666c(param_1);
    lVar4 = FUN_002375c8(lVar6);
    if (lVar4 != 0) {
      plVar5 = (long *)FUN_002375c8(lVar6);
      iVar2 = (**(code **)(*plVar5 + 0x60))();
      if (iVar2 != 0) {
        plVar5 = (long *)FUN_002375c8(lVar6);
        cVar1 = (**(code **)(*plVar5 + 0x68))();
        if (((cVar1 != '\0') && (lVar6 = QQuickItem::parentItem(param_1), lVar6 != 0)) &&
           (cVar1 = QQuickItem::isComponentComplete(param_1), cVar1 != '\0')) {
          uVar3 = FUN_00376434(param_1);
          *(undefined4 *)(lVar7 + 0x174) = uVar3;
          FUN_00378088(lVar7 + 0x178,uVar3);
          FUN_00376480(lVar7);
          return;
        }
      }
    }
  }
  return;
}

