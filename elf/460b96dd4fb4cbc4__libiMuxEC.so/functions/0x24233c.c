// 功能：功能未能确认；可见对 ERR_put_error、ENGINE_get_cipher_engine 的调用。
// rea decompile_all
// name: FUN_0024233c
// address: 0x24233c
// body: available
// range: 0x24233c-0x24233f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0024233c(EVP_CIPHER_CTX *param_1,EVP_CIPHER *param_2,ENGINE *param_3,uchar *param_4,
            uchar *param_5,int param_6)

{
  int iVar1;
  EVP_CIPHER *pEVar2;
  void *pvVar3;
  int line;
  ulong uVar4;
  uint enc;
  
  if (param_6 == -1) {
    enc = param_1->encrypt;
    pEVar2 = param_1->cipher;
    if (param_1->engine == (ENGINE *)0x0) goto LAB_00242504;
LAB_00242380:
    if (pEVar2 == (EVP_CIPHER *)0x0) {
      if (param_2 == (EVP_CIPHER *)0x0) {
LAB_002424d4:
        ERR_put_error(6,0x7b,0x83,"evp_enc.c",0xcb);
        return 0;
      }
joined_r0x0024250c:
      if (param_3 == (ENGINE *)0x0) {
        param_3 = ENGINE_get_cipher_engine(param_2->nid);
        if (param_3 != (ENGINE *)0x0) goto LAB_002423c8;
        iVar1 = param_2->ctx_size;
        param_1->cipher = param_2;
        param_1->engine = (ENGINE *)0x0;
        pEVar2 = param_2;
        if (iVar1 != 0) goto LAB_00242530;
LAB_002423ec:
        param_1->cipher_data = (void *)0x0;
        param_2 = pEVar2;
      }
      else {
        iVar1 = ENGINE_init(param_3);
        line = 0x8e;
        if (iVar1 == 0) goto LAB_00242638;
LAB_002423c8:
        param_2 = ENGINE_get_cipher(param_3,param_2->nid);
        if (param_2 == (EVP_CIPHER *)0x0) {
          ERR_put_error(6,0x7b,0x86,"evp_enc.c",0x9d);
          return 0;
        }
        iVar1 = param_2->ctx_size;
        param_1->cipher = param_2;
        param_1->engine = param_3;
        pEVar2 = param_2;
        if (iVar1 == 0) goto LAB_002423ec;
LAB_00242530:
        pvVar3 = CRYPTO_malloc(iVar1,"evp_enc.c",0xb7);
        param_1->cipher_data = pvVar3;
        if (pvVar3 == (void *)0x0) {
          param_1->cipher = (EVP_CIPHER *)0x0;
          ERR_put_error(6,0x7b,0x41,"evp_enc.c",0xba);
          return 0;
        }
        pEVar2 = param_1->cipher;
      }
      uVar4 = pEVar2->flags;
      param_1->key_len = param_2->key_len;
      param_1->flags = param_1->flags & 1;
      if (((uint)uVar4 >> 6 & 1) != 0) {
        iVar1 = EVP_CIPHER_CTX_ctrl(param_1,0,0,(void *)0x0);
        if (iVar1 == 0) {
          line = 0xc6;
          param_1->cipher = (EVP_CIPHER *)0x0;
LAB_00242638:
          ERR_put_error(6,0x7b,0x86,"evp_enc.c",line);
          return 0;
        }
        pEVar2 = param_1->cipher;
      }
    }
    else if ((param_2 != (EVP_CIPHER *)0x0) && (param_2->nid != pEVar2->nid)) {
LAB_00242398:
      uVar4 = param_1->flags;
      EVP_CIPHER_CTX_cleanup(param_1);
      param_1->encrypt = enc;
      param_1->flags = uVar4;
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
    enc = (uint)(param_6 != 0);
    param_1->encrypt = (uint)(param_6 != 0);
    pEVar2 = param_1->cipher;
    if (param_1->engine != (ENGINE *)0x0) goto LAB_00242380;
LAB_00242504:
    if (param_2 != (EVP_CIPHER *)0x0) {
      if (pEVar2 != (EVP_CIPHER *)0x0) goto LAB_00242398;
      goto joined_r0x0024250c;
    }
    if (pEVar2 == (EVP_CIPHER *)0x0) goto LAB_002424d4;
    if ((pEVar2->block_size - 8U & 0xfffffff7) != 0 && pEVar2->block_size != 1) goto LAB_002425c0;
  }
  if (((param_1->flags & 1) == 0) &&
     (uVar4 = EVP_CIPHER_CTX_flags(param_1), (uVar4 & 0xf0007) == 0x10002)) {
    ERR_put_error(6,0x7b,0xaa,"evp_enc.c",0xdc);
    return 0;
  }
  uVar4 = EVP_CIPHER_CTX_flags(param_1);
  if (((uint)uVar4 >> 4 & 1) != 0) goto LAB_00242478;
  uVar4 = EVP_CIPHER_CTX_flags(param_1);
  uVar4 = uVar4 & 0xf0007;
  if (uVar4 != 2) {
    if (uVar4 < 2) goto LAB_00242478;
    if (4 < uVar4) {
      if (uVar4 != 5) {
        return 0;
      }
      param_1->num = 0;
      if (param_5 != (uchar *)0x0) {
        iVar1 = EVP_CIPHER_CTX_iv_length(param_1);
        memcpy(param_1->iv,param_5,(long)iVar1);
      }
      goto LAB_00242478;
    }
    param_1->num = 0;
  }
  iVar1 = EVP_CIPHER_CTX_iv_length(param_1);
  if (0x10 < iVar1) {
    OpenSSLDie("evp_enc.c",0xf0,"EVP_CIPHER_CTX_iv_length(ctx) <= (int)sizeof(ctx->iv)");
  }
  if (param_5 != (uchar *)0x0) {
    iVar1 = EVP_CIPHER_CTX_iv_length(param_1);
    memcpy(param_1->oiv,param_5,(long)iVar1);
  }
  iVar1 = EVP_CIPHER_CTX_iv_length(param_1);
  memcpy(param_1->iv,param_1->oiv,(long)iVar1);
LAB_00242478:
  pEVar2 = param_1->cipher;
  if ((param_4 != (uchar *)0x0) || (((uint)pEVar2->flags >> 5 & 1) != 0)) {
    iVar1 = (*pEVar2->init)(param_1,param_4,param_5,enc);
    if (iVar1 == 0) {
      return 0;
    }
    pEVar2 = param_1->cipher;
  }
  iVar1 = pEVar2->block_size;
  param_1->buf_len = 0;
  param_1->final_used = 0;
  param_1->block_mask = iVar1 + -1;
  return 1;
}

