// 功能：功能未能确认；可见对 builtin_memcpy 的调用。
// rea decompile_all
// name: Vp9InitModeContexts
// address: 0x10d174
// body: available
// range: 0x10d174-0x10d1b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 13f2483d42376142bdb03cdbbab84a22f0490c35a3fab63434b71ababb7b9c7f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Vp9InitModeContexts(Vp9HwDecode *pVp9HwDec)

{
  Vp9EntropyProbs *pVVar1;
  Vp9HwDecode *pVp9HwDec_local;
  
  *(u8 *)((long)((pVp9HwDec->entropy).a.inter_mode_prob + 0) + 0) = '\x02';
  *(u8 *)((long)((pVp9HwDec->entropy).a.inter_mode_prob + 0) + 1) = 0xad;
  *(u8 *)((long)((pVp9HwDec->entropy).a.inter_mode_prob + 0) + 2) = '\"';
  *(u8 *)((long)((pVp9HwDec->entropy).a.inter_mode_prob + 0) + 3) = '\0';
  *(u8 *)((long)((pVp9HwDec->entropy).a.inter_mode_prob + 1) + 0) = '\a';
  *(u8 *)((long)((pVp9HwDec->entropy).a.inter_mode_prob + 1) + 1) = 0x91;
  *(u8 *)((long)((pVp9HwDec->entropy).a.inter_mode_prob + 1) + 2) = 'U';
  *(u8 *)((long)((pVp9HwDec->entropy).a.inter_mode_prob + 1) + 3) = '\0';
  pVVar1 = &pVp9HwDec->entropy;
  *(u8 *)((long)((pVVar1->a).inter_mode_prob + 2) + 0) = '\a';
  *(u8 *)((long)((pVVar1->a).inter_mode_prob + 2) + 1) = 0xa6;
  *(u8 *)((long)((pVVar1->a).inter_mode_prob + 2) + 2) = '?';
  *(u8 *)((long)((pVVar1->a).inter_mode_prob + 2) + 3) = '\0';
  builtin_memcpy((pVVar1->a).inter_mode_prob + 3,"\a^B",4);
  builtin_memcpy((pVp9HwDec->entropy).a.inter_mode_prob + 4,"\b@.",4);
  builtin_memcpy((pVp9HwDec->entropy).a.inter_mode_prob + 5,"\x11Q\x1f",4);
  (pVp9HwDec->entropy).a.inter_mode_prob[6] = (u8  [4])0x1e1d19;
  return;
}

