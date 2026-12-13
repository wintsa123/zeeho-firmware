// 功能：功能未能确认；可见对 QQuickStateGroup::stateAboutToComplete、QQuickState::completed 的调用。
// rea decompile_all
// name: FUN_00230ea0
// address: 0x230ea0
// body: available
// range: 0x230ea0-0x230f7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x230f64 to 0x2062f0 QQuickState::completed (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00230ea0(long param_1)

{
  long lVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  QQmlProperty *this;
  long lVar7;
  int iVar8;
  QQmlProperty *pQVar9;
  QQuickState *this_00;
  
  this_00 = *(QQuickState **)(param_1 + 8);
  lVar1 = param_1 + 0xa8;
  lVar2 = param_1 + 0xb0;
  iVar8 = 0;
  do {
    iVar4 = FUN_00229c8c(lVar2);
    if (iVar4 <= iVar8) {
      FUN_002324e0(lVar2);
      if (*(QQuickStateGroup **)(param_1 + 200) != (QQuickStateGroup *)0x0) {
        QQuickStateGroup::stateAboutToComplete(*(QQuickStateGroup **)(param_1 + 200));
      }
      QQuickState::completed(this_00);
      return;
    }
    for (iVar4 = 0; iVar5 = FUN_00229c8c(lVar1), iVar4 < iVar5; iVar4 = iVar4 + 1) {
      puVar6 = (undefined8 *)FUN_00229cc4(lVar2,iVar8);
      pQVar9 = (QQmlProperty *)*puVar6;
      this = (QQmlProperty *)FUN_002324c8(lVar1,iVar4);
      lVar7 = *(long *)(pQVar9 + 8);
      if (((lVar7 != 0) && (lVar7 == *(long *)(this + 0x30))) ||
         (cVar3 = QQmlProperty::operator==(this,pQVar9), cVar3 != '\0')) {
        FUN_00230e28(lVar1,iVar4);
        break;
      }
    }
    iVar8 = iVar8 + 1;
  } while( true );
}

