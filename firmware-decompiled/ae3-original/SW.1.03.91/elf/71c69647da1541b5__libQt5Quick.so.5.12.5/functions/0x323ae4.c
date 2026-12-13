// 功能：调用 QQuickFlickable::horizontalOvershootChanged 处理状态变化。
// rea decompile_all
// name: FUN_00323ae4
// address: 0x323ae4
// body: available
// range: 0x323ae4-0x323c07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x323bc8 to 0x203510 QQuickFlickable::horizontalOvershootChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00323ae4(double param_1,long param_2)

{
  double *pdVar1;
  QQuickFlickable *this;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double local_18;
  double local_10;
  double local_8;
  
  this = *(QQuickFlickable **)(param_2 + 8);
  if (*(char *)(param_2 + 0x400) < '\0') {
    dVar5 = -(double)(long)-param_1;
  }
  else {
    dVar5 = param_1;
  }
  local_18 = dVar5;
  dVar2 = (double)(**(code **)(*(long *)this + 0x198))(this);
  local_10 = dVar2;
  dVar3 = (double)(**(code **)(*(long *)this + 0x188))(this);
  local_8 = dVar3;
  if (*(int *)(param_2 + 0x530) == 0) {
    if (dVar5 <= dVar3) {
      pdVar1 = &local_18;
    }
    else {
      pdVar1 = &local_8;
      dVar5 = dVar3;
    }
    if (dVar5 <= dVar2) {
      pdVar1 = &local_10;
    }
    local_18 = *pdVar1;
  }
  dVar5 = local_18;
  QQuickItem::setX(*(QQuickItem **)(param_2 + 0x148),local_18);
  dVar4 = (double)QQuickItem::x(*(QQuickItem **)(param_2 + 0x148));
  if (dVar5 == dVar4) {
    if (dVar2 < param_1) {
      if (param_1 < dVar3) {
        dVar2 = 0.0;
      }
      else {
        dVar2 = dVar3 - param_1;
      }
    }
    else {
      dVar2 = dVar2 - param_1;
    }
    if (*(double *)(param_2 + 0x1f8) != dVar2) {
      *(double *)(param_2 + 0x1f8) = dVar2;
      QQuickFlickable::horizontalOvershootChanged(this);
      return;
    }
  }
  return;
}

