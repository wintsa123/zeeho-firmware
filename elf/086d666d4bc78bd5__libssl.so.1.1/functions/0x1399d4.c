// 功能：功能未能确认；可见对 CRYPTO_THREAD_write_lock、OPENSSL_LH_get_down_load 的调用。
// rea decompile_all
// name: SSL_CTX_flush_sessions
// address: 0x1399d4
// body: available
// range: 0x1399d4-0x139a4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void SSL_CTX_flush_sessions(SSL_CTX *ctx,long tm)

{
  undefined8 uVar1;
  SSL_CTX *local_18;
  long local_10;
  ulong local_8;
  
  local_8 = ctx->session_cache_size;
  if (local_8 != 0) {
    local_18 = ctx;
    local_10 = tm;
    CRYPTO_THREAD_write_lock(*(undefined8 *)&ctx[1].read_ahead);
    uVar1 = OPENSSL_LH_get_down_load(ctx->session_cache_size);
    OPENSSL_LH_set_down_load(ctx->session_cache_size,0);
    OPENSSL_LH_doall_arg(local_8,&LAB_00138fac,&local_18);
    OPENSSL_LH_set_down_load(ctx->session_cache_size,uVar1);
    CRYPTO_THREAD_unlock(*(undefined8 *)&ctx[1].read_ahead);
  }
  return;
}

