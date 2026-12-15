// 功能：读取 bits。
// rea decompile_all
// name: get_bits
// address: 0x1141ec
// body: available
// range: 0x1141ec-0x1142a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint get_bits(GetBitContext *s,int n)

{
  uint uVar1;
  uint uVar2;
  u32 uVar3;
  int n_local;
  GetBitContext *s_local;
  uint re_size_plus8;
  uint re_cache;
  uint re_index;
  
                    /* Unresolved local var: int tmp@[DW_OP_reg19(x19)] */
  uVar1 = s->index;
  uVar2 = s->size_in_bits_plus8;
  uVar3 = hevc_bswap32(*(u32 *)(s->buffer + (uVar1 >> 3)));
  if (n + uVar1 < uVar2) {
    uVar2 = n + uVar1;
  }
  s->index = uVar2;
  return (uVar3 << (ulong)(uVar1 & 7)) >> (ulong)(0x20U - n & 0x1f);
}

