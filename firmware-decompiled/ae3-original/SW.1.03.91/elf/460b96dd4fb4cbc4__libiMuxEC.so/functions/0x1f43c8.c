// 功能：功能未能确认；可见对 memcpy、CRYPTO_lock 的调用。
// rea decompile_all
// name: SSL_has_matching_session_id
// address: 0x1f43c8
// body: available
// range: 0x1f43c8-0x1f448f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int SSL_has_matching_session_id(SSL *ssl,uchar *id,uint id_len)

{
  int iVar1;
  void *pvVar2;
  int local_160 [17];
  uint local_11c;
  undefined1 auStack_118 [280];
  
  if (0x20 < id_len) {
    return 0;
  }
  iVar1 = ssl->version;
  local_160[0] = iVar1;
  local_11c = id_len;
  pvVar2 = memcpy(auStack_118,id,(ulong)id_len);
  if (id_len < 0x10 && iVar1 == 2) {
    memset((void *)((long)pvVar2 + (ulong)id_len),0,(ulong)(0x10 - id_len));
    local_11c = 0x10;
  }
  CRYPTO_lock(5,0xc,"ssl_lib.c",0x1ff);
  pvVar2 = lh_retrieve(*(_LHASH **)(ssl->psk_server_callback + 0x20),local_160);
  CRYPTO_lock(6,0xc,"ssl_lib.c",0x201);
  return (int)(pvVar2 != (void *)0x0);
}

