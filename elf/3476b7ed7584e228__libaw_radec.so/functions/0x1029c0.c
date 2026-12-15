// 功能：功能未能确认；可见调用方 AudioRAdecode_288。
// rea decompile_all
// name: FUN_001029c0
// address: 0x1029c0
// body: available
// range: 0x1029c0-0x102abb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9f253d06a4171caf07a512d5979ac188f898b849a5a79bed5e1aec33a4fc6ab3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001029c0(float *param_1,float *param_2,int param_3)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar11 = *param_1;
  if (fVar11 <= 0.0) {
    return 0;
  }
  if (0 < param_3) {
    param_1 = param_1 + 1;
    fVar10 = *param_1;
    lVar7 = -4;
    pfVar6 = param_2 + -1;
    iVar5 = 1;
    while( true ) {
      fVar1 = -fVar10 / fVar11;
      pfVar6[1] = fVar1;
      if (iVar5 >> 1 != 0) {
        pfVar3 = pfVar6;
        pfVar4 = param_2;
        do {
          fVar8 = *pfVar4;
          fVar9 = *pfVar3;
          pfVar2 = pfVar3 + -1;
          *pfVar3 = fVar9 + fVar8 * fVar1;
          *pfVar4 = fVar8 + fVar9 * fVar1;
          pfVar3 = pfVar2;
          pfVar4 = pfVar4 + 1;
        } while (pfVar2 != pfVar6 + (-1 - (ulong)((iVar5 >> 1) - 1)));
      }
      fVar11 = fVar11 + fVar10 * fVar1;
      if (fVar11 < 0.0) {
        return 0;
      }
      iVar5 = iVar5 + 1;
      if (param_3 < iVar5) break;
      fVar10 = param_1[1];
      if (iVar5 != 1) {
        pfVar3 = param_1;
        pfVar4 = param_2;
        do {
          pfVar2 = pfVar3 + -1;
          fVar10 = fVar10 + *pfVar3 * *pfVar4;
          pfVar3 = pfVar2;
          pfVar4 = pfVar4 + 1;
        } while (pfVar2 != (float *)((long)param_1 + lVar7));
      }
      pfVar6 = pfVar6 + 1;
      param_1 = param_1 + 1;
      lVar7 = lVar7 + -4;
    }
  }
  return 1;
}

