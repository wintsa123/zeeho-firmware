// 功能：功能未能确认；可见对 ssl_cert_dup、custom_exts_copy_flags 的调用。
// rea decompile_all
// name: SSL_set_SSL_CTX
// address: 0x1f6f90
// body: available
// range: 0x1f6f90-0x1f7167 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


SSL_CTX * SSL_set_SSL_CTX(SSL *ssl,SSL_CTX *ctx)

{
  undefined4 uVar1;
  int iVar2;
  cert_st *pcVar3;
  SSL_CTX *pSVar4;
  undefined8 uVar5;
  _func_3154 *p_Var6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  cert_st *pcVar14;
  
  if ((SSL_CTX *)ssl->psk_server_callback == ctx) {
    return (SSL_CTX *)ssl->psk_server_callback;
  }
  if (ctx == (SSL_CTX *)0x0) {
    ctx = ssl->tls_session_secret_cb_arg;
  }
  pcVar14 = ssl->cert;
  pcVar3 = (cert_st *)ssl_cert_dup(ctx->cert);
  ssl->cert = pcVar3;
  if (pcVar14 != (cert_st *)0x0) {
    if (ssl->server != 0) {
      uVar5 = *(undefined8 *)(pcVar14 + 0x248);
      *(undefined8 *)(pcVar3 + 0x240) = *(undefined8 *)(pcVar14 + 0x240);
      *(undefined8 *)(pcVar3 + 0x248) = uVar5;
      uVar5 = *(undefined8 *)(pcVar14 + 0x2a8);
      *(undefined8 *)(pcVar14 + 0x240) = 0;
      *(undefined8 *)(pcVar3 + 0x2a0) = *(undefined8 *)(pcVar14 + 0x2a0);
      *(undefined8 *)(pcVar3 + 0x2a8) = uVar5;
      *(undefined8 *)(pcVar14 + 0x2a0) = 0;
    }
    uVar1 = *(undefined4 *)(pcVar14 + 0x2e0);
    uVar13 = *(undefined8 *)(pcVar14 + 0xb8);
    uVar12 = *(undefined8 *)(pcVar14 + 0xf0);
    uVar11 = *(undefined8 *)(pcVar14 + 0x128);
    uVar10 = *(undefined8 *)(pcVar14 + 0x160);
    uVar9 = *(undefined8 *)(pcVar14 + 0x198);
    uVar8 = *(undefined8 *)(pcVar14 + 0x1d0);
    uVar7 = *(undefined8 *)(pcVar14 + 0x208);
    uVar5 = *(undefined8 *)(pcVar14 + 0x2d8);
    *(undefined8 *)(pcVar3 + 0x80) = *(undefined8 *)(pcVar14 + 0x80);
    *(undefined8 *)(pcVar3 + 0xb8) = uVar13;
    *(undefined8 *)(pcVar3 + 0xf0) = uVar12;
    *(undefined8 *)(pcVar3 + 0x128) = uVar11;
    *(undefined8 *)(pcVar3 + 0x160) = uVar10;
    *(undefined8 *)(pcVar3 + 0x198) = uVar9;
    *(undefined8 *)(pcVar3 + 0x1d0) = uVar8;
    *(undefined8 *)(pcVar3 + 0x208) = uVar7;
    *(undefined8 *)(pcVar3 + 0x2d8) = uVar5;
    *(undefined4 *)(pcVar3 + 0x2e0) = uVar1;
    *(undefined8 *)(pcVar14 + 0x2d8) = 0;
    *(undefined4 *)(pcVar3 + 0x2e4) = *(undefined4 *)(pcVar14 + 0x2e4);
    iVar2 = custom_exts_copy_flags(pcVar3 + 0x2c0,pcVar14 + 0x2c0);
    if (iVar2 == 0) {
      return (SSL_CTX *)0x0;
    }
    ssl_cert_free(pcVar14);
  }
  if (ssl->sid_ctx_length < 0x21) {
    p_Var6 = ssl->psk_server_callback;
  }
  else {
    OpenSSLDie("ssl_lib.c",0xc97,"ssl->sid_ctx_length <= sizeof(ssl->sid_ctx)");
    p_Var6 = ssl->psk_server_callback;
  }
  if ((p_Var6 != (_func_3154 *)0x0) && (ssl->sid_ctx_length == *(uint *)(p_Var6 + 0x154))) {
    iVar2 = memcmp(ssl->sid_ctx,p_Var6 + 0x158,(ulong)ssl->sid_ctx_length);
    if (iVar2 != 0) {
      CRYPTO_add_lock(&ctx->references,1,0xc,"ssl_lib.c",0xca6);
      pSVar4 = (SSL_CTX *)ssl->psk_server_callback;
      goto joined_r0x001f70b0;
    }
    ssl->sid_ctx_length = ctx->sid_ctx_length;
    uVar5 = *(undefined8 *)(ctx->sid_ctx + 8);
    *(undefined8 *)ssl->sid_ctx = *(undefined8 *)ctx->sid_ctx;
    *(undefined8 *)(ssl->sid_ctx + 8) = uVar5;
    uVar5 = *(undefined8 *)(ctx->sid_ctx + 0x18);
    *(undefined8 *)(ssl->sid_ctx + 0x10) = *(undefined8 *)(ctx->sid_ctx + 0x10);
    *(undefined8 *)(ssl->sid_ctx + 0x18) = uVar5;
  }
  CRYPTO_add_lock(&ctx->references,1,0xc,"ssl_lib.c",0xca6);
  pSVar4 = (SSL_CTX *)ssl->psk_server_callback;
joined_r0x001f70b0:
  if (pSVar4 != (SSL_CTX *)0x0) {
    SSL_CTX_free(pSVar4);
  }
  ssl->psk_server_callback = (_func_3154 *)ctx;
  return ctx;
}

