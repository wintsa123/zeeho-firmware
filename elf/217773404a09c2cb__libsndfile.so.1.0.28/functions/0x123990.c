// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00123990
// address: 0x123990
// body: available
// range: 0x123990-0x123a27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00123990(long param_1,long param_2)

{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  long lVar4;
  float *pfVar5;
  float fVar6;
  float local_2a8 [10];
  float local_280 [160];
  
  lVar3 = 0;
  do {
    local_280[lVar3] = (float)(int)*(short *)(param_1 + lVar3 * 2);
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0xa0);
  lVar3 = 0;
  pfVar5 = local_280;
  do {
    fVar6 = 0.0;
    lVar4 = lVar3;
    do {
      pfVar1 = local_280 + lVar4;
      pfVar2 = pfVar5 + lVar4;
      lVar4 = lVar4 + 1;
      fVar6 = fVar6 + *pfVar2 * *pfVar1;
    } while ((int)lVar4 != 0xa0);
    local_2a8[lVar3] = fVar6;
    lVar3 = lVar3 + 1;
    pfVar5 = pfVar5 + -1;
  } while (lVar3 != 9);
  lVar3 = 0;
  do {
    *(int *)(param_2 + lVar3) =
         (int)((2.1474836e+09 / local_2a8[0]) * *(float *)((long)local_2a8 + lVar3));
    lVar3 = lVar3 + 4;
  } while (lVar3 != 0x24);
  return;
}

