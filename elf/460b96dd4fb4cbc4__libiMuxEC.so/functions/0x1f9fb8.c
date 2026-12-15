// 功能：功能未能确认；可见对 CRYPTO_malloc、ERR_put_error 的调用。
// rea decompile_all
// name: SSL_SESSION_new
// address: 0x1f9fb8
// body: available
// range: 0x1f9fb8-0x1fa06f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SSL_SESSION * SSL_SESSION_new(void)

{
  SSL_SESSION *__s;
  time_t tVar1;
  
  __s = CRYPTO_malloc(0x160,"ssl_sess.c",0xc4);
  if (__s == (SSL_SESSION *)0x0) {
    ERR_put_error(0x14,0xbd,0x41,"ssl_sess.c",0xc6);
  }
  else {
    memset(__s,0,0x160);
    __s->krb5_client_princ[0x28] = '\x01';
    __s->krb5_client_princ[0x29] = '\0';
    __s->krb5_client_princ[0x2a] = '\0';
    __s->krb5_client_princ[0x2b] = '\0';
    __s->krb5_client_princ[0x2c] = '\0';
    __s->krb5_client_princ[0x2d] = '\0';
    __s->krb5_client_princ[0x2e] = '\0';
    __s->krb5_client_princ[0x2f] = '\0';
    __s->krb5_client_princ[0x30] = '\x01';
    __s->krb5_client_princ[0x31] = '\0';
    __s->krb5_client_princ[0x32] = '\0';
    __s->krb5_client_princ[0x33] = '\0';
    __s->krb5_client_princ[0x38] = '0';
    __s->krb5_client_princ[0x39] = '\x01';
    __s->krb5_client_princ[0x3a] = '\0';
    __s->krb5_client_princ[0x3b] = '\0';
    __s->krb5_client_princ[0x3c] = '\0';
    __s->krb5_client_princ[0x3d] = '\0';
    __s->krb5_client_princ[0x3e] = '\0';
    __s->krb5_client_princ[0x3f] = '\0';
    tVar1 = time((time_t *)0x0);
    *(time_t *)(__s->krb5_client_princ + 0x40) = tVar1;
    __s->krb5_client_princ[0x80] = '\0';
    __s->krb5_client_princ[0x81] = '\0';
    __s->krb5_client_princ[0x82] = '\0';
    __s->krb5_client_princ[0x83] = '\0';
    __s->krb5_client_princ[0x84] = '\0';
    __s->krb5_client_princ[0x85] = '\0';
    __s->krb5_client_princ[0x86] = '\0';
    __s->krb5_client_princ[0x87] = '\0';
    __s->krb5_client_princ[0x78] = '\0';
    __s->krb5_client_princ[0x79] = '\0';
    __s->krb5_client_princ[0x7a] = '\0';
    __s->krb5_client_princ[0x7b] = '\0';
    __s->krb5_client_princ[0x7c] = '\0';
    __s->krb5_client_princ[0x7d] = '\0';
    __s->krb5_client_princ[0x7e] = '\0';
    __s->krb5_client_princ[0x7f] = '\0';
    __s->krb5_client_princ[0x48] = '\0';
    __s->krb5_client_princ[0x49] = '\0';
    __s->krb5_client_princ[0x4a] = '\0';
    __s->krb5_client_princ[0x4b] = '\0';
    __s->krb5_client_princ[0x88] = '\0';
    __s->krb5_client_princ[0x89] = '\0';
    __s->krb5_client_princ[0x8a] = '\0';
    __s->krb5_client_princ[0x8b] = '\0';
    __s->krb5_client_princ[0x8c] = '\0';
    __s->krb5_client_princ[0x8d] = '\0';
    __s->krb5_client_princ[0x8e] = '\0';
    __s->krb5_client_princ[0x8f] = '\0';
    __s->krb5_client_princ[0x90] = '\0';
    __s->krb5_client_princ[0x91] = '\0';
    __s->krb5_client_princ[0x92] = '\0';
    __s->krb5_client_princ[0x93] = '\0';
    __s->krb5_client_princ[0x94] = '\0';
    __s->krb5_client_princ[0x95] = '\0';
    __s->krb5_client_princ[0x96] = '\0';
    __s->krb5_client_princ[0x97] = '\0';
    __s->krb5_client_princ[0x98] = '\0';
    __s->krb5_client_princ[0x99] = '\0';
    __s->krb5_client_princ[0x9a] = '\0';
    __s->krb5_client_princ[0x9b] = '\0';
    __s->krb5_client_princ[0x9c] = '\0';
    __s->krb5_client_princ[0x9d] = '\0';
    __s->krb5_client_princ[0x9e] = '\0';
    __s->krb5_client_princ[0x9f] = '\0';
    __s->krb5_client_princ[0xa0] = '\0';
    __s->krb5_client_princ[0xa1] = '\0';
    __s->krb5_client_princ[0xa2] = '\0';
    __s->krb5_client_princ[0xa3] = '\0';
    __s->krb5_client_princ[0xa4] = '\0';
    __s->krb5_client_princ[0xa5] = '\0';
    __s->krb5_client_princ[0xa6] = '\0';
    __s->krb5_client_princ[0xa7] = '\0';
    __s->krb5_client_princ[0xa8] = '\0';
    __s->krb5_client_princ[0xa9] = '\0';
    __s->krb5_client_princ[0xaa] = '\0';
    __s->krb5_client_princ[0xab] = '\0';
    __s->krb5_client_princ[0xac] = '\0';
    __s->krb5_client_princ[0xad] = '\0';
    __s->krb5_client_princ[0xae] = '\0';
    __s->krb5_client_princ[0xaf] = '\0';
    CRYPTO_new_ex_data(3,__s,(CRYPTO_EX_DATA *)(__s->krb5_client_princ + 0x68));
    __s->krb5_client_princ[200] = '\0';
    __s->krb5_client_princ[0xc9] = '\0';
    __s->krb5_client_princ[0xca] = '\0';
    __s->krb5_client_princ[0xcb] = '\0';
    __s->krb5_client_princ[0xcc] = '\0';
    __s->krb5_client_princ[0xcd] = '\0';
    __s->krb5_client_princ[0xce] = '\0';
    __s->krb5_client_princ[0xcf] = '\0';
    __s->krb5_client_princ[8] = '\0';
    __s->krb5_client_princ[9] = '\0';
    __s->krb5_client_princ[10] = '\0';
    __s->krb5_client_princ[0xb] = '\0';
    __s->krb5_client_princ[0xc] = '\0';
    __s->krb5_client_princ[0xd] = '\0';
    __s->krb5_client_princ[0xe] = '\0';
    __s->krb5_client_princ[0xf] = '\0';
    __s->krb5_client_princ[0] = '\0';
    __s->krb5_client_princ[1] = '\0';
    __s->krb5_client_princ[2] = '\0';
    __s->krb5_client_princ[3] = '\0';
    __s->krb5_client_princ[4] = '\0';
    __s->krb5_client_princ[5] = '\0';
    __s->krb5_client_princ[6] = '\0';
    __s->krb5_client_princ[7] = '\0';
  }
  return __s;
}

