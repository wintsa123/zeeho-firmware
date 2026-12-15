// 功能：功能未能确认；可见调用方 AudioAMRSpeech_Decode_Frame。
// rea decompile_all
// name: FUN_00106158
// address: 0x106158
// body: available
// range: 0x106158-0x1061bb inclusive
// range: 0x1061c0-0x1061db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65b847eb5a7a6a2a6fdabf1f8fdd977ccedd250790d5b645affe0317e830b321
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00106158(ulong param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  if (((uint)param_1 >> 0x1e & 1) == 0) {
    iVar3 = 0;
    do {
      uVar2 = (uint)param_1;
      uVar4 = uVar2 << 1;
      param_1 = (ulong)uVar4;
      iVar3 = iVar3 + 1;
    } while (((uVar2 & 0x7fffffff) >> 0x1d & 1) == 0);
    iVar1 = (int)(0x1eU - iVar3) >> 1;
    if ((0x1eU - iVar3 & 1) == 0) {
      param_1 = (ulong)(uint)((int)uVar4 >> 1);
      uVar4 = iVar1 + 1;
    }
    else {
      uVar4 = iVar1 + 1;
    }
  }
  else {
    uVar4 = 0x10;
    param_1 = (ulong)(uint)((int)(uint)param_1 >> 1);
  }
  iVar3 = (int)param_1 >> 0x19;
  return (int)(*(int *)(&DAT_001190b0 + (long)(iVar3 + -0x10) * 4) * 0x10000 +
              (*(int *)(&DAT_001190b0 + (long)(iVar3 + -0x10) * 4) -
              *(int *)(&DAT_001190b0 + (long)(iVar3 + -0xf) * 4)) * ((uint)(param_1 >> 10) & 0x7fff)
              * -2) >> (uVar4 & 0x1f);
}

