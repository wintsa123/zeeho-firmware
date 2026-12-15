// 功能：功能未能确认；可见对 QQuickItem::height、QQuickItem::width 的调用。
// rea decompile_all
// name: FUN_00323f8c
// address: 0x323f8c
// body: available
// range: 0x323f8c-0x324117 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3240e8 to 0x3bc670 FUN_003bc670 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00323f8c(long param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  long lVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  lVar4 = *(long *)(*(QQuickItem **)(param_1 + 0x10) + 8);
  dVar5 = (double)QQuickItem::height(*(QQuickItem **)(param_1 + 0x10));
  dVar6 = (double)(**(code **)(**(long **)(param_1 + 0x10) + 400))();
  dVar7 = (double)(**(code **)(**(long **)(param_1 + 0x10) + 0x1a0))();
  dVar8 = (double)(**(code **)(**(long **)(param_1 + 0x10) + 400))();
  dVar7 = dVar5 + (dVar6 - dVar7);
  dVar6 = (dVar8 - *(double *)(lVar4 + 0x270)) / dVar7;
  dVar5 = dVar5 / dVar7;
  bVar1 = *(double *)(param_1 + 0x30) != dVar5;
  if (bVar1) {
    *(double *)(param_1 + 0x30) = dVar5;
  }
  bVar2 = *(double *)(param_1 + 0x28) != dVar6;
  if (bVar2) {
    *(double *)(param_1 + 0x28) = dVar6;
  }
  dVar5 = (double)QQuickItem::width(*(QQuickItem **)(param_1 + 0x10));
  dVar6 = (double)(**(code **)(**(long **)(param_1 + 0x10) + 0x188))();
  dVar7 = (double)(**(code **)(**(long **)(param_1 + 0x10) + 0x198))();
  dVar8 = (double)(**(code **)(**(long **)(param_1 + 0x10) + 0x188))();
  dVar7 = dVar5 + (dVar6 - dVar7);
  dVar6 = (dVar8 - *(double *)(lVar4 + 0x160)) / dVar7;
  dVar5 = dVar5 / dVar7;
  bVar3 = *(double *)(param_1 + 0x20) != dVar5;
  if (bVar3) {
    *(double *)(param_1 + 0x20) = dVar5;
  }
  if (*(double *)(param_1 + 0x18) != dVar6) {
    *(double *)(param_1 + 0x18) = dVar6;
    FUN_003bc5e0(param_1);
  }
  if (bVar2) {
    FUN_003bc610(*(undefined8 *)(param_1 + 0x28),param_1);
  }
  if (bVar3) {
    FUN_003bc640(*(undefined8 *)(param_1 + 0x20),param_1);
  }
  if (bVar1) {
    FUN_003bc670(*(undefined8 *)(param_1 + 0x30),param_1);
    return;
  }
  return;
}

