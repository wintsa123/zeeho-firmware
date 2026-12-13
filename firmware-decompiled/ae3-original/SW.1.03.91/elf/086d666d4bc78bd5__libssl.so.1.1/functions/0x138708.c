// 功能：功能未能确认；可见对 OPENSSL_init_ssl、CRYPTO_zalloc 的调用。
// rea decompile_all
// name: SSL_SESSION_new
// address: 0x138708
// body: available
// range: 0x138708-0x1387f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SSL_SESSION * SSL_SESSION_new(void)

{
  int iVar1;
  SSL_SESSION *obj;
  ulong uVar2;
  long lVar3;
  
  iVar1 = OPENSSL_init_ssl(0x200000,0);
  if (iVar1 != 0) {
    obj = (SSL_SESSION *)CRYPTO_zalloc(0x2b8,"ssl/ssl_sess.c",0x48);
    if (obj == (SSL_SESSION *)0x0) {
      ERR_put_error(0x14,0xbd,0x41,"ssl/ssl_sess.c",0x4a);
      return (SSL_SESSION *)0x0;
    }
    obj->time = 1;
    obj->compress_meth = 1;
    obj->cipher = (SSL_CIPHER *)0x130;
    uVar2 = time((time_t *)0x0);
    obj->cipher_id = uVar2;
    lVar3 = CRYPTO_THREAD_lock_new();
    *(long *)(obj[1].session_id + 0x10) = lVar3;
    if (lVar3 == 0) {
      ERR_put_error(0x14,0xbd,0x41,"ssl/ssl_sess.c",0x54);
    }
    else {
      iVar1 = CRYPTO_new_ex_data(2,obj,(CRYPTO_EX_DATA *)&obj->next);
      if (iVar1 != 0) {
        return obj;
      }
      CRYPTO_THREAD_lock_free(*(undefined8 *)(obj[1].session_id + 0x10));
    }
    CRYPTO_free(obj);
  }
  return (SSL_SESSION *)0x0;
}

