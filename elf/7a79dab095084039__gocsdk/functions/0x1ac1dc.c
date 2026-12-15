// 功能：功能未能确认；可见对 ABS 的调用。
// rea decompile_all
// name: FUN_001ac1dc
// address: 0x1ac1dc
// body: available
// range: 0x1ac1dc-0x1ac2b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ac1dc(float param_1,long param_2)

{
  bool bVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  iVar2 = 0;
  fVar3 = 2.0;
  fVar5 = -1e-17;
  fVar4 = -1.0;
  while( true ) {
    if (ABS(fVar3 - 1.0) <= 0.001) {
      bVar1 = false;
    }
    else if (iVar2 < 0x65) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (!bVar1) break;
    fVar6 = (fVar5 - fVar4) * 0.5 + fVar4;
    FUN_001ac060(fVar6,param_2,*(undefined8 *)(param_2 + 0x178),*(undefined8 *)(param_2 + 0x188));
    fVar3 = (float)FUN_001ac1b4(*(undefined8 *)(param_2 + 0x188),*(undefined8 *)(param_2 + 0x148),
                                *(undefined8 *)(param_2 + 0x18));
    if (param_1 <= fVar3) {
      fVar5 = fVar6;
    }
    else {
      fVar4 = fVar6;
    }
    fVar3 = ABS(fVar3 * (1.0 / param_1));
    iVar2 = iVar2 + 1;
  }
  return;
}

