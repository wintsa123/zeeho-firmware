// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_reset、ENGINE_get_cipher_engine 的调用。
// rea decompile_all
// name: EVP_CipherInit_ex
// address: 0x22106c
// body: available
// range: 0x22106c-0x2213cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int EVP_CipherInit_ex(EVP_CIPHER_CTX *ctx,EVP_CIPHER *cipher,ENGINE *impl,uchar *key,uchar *iv,
                     int enc)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  EVP_CIPHER_CTX *pEVar4;
  void *pvVar5;
  EVP_CIPHER *pEVar6;
  ulong uVar7;
  uchar *__dest;
  undefined8 uVar8;
  ulong uVar9;
  int iVar10;
  uint enc_00;
  
  uVar9 = (ulong)(uint)enc;
  pEVar4 = ctx;
  if (enc != -1) goto LAB_002210fc;
  enc_00 = ctx->encrypt;
LAB_002210a4:
  pEVar6 = ctx->cipher;
  if (ctx->engine == (ENGINE *)0x0) {
    if (cipher != (EVP_CIPHER *)0x0) {
      if (pEVar6 != (EVP_CIPHER *)0x0) {
LAB_00221114:
        uVar7 = ctx->flags;
        EVP_CIPHER_CTX_reset(ctx);
        ctx->encrypt = enc_00;
        ctx->flags = uVar7;
      }
LAB_00221128:
      if (impl == (ENGINE *)0x0) {
        impl = ENGINE_get_cipher_engine(cipher->nid);
        if (impl != (ENGINE *)0x0) goto LAB_00221184;
        ctx->engine = (ENGINE *)0x0;
      }
      else {
        iVar2 = ENGINE_init(impl);
        if (iVar2 == 0) {
          iVar2 = 0x61;
          goto LAB_00221140;
        }
LAB_00221184:
        cipher = ENGINE_get_cipher(impl,cipher->nid);
        if (cipher == (EVP_CIPHER *)0x0) {
          iVar10 = 0x70;
          iVar2 = 0x86;
          goto LAB_002211a8;
        }
        ctx->engine = impl;
      }
      iVar2 = cipher->ctx_size;
      ctx->cipher = cipher;
      if (iVar2 == 0) {
        ctx->cipher_data = (void *)0x0;
      }
      else {
        pvVar5 = (void *)CRYPTO_zalloc((long)iVar2,"crypto/evp/evp_enc.c",0x80);
        ctx->cipher_data = pvVar5;
        if (pvVar5 == (void *)0x0) {
          iVar10 = 0x83;
          iVar2 = 0x41;
          ctx->cipher = (EVP_CIPHER *)0x0;
          goto LAB_002211a8;
        }
      }
      ctx->key_len = cipher->key_len;
      ctx->flags = ctx->flags & 1;
      if ((((uint)ctx->cipher->flags >> 6 & 1) != 0) &&
         (iVar2 = EVP_CIPHER_CTX_ctrl(ctx,0,0,(void *)0x0), iVar2 == 0)) {
        iVar2 = 0x8f;
        ctx->cipher = (EVP_CIPHER *)0x0;
LAB_00221140:
        ERR_put_error(6,0x7b,0x86,"crypto/evp/evp_enc.c",iVar2);
        return 0;
      }
      goto LAB_002210c4;
    }
    if (pEVar6 != (EVP_CIPHER *)0x0) goto LAB_002210c4;
LAB_00221258:
    iVar10 = 0x94;
    iVar2 = 0x83;
LAB_002211a8:
    ERR_put_error(6,0x7b,iVar2,"crypto/evp/evp_enc.c",iVar10);
LAB_00221158:
    return 0;
  }
  if (pEVar6 == (EVP_CIPHER *)0x0) {
    if (cipher == (EVP_CIPHER *)0x0) goto LAB_00221258;
    goto LAB_00221128;
  }
  if ((cipher != (EVP_CIPHER *)0x0) && (cipher->nid != pEVar6->nid)) goto LAB_00221114;
LAB_002210c4:
  uVar1 = ctx->cipher->block_size;
  if ((uVar1 < 0x11) && ((0x10102UL >> ((ulong)uVar1 & 0x3f) & 1) != 0)) {
    if ((ctx->flags & 1) == 0) {
      pEVar6 = EVP_CIPHER_CTX_cipher(ctx);
      uVar7 = EVP_CIPHER_flags(pEVar6);
      if ((uVar7 & 0xf0007) == 0x10002) {
        iVar10 = 0xa1;
        iVar2 = 0xaa;
        goto LAB_002211a8;
      }
    }
    pEVar6 = EVP_CIPHER_CTX_cipher(ctx);
    uVar7 = EVP_CIPHER_flags(pEVar6);
    if (((uint)uVar7 >> 4 & 1) != 0) goto switchD_002212f4_caseD_0;
    pEVar6 = EVP_CIPHER_CTX_cipher(ctx);
    uVar7 = EVP_CIPHER_flags(pEVar6);
    switch(uVar7 & 0xf0007) {
    case 0:
    case 1:
      goto switchD_002212f4_caseD_0;
    case 2:
      goto switchD_002212f4_caseD_2;
    case 3:
    case 4:
      goto switchD_002212f4_caseD_3;
    case 5:
      ctx->num = 0;
      if (iv == (uchar *)0x0) goto switchD_002212f4_caseD_0;
      iVar2 = EVP_CIPHER_CTX_iv_length(ctx);
      __dest = iv;
      goto LAB_00221354;
    default:
      goto LAB_00221158;
    }
  }
  pcVar3 = 
  "assertion failed: ctx->cipher->block_size == 1 || ctx->cipher->block_size == 8 || ctx->cipher->block_size == 16"
  ;
  uVar8 = 0x9d;
LAB_002210f8:
  pEVar4 = (EVP_CIPHER_CTX *)OPENSSL_die(pcVar3,"crypto/evp/evp_enc.c",uVar8);
LAB_002210fc:
  enc_00 = (uint)((int)uVar9 != 0);
  pEVar4->encrypt = enc_00;
  goto LAB_002210a4;
switchD_002212f4_caseD_3:
  ctx->num = 0;
switchD_002212f4_caseD_2:
  iVar2 = EVP_CIPHER_CTX_iv_length(ctx);
  if (iVar2 < 0x11) {
    __dest = ctx->oiv;
    if (iv != (uchar *)0x0) {
      iVar2 = EVP_CIPHER_CTX_iv_length(ctx);
      memcpy(__dest,iv,(long)iVar2);
    }
    iVar2 = EVP_CIPHER_CTX_iv_length(ctx);
LAB_00221354:
    memcpy(ctx->iv,__dest,(long)iVar2);
switchD_002212f4_caseD_0:
    if (((key == (uchar *)0x0) && (((uint)ctx->cipher->flags >> 5 & 1) == 0)) ||
       (iVar2 = (*ctx->cipher->init)(ctx,key,iv,enc_00), iVar2 != 0)) {
      iVar10 = 1;
      iVar2 = ctx->cipher->block_size;
      ctx->buf_len = 0;
      ctx->final_used = 0;
      ctx->block_mask = iVar2 + -1;
    }
    else {
      iVar10 = 0;
    }
    return iVar10;
  }
  pcVar3 = "assertion failed: EVP_CIPHER_CTX_iv_length(ctx) <= (int)sizeof(ctx->iv)";
  uVar8 = 0xb5;
  goto LAB_002210f8;
}

