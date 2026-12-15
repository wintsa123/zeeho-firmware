// 功能：功能未能确认；可见对 ERR_put_error、ENGINE_init 的调用。
// rea decompile_all
// name: EVP_MD_CTX_copy_ex
// address: 0x241220
// body: available
// range: 0x241220-0x2413c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int EVP_MD_CTX_copy_ex(EVP_MD_CTX *out,EVP_MD_CTX *in)

{
  ENGINE *pEVar1;
  void *pvVar2;
  _func_1088 *p_Var3;
  int iVar4;
  EVP_PKEY_CTX *pEVar5;
  EVP_MD *pEVar6;
  _func_1081 *UNRECOVERED_JUMPTABLE;
  void *__dest;
  
  if ((in == (EVP_MD_CTX *)0x0) || (pEVar6 = in->digest, pEVar6 == (EVP_MD *)0x0)) {
    iVar4 = 0;
    ERR_put_error(6,0x6e,0x6f,"digest.c",0x12e);
  }
  else {
    if (in->engine != (ENGINE *)0x0) {
      iVar4 = ENGINE_init(in->engine);
      if (iVar4 == 0) {
        ERR_put_error(6,0x6e,0x26,"digest.c",0x134);
        return 0;
      }
      pEVar6 = in->digest;
    }
    __dest = (void *)0x0;
    if (out->digest == pEVar6) {
      __dest = out->md_data;
      EVP_MD_CTX_set_flags(out,4);
    }
    EVP_MD_CTX_cleanup(out);
    pEVar1 = in->engine;
    out->digest = in->digest;
    out->engine = pEVar1;
    pvVar2 = in->md_data;
    out->flags = in->flags;
    out->md_data = pvVar2;
    p_Var3 = in->update;
    out->pctx = in->pctx;
    out->update = p_Var3;
    if ((in->md_data != (void *)0x0) && (iVar4 = out->digest->ctx_size, iVar4 != 0)) {
      if (__dest == (void *)0x0) {
        __dest = CRYPTO_malloc(iVar4,"digest.c",0x145);
        out->md_data = __dest;
        if (__dest == (void *)0x0) {
          ERR_put_error(6,0x6e,0x41,"digest.c",0x147);
          return 0;
        }
        iVar4 = out->digest->ctx_size;
      }
      else {
        out->md_data = __dest;
      }
      memcpy(__dest,in->md_data,(long)iVar4);
    }
    pEVar5 = in->pctx;
    out->update = in->update;
    if (pEVar5 != (EVP_PKEY_CTX *)0x0) {
      pEVar5 = EVP_PKEY_CTX_dup(pEVar5);
      out->pctx = pEVar5;
      if (pEVar5 == (EVP_PKEY_CTX *)0x0) {
        EVP_MD_CTX_cleanup(out);
        return 0;
      }
    }
    UNRECOVERED_JUMPTABLE = out->digest->copy;
    if (UNRECOVERED_JUMPTABLE != (_func_1081 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x002412ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar4 = (*UNRECOVERED_JUMPTABLE)(out,in);
      return iVar4;
    }
    iVar4 = 1;
  }
  return iVar4;
}

