// 功能：功能未能确认；可见对 clip_prob、weighted_prob 的调用。
// rea decompile_all
// name: mode_mv_merge_probs
// address: 0x10accc
// body: available
// range: 0x10accc-0x10ad83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 13f2483d42376142bdb03cdbbab84a22f0490c35a3fab63434b71ababb7b9c7f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


u8 mode_mv_merge_probs(u8 pre_prob,uint *ct)

{
  uint uVar1;
  int factor_00;
  int p;
  byte bVar2;
  uint uVar3;
  uint *ct_local;
  u8 pre_prob_local;
  u8 prob;
  uint factor;
  uint count;
  uint den;
  
  uVar1 = *ct + ct[1];
  if (uVar1 != 0) {
    uVar3 = uVar1;
    if (0x14 < uVar1) {
      uVar3 = 0x14;
    }
    factor_00 = count_to_update_factor[uVar3];
    p = 0;
    if ((ulong)uVar1 != 0) {
      p = (int)(((ulong)*ct * 0x100 + (ulong)(uVar1 >> 1)) / (ulong)uVar1);
    }
    bVar2 = clip_prob(p);
    pre_prob = weighted_prob((uint)pre_prob,(uint)bVar2,factor_00);
  }
  return pre_prob;
}

