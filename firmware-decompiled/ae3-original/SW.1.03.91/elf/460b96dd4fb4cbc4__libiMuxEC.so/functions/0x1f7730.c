// 功能：功能未能确认；可见对 ERR_put_error、ssl_clear_bad_session 的调用。
// rea decompile_all
// name: SSL_clear
// address: 0x1f7730
// body: available
// range: 0x1f7730-0x1f78b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int SSL_clear(SSL *s)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  BUF_MEM *a;
  SSL_METHOD *pSVar4;
  cert_st *pcVar5;
  
  if (s->method == (SSL_METHOD *)0x0) {
    ERR_put_error(0x14,0xa4,0xbc,"ssl_lib.c",0xc2);
    return 0;
  }
  iVar2 = ssl_clear_bad_session();
  if (iVar2 == 0) {
    uVar3 = s->tlsext_hb_pending;
    s->shutdown = 0;
    s->hit = 0;
    s->error = 0;
  }
  else {
    SSL_SESSION_free(s->session);
    s->shutdown = 0;
    uVar3 = s->tlsext_hb_pending;
    s->hit = 0;
    s->session = (SSL_SESSION *)0x0;
    s->error = 0;
  }
  if (uVar3 != 0) {
    ERR_put_error(0x14,0xa4,0x44,"ssl_lib.c",0xdc);
    return 0;
  }
  a = s->init_buf;
  iVar1 = s->method->version;
  s->version = iVar1;
  s->type = 0;
  iVar2 = 0x5000;
  if (s->server != 0) {
    iVar2 = 0x6000;
  }
  s->rwstate = 1;
  s->state = iVar2;
  s->rstate = 0xf0;
  *(int *)((long)&s->max_cert_list + 4) = iVar1;
  if (a != (BUF_MEM *)0x0) {
    BUF_MEM_free(a);
    s->init_buf = (BUF_MEM *)0x0;
  }
  ssl_clear_cipher_ctx(s);
  ssl_clear_hash_ctx(&s->read_hash);
  ssl_clear_hash_ctx(&s->write_hash);
  pcVar5 = s->cert;
  *(undefined4 *)&s->max_cert_list = 0;
  if (pcVar5 != (cert_st *)0x0) {
    if (*(void **)(pcVar5 + 0x2d8) != (void *)0x0) {
      CRYPTO_free(*(void **)(pcVar5 + 0x2d8));
      pcVar5 = s->cert;
      *(undefined8 *)(pcVar5 + 0x2d8) = 0;
    }
    *(undefined8 *)(pcVar5 + 0x2e0) = 0;
  }
  pSVar4 = s->method;
  if (((s->in_handshake == 0) && (s->session == (SSL_SESSION *)0x0)) &&
     (*(SSL_METHOD **)s->psk_server_callback != pSVar4)) {
    (*pSVar4->ssl_free)(s);
    pSVar4 = *(SSL_METHOD **)s->psk_server_callback;
    s->method = pSVar4;
    iVar2 = (*pSVar4->ssl_new)(s);
    uVar3 = (uint)(iVar2 != 0);
  }
  else {
    (*pSVar4->ssl_clear)(s);
    uVar3 = 1;
  }
  return uVar3;
}

