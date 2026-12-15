// 功能：功能未能确认；可见对 EVP_PKEY_CTX_new、EVP_PKEY_get_default_digest_nid 的调用。
// rea decompile_all
// name: EVP_DigestVerifyInit
// address: 0x24a7e0
// body: available
// range: 0x24a7e0-0x24a93b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int EVP_DigestVerifyInit(EVP_MD_CTX *ctx,EVP_PKEY_CTX **pctx,EVP_MD *type,ENGINE *e,EVP_PKEY *pkey)

{
  int iVar1;
  EVP_PKEY_CTX *pEVar2;
  char *name;
  int local_4;
  
  pEVar2 = ctx->pctx;
  if (pEVar2 == (EVP_PKEY_CTX *)0x0) {
    pEVar2 = EVP_PKEY_CTX_new(pkey,e);
    ctx->pctx = pEVar2;
    if (pEVar2 == (EVP_PKEY_CTX *)0x0) {
      return 0;
    }
  }
  if ((*(uint *)(*(long *)pEVar2 + 4) & 4) == 0 && type == (EVP_MD *)0x0) {
    iVar1 = EVP_PKEY_get_default_digest_nid(pkey,&local_4);
    if (0 < iVar1) {
      name = OBJ_nid2sn(local_4);
      type = EVP_get_digestbyname(name);
      if (type != (EVP_MD *)0x0) {
        pEVar2 = ctx->pctx;
        goto LAB_0024a818;
      }
    }
    ERR_put_error(6,0xa1,0x9e,"m_sigver.c",0x55);
  }
  else {
LAB_0024a818:
    if (*(code **)(*(long *)pEVar2 + 0x80) == (code *)0x0) {
      iVar1 = EVP_PKEY_verify_init(pEVar2);
      if (iVar1 < 1) {
        return 0;
      }
      pEVar2 = ctx->pctx;
    }
    else {
      iVar1 = (**(code **)(*(long *)pEVar2 + 0x80))(pEVar2,ctx);
      if (iVar1 < 1) {
        return 0;
      }
      pEVar2 = ctx->pctx;
      *(undefined4 *)(pEVar2 + 0x20) = 0x80;
    }
    iVar1 = EVP_PKEY_CTX_ctrl(pEVar2,-1,0xf8,1,0,type);
    if (0 < iVar1) {
      pEVar2 = ctx->pctx;
      if (pctx != (EVP_PKEY_CTX **)0x0) {
        *pctx = pEVar2;
        pEVar2 = ctx->pctx;
      }
      if ((*(uint *)(*(long *)pEVar2 + 4) >> 2 & 1) == 0) {
        iVar1 = EVP_DigestInit_ex(ctx,type,e);
        return (int)(iVar1 != 0);
      }
      return 1;
    }
  }
  return 0;
}

