// 功能：功能未能确认；可见对 log10 的调用。
// rea decompile_all
// name: FUN_001bc6fc
// address: 0x1bc6fc
// body: available
// range: 0x1bc6fc-0x1bca23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001bc6fc(long param_1)

{
  int iVar1;
  float fVar2;
  double dVar3;
  float fVar4;
  float fVar5;
  
  if (*(short *)(param_1 + 0xd8a6) != 0) {
    *(int *)(param_1 + 0xd95c) = *(int *)(param_1 + 0xd95c) + 1;
  }
  if (*(int *)(param_1 + 0xd8f8) == 0) {
    if (300000.0 <= *(float *)(param_1 + 0xd8fc)) {
      fVar4 = 8.0;
    }
    else {
      fVar4 = 40.0;
    }
    if (((100.0 < (float)*(int *)(param_1 + 0xd95c)) && (*(int *)(param_1 + 0xd8ec) == 0)) &&
       (fVar4 * *(float *)(param_1 + 0xd8fc) < *(float *)(param_1 + 0xd900))) {
      fVar4 = *(float *)(param_1 + 0xd91c) - *(float *)(param_1 + 0xd918) * 0.99995;
      dVar3 = log10((double)(*(float *)(param_1 + 0xd900) / *(float *)(param_1 + 0xd91c) + 1e-10));
      fVar5 = (float)dVar3 * 10.0;
      log10((double)(*(float *)(param_1 + 0xd900) / fVar4 + 1e-10));
      *(float *)(param_1 + 0xd960) = fVar5;
      if (*(float *)(param_1 + 0xd96c) < fVar5) {
        *(float *)(param_1 + 0xd96c) = fVar5;
      }
      if (fVar5 < *(float *)(param_1 + 0xd968)) {
        *(float *)(param_1 + 0xd968) = fVar5;
      }
      iVar1 = *(int *)(param_1 + 0xd97c) + 1;
      *(int *)(param_1 + 0xd97c) = iVar1;
      fVar2 = fVar5 + *(float *)(param_1 + 0xd970);
      *(float *)(param_1 + 0xd970) = fVar2;
      fVar2 = fVar2 / (float)iVar1;
      *(float *)(param_1 + 0xd964) = fVar2;
      if (fVar2 < fVar5) {
        iVar1 = *(int *)(param_1 + 0xd980) + 1;
        *(int *)(param_1 + 0xd980) = iVar1;
        fVar5 = fVar5 + *(float *)(param_1 + 0xd974);
        *(float *)(param_1 + 0xd974) = fVar5;
        *(float *)(param_1 + 0xd978) = fVar5 / (float)iVar1;
      }
      dVar3 = log10((double)(*(float *)(param_1 + 0xd91c) /
                             (*(float *)(param_1 + 0xd938) + *(float *)(param_1 + 0xd938)) + 1e-10))
      ;
      fVar2 = (float)dVar3 * 10.0;
      fVar5 = *(float *)(param_1 + 0xd938) - *(float *)(param_1 + 0xd934) * 0.99995;
      dVar3 = log10((double)(fVar4 / (fVar5 + fVar5) + 1e-10));
      *(float *)(param_1 + 0xd9a8) = (float)dVar3 * 10.0;
      if (*(float *)(param_1 + 0xd9b4) < fVar2) {
        *(float *)(param_1 + 0xd9b4) = fVar2;
      }
      if (fVar2 < *(float *)(param_1 + 0xd9b0)) {
        *(float *)(param_1 + 0xd9b0) = fVar2;
      }
      iVar1 = *(int *)(param_1 + 0xd9c4) + 1;
      *(int *)(param_1 + 0xd9c4) = iVar1;
      fVar5 = fVar2 + *(float *)(param_1 + 0xd9b8);
      *(float *)(param_1 + 0xd9b8) = fVar5;
      fVar5 = fVar5 / (float)iVar1;
      *(float *)(param_1 + 0xd9ac) = fVar5;
      if (fVar5 < fVar2) {
        iVar1 = *(int *)(param_1 + 0xd9c8) + 1;
        *(int *)(param_1 + 0xd9c8) = iVar1;
        fVar2 = fVar2 + *(float *)(param_1 + 0xd9bc);
        *(float *)(param_1 + 0xd9bc) = fVar2;
        *(float *)(param_1 + 0xd9c0) = fVar2 / (float)iVar1;
      }
      fVar2 = *(float *)(param_1 + 0xd954);
      fVar5 = fVar2 - *(float *)(param_1 + 0xd950) * 0.99995;
      log10((double)(*(float *)(param_1 + 0xd91c) / (fVar2 + fVar2) + 1e-10));
      dVar3 = log10((double)(fVar4 / (fVar5 + fVar5) + 1e-10));
      fVar4 = (float)dVar3 * 10.0;
      *(float *)(param_1 + 0xd984) = fVar4;
      if (*(float *)(param_1 + 0xd990) < fVar4) {
        *(float *)(param_1 + 0xd990) = fVar4;
      }
      if (fVar4 < *(float *)(param_1 + 0xd98c)) {
        *(float *)(param_1 + 0xd98c) = fVar4;
      }
      iVar1 = *(int *)(param_1 + 0xd9a0) + 1;
      *(int *)(param_1 + 0xd9a0) = iVar1;
      fVar5 = fVar4 + *(float *)(param_1 + 0xd994);
      *(float *)(param_1 + 0xd994) = fVar5;
      fVar5 = fVar5 / (float)iVar1;
      *(float *)(param_1 + 0xd988) = fVar5;
      if (fVar5 < fVar4) {
        iVar1 = *(int *)(param_1 + 0xd9a4) + 1;
        *(int *)(param_1 + 0xd9a4) = iVar1;
        fVar4 = fVar4 + *(float *)(param_1 + 0xd998);
        *(float *)(param_1 + 0xd998) = fVar4;
        *(float *)(param_1 + 0xd99c) = fVar4 / (float)iVar1;
      }
    }
    *(undefined4 *)(param_1 + 0xd95c) = 0;
  }
  return;
}

