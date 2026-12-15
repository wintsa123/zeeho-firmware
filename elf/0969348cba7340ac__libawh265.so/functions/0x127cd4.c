// 功能：功能未能确认；可见对 SHA1Update 的调用。
// rea decompile_all
// name: SHA1Final
// address: 0x127cd4
// body: available
// range: 0x127cd4-0x127e67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void SHA1Final(uchar *digest,SHA1_CTX *context)

{
  SHA1_CTX *context_local;
  uchar *digest_local;
  uchar finalcount [8];
  uint j;
  uint i;
  
  for (i = 0; i < 8; i = i + 1) {
    finalcount[i] = (uchar)(context->count[(int)(uint)(i < 4)] >> (ulong)((~i & 3) << 3));
  }
  SHA1Update(context,&DAT_0012f3b0,1);
  while ((context->count[0] & 0x1f8) != 0x1c0) {
    SHA1Update(context,"",1);
  }
  SHA1Update(context,finalcount,8);
  for (i = 0; i < 0x14; i = i + 1) {
    digest[i] = (uchar)(context->state[i >> 2] >> (ulong)((~i & 3) << 3));
  }
  memset(context->buffer,0,0x40);
  memset(context,0,0x14);
  memset(context->count,0,8);
  memset(finalcount,0,8);
  return;
}

