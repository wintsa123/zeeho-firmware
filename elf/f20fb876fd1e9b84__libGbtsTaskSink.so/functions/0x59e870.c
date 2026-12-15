// 功能：功能未能确认。
// rea decompile_all
// name: AmplitudeMatch
// address: 0x59e870
// body: available
// range: 0x59e870-0x59e8e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float AmplitudeMatch(long param_1,ulong param_2)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  short *psVar5;
  float fVar6;
  float fVar7;
  
  fVar7 = 1e-06;
  fVar6 = 0.0;
  psVar5 = (short *)(param_1 + 0x1fe);
  do {
    sVar1 = *psVar5;
    sVar2 = *(short *)((long)psVar5 +
                      ((-(param_2 >> 0xf & 1) & 0xfffffffffffe0000 | (param_2 & 0xffff) << 1) -
                      0x1fe));
    psVar5 = psVar5 + 1;
    uVar3 = (uint)((long)sVar1 >> 0x3f);
    uVar4 = (uint)((long)sVar2 >> 0x3f);
    fVar6 = fVar6 + (float)(int)(((int)sVar1 ^ uVar3) - uVar3);
    fVar7 = fVar7 + (float)(int)(((int)sVar2 ^ uVar4) - uVar4);
  } while (psVar5 != (short *)(param_1 + 0x2ee));
  fVar6 = fVar6 / fVar7;
  if (0.75 <= fVar6) {
    if (1.2 < fVar6) {
      fVar6 = 1.2;
    }
    return fVar6;
  }
  return 0.75;
}

