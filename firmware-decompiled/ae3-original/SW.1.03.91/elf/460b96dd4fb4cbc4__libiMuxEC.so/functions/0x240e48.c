// 功能：功能未能确认；可见对 EVP_MD_CTX_clear_flags、ERR_put_error 的调用。
// rea decompile_all
// name: EVP_DigestInit_ex
// address: 0x240e48
// body: available
// range: 0x240e48-0x241063 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int EVP_DigestInit_ex(EVP_MD_CTX *ctx,EVP_MD *type,ENGINE *impl)

{
  int iVar1;
  EVP_MD *pEVar2;
  EVP_PKEY_CTX *ctx_00;
  void *pvVar3;
  
  EVP_MD_CTX_clear_flags(ctx,2);
  if (ctx->engine == (ENGINE *)0x0) {
    if (type != (EVP_MD *)0x0) goto LAB_00240e90;
    if (ctx->digest == (EVP_MD *)0x0) goto LAB_00240f30;
LAB_00240f60:
    ctx_00 = ctx->pctx;
    if (ctx_00 != (EVP_PKEY_CTX *)0x0) goto LAB_00240ef0;
  }
  else {
    if (ctx->digest == (EVP_MD *)0x0) {
      if (type == (EVP_MD *)0x0) {
LAB_00240f30:
        ERR_put_error(6,0x80,0x8b,"digest.c",0xd0);
        return 0;
      }
    }
    else if ((type == (EVP_MD *)0x0) || (type->type == ctx->digest->type)) goto LAB_00240f60;
    ENGINE_finish(ctx->engine);
LAB_00240e90:
    if (impl == (ENGINE *)0x0) {
      impl = ENGINE_get_digest_engine(type->type);
      if (impl != (ENGINE *)0x0) goto LAB_00240ea4;
      ctx->engine = (ENGINE *)0x0;
    }
    else {
      iVar1 = ENGINE_init(impl);
      if (iVar1 == 0) {
        ERR_put_error(6,0x80,0x86,"digest.c",0xb6);
        return 0;
      }
LAB_00240ea4:
      type = ENGINE_get_digest(impl,type->type);
      if (type == (EVP_MD *)0x0) {
        ERR_put_error(6,0x80,0x86,"digest.c",0xc1);
        ENGINE_finish(impl);
        return 0;
      }
      ctx->engine = impl;
    }
    pEVar2 = ctx->digest;
    if (pEVar2 == type) goto LAB_00240f60;
    if ((pEVar2 != (EVP_MD *)0x0) && (pEVar2->ctx_size != 0)) {
      CRYPTO_free(ctx->md_data);
      ctx->md_data = (void *)0x0;
    }
    ctx->digest = type;
    if (((uint)ctx->flags >> 8 & 1) == 0) {
      iVar1 = type->ctx_size;
      if (iVar1 != 0) {
        ctx->update = (_func_1088 *)type->update;
        pvVar3 = CRYPTO_malloc(iVar1,"digest.c",0xde);
        ctx->md_data = pvVar3;
        if (pvVar3 == (void *)0x0) {
          ERR_put_error(6,0x80,0x41,"digest.c",0xe0);
          return 0;
        }
        goto LAB_00240f60;
      }
      ctx_00 = ctx->pctx;
      if (ctx_00 == (EVP_PKEY_CTX *)0x0) goto LAB_00240f74;
    }
    else {
      ctx_00 = ctx->pctx;
      if (ctx_00 == (EVP_PKEY_CTX *)0x0) {
        return 1;
      }
    }
LAB_00240ef0:
    iVar1 = EVP_PKEY_CTX_ctrl(ctx_00,-1,0xf8,7,0,ctx);
    if (iVar1 < 1 && iVar1 != -2) {
      return 0;
    }
  }
  if (((uint)ctx->flags >> 8 & 1) != 0) {
    return 1;
  }
  type = ctx->digest;
LAB_00240f74:
                    /* WARNING: Could not recover jumptable at 0x00240f88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*type->init)(ctx);
  return iVar1;
}

