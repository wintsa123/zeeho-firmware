// 功能：功能未能确认。
// rea decompile_all
// name: FUN_001244c4
// address: 0x1244c4
// body: available
// range: 0x1244c4-0x124563 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_001244c4(double param_1,long param_2)

{
  int iVar1;
  double *pdVar2;
  double dVar3;
  undefined1 auVar4 [16];
  double dVar5;
  double dVar6;
  double dVar7;
  double local_8;
  
  dVar7 = *(double *)(param_2 + 0x28);
  local_8 = param_1;
  dVar3 = *(double *)(param_2 + 0x18);
  if (dVar7 == 0.0) {
    if (param_1 <= *(double *)(param_2 + 0x20)) {
      pdVar2 = &local_8;
    }
    else {
      pdVar2 = (double *)(param_2 + 0x20);
      param_1 = *(double *)(param_2 + 0x20);
    }
    if (param_1 <= dVar3) {
      pdVar2 = (double *)(param_2 + 0x18);
    }
    dVar3 = *pdVar2;
  }
  else {
    iVar1 = (int)((param_1 - dVar3) / dVar7);
    if (-1 < iVar1) {
      dVar6 = *(double *)(param_2 + 0x20);
      dVar5 = dVar3 + (double)iVar1 * dVar7;
      dVar3 = dVar3 + (double)(iVar1 + 1) * dVar7;
      if (dVar6 < dVar5) {
        dVar5 = dVar6;
      }
      if (dVar6 < dVar3) {
        dVar3 = dVar6;
      }
      if (param_1 <= (dVar5 + dVar3) * 0.5) {
        dVar3 = dVar5;
      }
    }
  }
  auVar4._8_8_ = 0;
  auVar4._0_8_ = dVar3;
  return auVar4;
}

