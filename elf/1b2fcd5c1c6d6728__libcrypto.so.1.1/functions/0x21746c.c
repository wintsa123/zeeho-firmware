// 功能：功能未能确认；可见对 EVP_MD_CTX_clear_flags、ENGINE_finish 的调用。
// rea decompile_all
// name: EVP_DigestInit_ex
// address: 0x21746c
// body: available
// range: 0x21746c-0x217667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int EVP_DigestInit_ex(EVP_MD_CTX *ctx,EVP_MD *type,ENGINE *impl)

{
  int iVar1;
  EVP_MD *pEVar2;
  void *pvVar3;
  int line;
  
  EVP_MD_CTX_clear_flags(ctx,2);
  if (ctx->engine == (ENGINE *)0x0) {
    if (type != (EVP_MD *)0x0) goto LAB_002174d0;
    type = ctx->digest;
    if (type == (EVP_MD *)0x0) goto LAB_002175fc;
  }
  else {
    if (ctx->digest == (EVP_MD *)0x0) {
      if (type == (EVP_MD *)0x0) {
LAB_002175fc:
        line = 0x73;
        iVar1 = 0x8b;
        goto LAB_0021760c;
      }
    }
    else if ((type == (EVP_MD *)0x0) || (type->type == ctx->digest->type)) goto LAB_002174b4;
LAB_002174d0:
    ENGINE_finish(ctx->engine);
    if (impl == (ENGINE *)0x0) {
      impl = ENGINE_get_digest_engine(type->type);
      if (impl == (ENGINE *)0x0) {
        ctx->engine = (ENGINE *)0x0;
        goto LAB_0021756c;
      }
    }
    else {
      iVar1 = ENGINE_init(impl);
      if (iVar1 == 0) {
        ERR_put_error(6,0x80,0x86,"crypto/evp/digest.c",0x58);
        return 0;
      }
    }
    type = ENGINE_get_digest(impl,type->type);
    if (type == (EVP_MD *)0x0) {
      ERR_put_error(6,0x80,0x86,"crypto/evp/digest.c",100);
      ENGINE_finish(impl);
      return 0;
    }
    ctx->engine = impl;
  }
LAB_0021756c:
  pEVar2 = ctx->digest;
  if (pEVar2 != type) {
    if ((pEVar2 != (EVP_MD *)0x0) && (iVar1 = *(int *)((long)&pEVar2->sign + 4), iVar1 != 0)) {
      CRYPTO_clear_free(ctx->md_data,(long)iVar1,"crypto/evp/digest.c",0x7b);
      ctx->md_data = (void *)0x0;
    }
    ctx->digest = type;
    if ((((uint)ctx->flags >> 8 & 1) == 0) && (iVar1 = *(int *)((long)&type->sign + 4), iVar1 != 0))
    {
      ctx->update = (_func_1088 *)type->update;
      pvVar3 = (void *)CRYPTO_zalloc((long)iVar1,"crypto/evp/digest.c",0x81);
      ctx->md_data = pvVar3;
      if (pvVar3 == (void *)0x0) {
        line = 0x83;
        iVar1 = 0x41;
LAB_0021760c:
        ERR_put_error(6,0x80,iVar1,"crypto/evp/digest.c",line);
        return 0;
      }
    }
  }
LAB_002174b4:
  if ((ctx->pctx != (EVP_PKEY_CTX *)0x0) &&
     (iVar1 = EVP_PKEY_CTX_ctrl(ctx->pctx,-1,0xf8,7,0,ctx), iVar1 < 1 && iVar1 != -2)) {
    return 0;
  }
  if (((uint)ctx->flags >> 8 & 1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x0021765c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*ctx->digest->init)(ctx);
    return iVar1;
  }
  return 1;
}

