// 功能：功能未能确认；可见对 memcpy、CRYPTO_THREAD_read_lock 的调用。
// rea decompile_all
// name: SSL_has_matching_session_id
// address: 0x130b3c
// body: available
// range: 0x130b3c-0x130bbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int SSL_has_matching_session_id(SSL *ssl,uchar *id,uint id_len)

{
  long lVar1;
  int local_2b8 [84];
  ulong local_168;
  undefined1 auStack_160 [352];
  
  if (id_len < 0x21) {
    local_168 = (ulong)id_len;
    local_2b8[0] = ssl->version;
    memcpy(auStack_160,id,local_168);
    CRYPTO_THREAD_read_lock(*(undefined8 *)(ssl[2].tlsext_hostname + 0x398));
    lVar1 = OPENSSL_LH_retrieve(*(undefined8 *)(ssl[2].tlsext_hostname + 0x28),local_2b8);
    CRYPTO_THREAD_unlock(*(undefined8 *)(ssl[2].tlsext_hostname + 0x398));
    return (int)(lVar1 != 0);
  }
  return 0;
}

