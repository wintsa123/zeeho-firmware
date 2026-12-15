// 功能：功能未能确认；可见对 SQRT、NAN 的调用。
// rea decompile_all
// name: CrossCorrelation
// address: 0x59a290
// body: available
// range: 0x59a290-0x59a2ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float CrossCorrelation(long param_1,long param_2)

{
  short *psVar1;
  short *psVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar6 = 0.0;
  lVar3 = 0;
  fVar7 = 0.0;
  fVar8 = 0.0;
  do {
    psVar1 = (short *)(param_1 + lVar3);
    psVar2 = (short *)(param_2 + lVar3);
    lVar3 = lVar3 + 2;
    fVar5 = (float)(int)*psVar1;
    fVar4 = (float)(int)*psVar2;
    fVar7 = fVar7 + fVar5 * fVar5;
    fVar8 = fVar8 + fVar4 * fVar5;
    fVar6 = fVar6 + fVar4 * fVar4;
  } while (lVar3 != 0x80);
  fVar4 = SQRT(fVar6 * fVar7);
  if (NAN(fVar4)) {
    fVar4 = sqrtf(fVar6 * fVar7);
  }
  return fVar8 / fVar4;
}

