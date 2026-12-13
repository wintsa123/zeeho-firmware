// 功能：功能未能确认；可见对 QQuickItem::implicitHeight、QQuickFlickable::setContentHeight 的调用。
// rea decompile_all
// name: FUN_00362d50
// address: 0x362d50
// body: available
// range: 0x362d50-0x362e4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x362dcc to 0x212b00 QQuickFlickable::setContentHeight (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00362d50(long param_1)

{
  int iVar1;
  char cVar2;
  QQuickItem *this;
  undefined8 uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  if ((*(char *)(param_1 + 0x690) == '\0') ||
     (iVar1 = *(int *)(param_1 + 0x594), iVar1 <= *(int *)(param_1 + 0x64c))) {
    return;
  }
  *(int *)(param_1 + 0x64c) = iVar1;
  dVar6 = *(double *)(param_1 + 0x5b0) + *(double *)(param_1 + 0x5a0);
  this = *(QQuickItem **)(param_1 + 8);
  if (iVar1 < *(int *)(param_1 + 0x5fc) + -1) {
    dVar5 = *(double *)(param_1 + 0x658);
    dVar5 = (double)*(int *)(param_1 + 0x5fc) *
            ((dVar6 - dVar5 * (double)iVar1) / (double)(iVar1 + 1) + dVar5) - dVar5;
    dVar4 = (double)QQuickItem::implicitHeight(this);
    if (dVar6 < dVar4) {
      dVar6 = (double)QQuickItem::implicitHeight(this);
      dVar6 = 1.0 - dVar5 / dVar6;
      if (dVar6 < 0.0) {
        dVar6 = -dVar6;
      }
      if (dVar6 <= 0.1) {
        return;
      }
    }
  }
  else {
    uVar3 = QQuickItem::implicitHeight(this);
    cVar2 = FUN_00362394(dVar6,uVar3);
    if (cVar2 != '\0') {
      return;
    }
    dVar5 = dVar6;
  }
  QQuickFlickable::setContentHeight((QQuickFlickable *)this,dVar5);
  return;
}

