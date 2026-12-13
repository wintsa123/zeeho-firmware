// 功能：功能未能确认；函数体调用了 FUN_001e2c64、FUN_001df258。
// rea decompile_all
// name: FUN_001df428
// address: 0x1df428
// body: available
// range: 0x1df428-0x1df56b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001df428(long param_1,long param_2,long param_3)

{
  int iVar1;
  ulong uVar2;
  double dVar3;
  double dVar4;
  undefined8 uVar5;
  double dVar6;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar2 = 0;
  while( true ) {
    if (*(ulong *)(param_2 + 0x80) <= uVar2) {
      return 0;
    }
    local_18 = *(undefined8 *)(param_2 + uVar2 * 8);
    local_10 = *(undefined8 *)(param_2 + (uVar2 + 8) * 8);
    local_8 = *(undefined8 *)(param_2 + (uVar2 + 4) * 8);
    dVar3 = (double)FUN_001e2c64(&local_18,param_1 + 0x20);
    dVar4 = (double)FUN_001e2c64(&local_18,param_1);
    dVar6 = *(double *)(param_2 + (uVar2 + 8) * 8);
    if (((dVar6 < 200.0) || (2000.0 < dVar6)) ||
       (dVar6 = *(double *)(param_2 + uVar2 * 8), dVar6 < -2.0)) {
      dVar3 = dVar4 * 1e-12;
    }
    else if (-0.9 < dVar6) {
      dVar4 = dVar3 * 1e-12;
    }
    dVar3 = *(double *)(param_1 + 0x40) * dVar3;
    dVar3 = (double)FUN_001df258(dVar3 / (dVar3 + (1.0 - *(double *)(param_1 + 0x40)) * dVar4));
    dVar6 = *(double *)(param_3 + uVar2 * 8);
    dVar4 = dVar6 * dVar3;
    *(double *)(param_3 + uVar2 * 8) = dVar4 / (dVar4 + (1.0 - dVar3) * (1.0 - dVar6));
    iVar1 = FUN_001df354(param_1);
    if (iVar1 < 0) break;
    uVar5 = FUN_001df258(*(undefined8 *)(param_1 + 0x40));
    *(undefined8 *)(param_1 + 0x40) = uVar5;
    uVar2 = uVar2 + 1;
  }
  return 0xffffffff;
}

