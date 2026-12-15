// 功能：功能未能确认；可见对 ERR_put_error、ENGINE_get_cipher_engine 的调用。
// rea decompile_all
// name: EVP_CipherInit_ex
// address: 0x242340
// body: available
// range: 0x242340-0x2426ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int EVP_CipherInit_ex(EVP_CIPHER_CTX *ctx,EVP_CIPHER *cipher,ENGINE *impl,uchar *key,uchar *iv,
                     int enc)

{
  int iVar1;
  EVP_CIPHER *pEVar2;
  void *pvVar3;
  int line;
  ulong uVar4;
  uint enc_00;
  
  if (enc == -1) {
    enc_00 = ctx->encrypt;
    pEVar2 = ctx->cipher;
    if (ctx->engine == (ENGINE *)0x0) goto LAB_00242504;
LAB_00242380:
    if (pEVar2 == (EVP_CIPHER *)0x0) {
      if (cipher == (EVP_CIPHER *)0x0) {
LAB_002424d4:
        ERR_put_error(6,0x7b,0x83,"evp_enc.c",0xcb);
        return 0;
      }
joined_r0x0024250c:
      if (impl == (ENGINE *)0x0) {
        impl = ENGINE_get_cipher_engine(cipher->nid);
        if (impl != (ENGINE *)0x0) goto LAB_002423c8;
        iVar1 = cipher->ctx_size;
        ctx->cipher = cipher;
        ctx->engine = (ENGINE *)0x0;
        pEVar2 = cipher;
        if (iVar1 != 0) goto LAB_00242530;
LAB_002423ec:
        ctx->cipher_data = (void *)0x0;
        cipher = pEVar2;
      }
      else {
        iVar1 = ENGINE_init(impl);
        line = 0x8e;
        if (iVar1 == 0) goto LAB_00242638;
LAB_002423c8:
        cipher = ENGINE_get_cipher(impl,cipher->nid);
        if (cipher == (EVP_CIPHER *)0x0) {
          ERR_put_error(6,0x7b,0x86,"evp_enc.c",0x9d);
          return 0;
        }
        iVar1 = cipher->ctx_size;
        ctx->cipher = cipher;
        ctx->engine = impl;
        pEVar2 = cipher;
        if (iVar1 == 0) goto LAB_002423ec;
LAB_00242530:
        pvVar3 = CRYPTO_malloc(iVar1,"evp_enc.c",0xb7);
        ctx->cipher_data = pvVar3;
        if (pvVar3 == (void *)0x0) {
          ctx->cipher = (EVP_CIPHER *)0x0;
          ERR_put_error(6,0x7b,0x41,"evp_enc.c",0xba);
          return 0;
        }
        pEVar2 = ctx->cipher;
      }
      uVar4 = pEVar2->flags;
      ctx->key_len = cipher->key_len;
      ctx->flags = ctx->flags & 1;
      if (((uint)uVar4 >> 6 & 1) != 0) {
        iVar1 = EVP_CIPHER_CTX_ctrl(ctx,0,0,(void *)0x0);
        if (iVar1 == 0) {
          line = 0xc6;
          ctx->cipher = (EVP_CIPHER *)0x0;
LAB_00242638:
          ERR_put_error(6,0x7b,0x86,"evp_enc.c",line);
          return 0;
        }
        pEVar2 = ctx->cipher;
      }
    }
    else if ((cipher != (EVP_CIPHER *)0x0) && (cipher->nid != pEVar2->nid)) {
LAB_00242398:
      uVar4 = ctx->flags;
      EVP_CIPHER_CTX_cleanup(ctx);
      ctx->encrypt = enc_00;
      ctx->flags = uVar4;
      goto joined_r0x0024250c;
    }
    if ((pEVar2->block_size - 8U & 0xfffffff7) != 0 && pEVar2->block_size != 1) {
LAB_002425c0:
      OpenSSLDie("evp_enc.c",0xd8,
                 "ctx->cipher->block_size == 1 || ctx->cipher->block_size == 8 || ctx->cipher->block_size == 16"
                );
    }
  }
  else {
    enc_00 = (uint)(enc != 0);
    ctx->encrypt = (uint)(enc != 0);
    pEVar2 = ctx->cipher;
    if (ctx->engine != (ENGINE *)0x0) goto LAB_00242380;
LAB_00242504:
    if (cipher != (EVP_CIPHER *)0x0) {
      if (pEVar2 != (EVP_CIPHER *)0x0) goto LAB_00242398;
      goto joined_r0x0024250c;
    }
    if (pEVar2 == (EVP_CIPHER *)0x0) goto LAB_002424d4;
    if ((pEVar2->block_size - 8U & 0xfffffff7) != 0 && pEVar2->block_size != 1) goto LAB_002425c0;
  }
  if (((ctx->flags & 1) == 0) && (uVar4 = EVP_CIPHER_CTX_flags(ctx), (uVar4 & 0xf0007) == 0x10002))
  {
    ERR_put_error(6,0x7b,0xaa,"evp_enc.c",0xdc);
    return 0;
  }
  uVar4 = EVP_CIPHER_CTX_flags(ctx);
  if (((uint)uVar4 >> 4 & 1) != 0) goto LAB_00242478;
  uVar4 = EVP_CIPHER_CTX_flags(ctx);
  uVar4 = uVar4 & 0xf0007;
  if (uVar4 != 2) {
    if (uVar4 < 2) goto LAB_00242478;
    if (4 < uVar4) {
      if (uVar4 != 5) {
        return 0;
      }
      ctx->num = 0;
      if (iv != (uchar *)0x0) {
        iVar1 = EVP_CIPHER_CTX_iv_length(ctx);
        memcpy(ctx->iv,iv,(long)iVar1);
      }
      goto LAB_00242478;
    }
    ctx->num = 0;
  }
  iVar1 = EVP_CIPHER_CTX_iv_length(ctx);
  if (0x10 < iVar1) {
    OpenSSLDie("evp_enc.c",0xf0,"EVP_CIPHER_CTX_iv_length(ctx) <= (int)sizeof(ctx->iv)");
  }
  if (iv != (uchar *)0x0) {
    iVar1 = EVP_CIPHER_CTX_iv_length(ctx);
    memcpy(ctx->oiv,iv,(long)iVar1);
  }
  iVar1 = EVP_CIPHER_CTX_iv_length(ctx);
  memcpy(ctx->iv,ctx->oiv,(long)iVar1);
LAB_00242478:
  pEVar2 = ctx->cipher;
  if ((key != (uchar *)0x0) || (((uint)pEVar2->flags >> 5 & 1) != 0)) {
    iVar1 = (*pEVar2->init)(ctx,key,iv,enc_00);
    if (iVar1 == 0) {
      return 0;
    }
    pEVar2 = ctx->cipher;
  }
  iVar1 = pEVar2->block_size;
  ctx->buf_len = 0;
  ctx->final_used = 0;
  ctx->block_mask = iVar1 + -1;
  return 1;
}

