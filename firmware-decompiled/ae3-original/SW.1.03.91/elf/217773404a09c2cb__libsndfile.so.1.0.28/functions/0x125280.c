// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00125280
// address: 0x125280
// body: available
// range: 0x125280-0x125333 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00125280(long param_1,long param_2,ulong param_3,long param_4)

{
  short sVar1;
  float *pfVar2;
  long lVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_40 [8];
  float local_20 [8];
  
  lVar4 = 0;
  do {
    sVar1 = *(short *)(param_2 + lVar4 * 2);
    local_40[lVar4] = (float)(int)*(short *)(param_1 + 0x23c + lVar4 * 2);
    local_20[lVar4] = (float)(int)sVar1 * 3.0517578e-05;
    lVar4 = lVar4 + 1;
  } while (lVar4 != 8);
  for (lVar4 = 0; (param_3 & 0xffffffff) * 2 != lVar4; lVar4 = lVar4 + 2) {
    fVar5 = (float)(int)*(short *)(param_4 + lVar4);
    lVar3 = 0;
    fVar6 = fVar5;
    do {
      fVar7 = *(float *)((long)local_40 + lVar3);
      pfVar2 = (float *)((long)local_20 + lVar3);
      *(float *)((long)local_40 + lVar3) = fVar6;
      lVar3 = lVar3 + 4;
      fVar6 = fVar7 + fVar5 * *pfVar2;
      fVar5 = fVar5 + fVar7 * *pfVar2;
    } while (lVar3 != 0x20);
    *(short *)(param_4 + lVar4) = (short)(int)fVar5;
  }
  lVar4 = 0;
  do {
    *(short *)(param_1 + 0x23c + lVar4 * 2) = (short)(int)local_40[lVar4];
    lVar4 = lVar4 + 1;
  } while (lVar4 != 8);
  return;
}

