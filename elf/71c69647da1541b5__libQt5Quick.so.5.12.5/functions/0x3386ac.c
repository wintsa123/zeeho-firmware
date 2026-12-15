// 功能：功能未能确认；函数体调用了 FUN_003381ec、FUN_00338560。
// rea decompile_all
// name: FUN_003386ac
// address: 0x3386ac
// body: available
// range: 0x3386ac-0x33877f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x33871c to 0x3384b8 FUN_003384b8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003386ac(long param_1,double *param_2)

{
  long lVar1;
  double dVar2;
  undefined1 auVar3 [16];
  
  lVar1 = *(long *)(param_1 + 8);
  if ((*(double *)(lVar1 + 0xd8) == 0.0) || (*param_2 == 0.0)) {
    dVar2 = *(double *)(lVar1 + 0xd8) - *param_2;
    if (dVar2 < 0.0) {
      dVar2 = -dVar2;
    }
    if (1e-12 < dVar2) goto LAB_003386f8;
  }
  else {
    auVar3 = FUN_003381ec();
    param_2 = auVar3._8_8_;
    if ((auVar3._0_8_ & 0xff) == 0) goto LAB_003386f8;
  }
  if ((*(double *)(lVar1 + 0xe0) == 0.0) || (param_2[1] == 0.0)) {
    dVar2 = *(double *)(lVar1 + 0xe0) - param_2[1];
    if (dVar2 < 0.0) {
      dVar2 = -dVar2;
    }
    if (dVar2 <= 1e-12) {
      return;
    }
  }
  else {
    auVar3 = FUN_003381ec();
    param_2 = auVar3._8_8_;
    if ((auVar3._0_8_ & 0xff) != 0) {
      return;
    }
  }
LAB_003386f8:
  dVar2 = param_2[1];
  *(double *)(lVar1 + 0xd8) = *param_2;
  *(double *)(lVar1 + 0xe0) = dVar2;
  if ((*(byte *)(lVar1 + 0xd0) & 1) != 0) {
    FUN_00338560(lVar1);
  }
  FUN_003384b8(param_1);
  return;
}

