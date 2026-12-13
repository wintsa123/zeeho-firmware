// 功能：功能未能确认；可见对 sqrt 的调用。
// rea decompile_all
// name: FUN_0022def0
// address: 0x22def0
// body: available
// range: 0x22def0-0x22e0cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0022def0(long param_1)

{
  int iVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  dVar5 = *(double *)(param_1 + 0x80);
  dVar4 = *(double *)(param_1 + 0x98);
  dVar2 = 1.0;
  if (*(char *)(param_1 + 0xb8) != '\0') {
    dVar2 = -1.0;
  }
  dVar2 = (*(double *)(param_1 + 0x78) - *(double *)(param_1 + 0xb0)) * dVar2;
  *(double *)(param_1 + 0x100) = dVar4;
  *(double *)(param_1 + 0x108) = dVar2;
  if (*(int *)(param_1 + 0x88) < 0) {
    if (dVar5 <= 0.0) {
      return 0;
    }
    *(double *)(param_1 + 0xd0) = dVar2 / dVar5;
  }
  else {
    dVar3 = (double)*(int *)(param_1 + 0x88) / 1000.0;
    if ((0.0 < dVar5) && (dVar2 / dVar5 <= dVar3)) {
      dVar3 = dVar2 / dVar5;
    }
    *(double *)(param_1 + 0xd0) = dVar3;
  }
  dVar3 = *(double *)(param_1 + 0xd0);
  *(int *)(param_1 + 0xbc) = (int)(dVar3 * 1000.0);
  iVar1 = *(int *)(param_1 + 0x8c);
  if (iVar1 == 0) {
    *(undefined8 *)(param_1 + 0xc0) = 0;
    *(undefined8 *)(param_1 + 200) = 0;
    *(undefined8 *)(param_1 + 0xd8) = 0;
    *(undefined8 *)(param_1 + 0xf0) = 0;
    *(double *)(param_1 + 0xe0) = dVar3;
    *(double *)(param_1 + 0xe8) = dVar5;
    *(double *)(param_1 + 0xf8) = dVar2;
  }
  else if ((iVar1 == -1) || (dVar3 <= (double)iVar1 / 1000.0)) {
    dVar2 = dVar3 * dVar4 * 0.5 - dVar2;
    dVar3 = dVar3 * 0.25 * dVar3;
    dVar4 = sqrt(dVar2 * dVar2 - dVar4 * -0.25 * dVar4 * dVar3 * 4.0);
    dVar5 = *(double *)(param_1 + 0x100);
    dVar2 = (dVar4 - dVar2) / (dVar3 + dVar3);
    *(double *)(param_1 + 0xc0) = dVar2;
    *(double *)(param_1 + 200) = dVar2;
    dVar4 = *(double *)(param_1 + 0xd0) * 0.5 - (dVar5 * 0.5) / dVar2;
    *(double *)(param_1 + 0xd8) = dVar4;
    *(double *)(param_1 + 0xe0) = dVar4;
    dVar3 = dVar5 * dVar4 + dVar4 * dVar2 * 0.5 * dVar4;
    *(double *)(param_1 + 0xe8) = dVar5 + dVar4 * dVar2;
    *(double *)(param_1 + 0xf0) = dVar3;
    *(double *)(param_1 + 0xf8) = dVar3;
  }
  else {
    dVar5 = ((double)iVar1 / 1000.0) * 0.5;
    *(double *)(param_1 + 0xd8) = dVar5;
    dVar6 = (dVar2 - (dVar4 * dVar3 - dVar5 * dVar4 * 0.5)) / (dVar3 * dVar5 - dVar5 * dVar5);
    dVar2 = dVar4 + dVar5 * dVar6;
    *(double *)(param_1 + 0xe8) = dVar2;
    *(double *)(param_1 + 0xc0) = dVar6;
    *(double *)(param_1 + 200) = dVar2 / dVar5;
    dVar4 = dVar6 * 0.5 * dVar5 * dVar5 + dVar5 * dVar4;
    *(double *)(param_1 + 0xe0) = dVar3 - dVar5;
    *(double *)(param_1 + 0xf0) = dVar4;
    *(double *)(param_1 + 0xf8) = dVar4 + (dVar3 - dVar5 * 2.0) * dVar2;
  }
  return 1;
}

