// 功能：功能未能确认；可见对 EVP_MD_CTX_init、EVP_MD_CTX_copy_ex 的调用。
// rea decompile_all
// name: EVP_DigestSignFinal
// address: 0x24a940
// body: available
// range: 0x24a940-0x24ab23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int EVP_DigestSignFinal(EVP_MD_CTX *ctx,uchar *sigret,size_t *siglen)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  EVP_PKEY_CTX *pEVar4;
  uint local_74;
  EVP_MD_CTX EStack_70;
  uchar auStack_40 [64];
  
  pEVar4 = ctx->pctx;
  lVar3 = *(long *)pEVar4;
  if ((*(uint *)(lVar3 + 4) >> 2 & 1) == 0) {
    uVar1 = *(uint *)(lVar3 + 4) & 4;
    if (*(code **)(lVar3 + 0x78) != (code *)0x0) {
      if (sigret == (uchar *)0x0) {
        iVar2 = (**(code **)(lVar3 + 0x78))(pEVar4,0,siglen,ctx);
        return (int)(0 < iVar2);
      }
      EVP_MD_CTX_init(&EStack_70);
      iVar2 = EVP_MD_CTX_copy_ex(&EStack_70,ctx);
      if (iVar2 == 0) {
        return uVar1;
      }
      iVar2 = (**(code **)(*(long *)EStack_70.pctx + 0x78))(EStack_70.pctx,sigret,siglen,&EStack_70)
      ;
      EVP_MD_CTX_cleanup(&EStack_70);
      return iVar2;
    }
    if (sigret != (uchar *)0x0) {
      EVP_MD_CTX_init(&EStack_70);
      iVar2 = EVP_MD_CTX_copy_ex(&EStack_70,ctx);
      if (iVar2 == 0) {
        return uVar1;
      }
      iVar2 = EVP_DigestFinal_ex(&EStack_70,auStack_40,&local_74);
      EVP_MD_CTX_cleanup(&EStack_70);
      if (iVar2 == 0) {
        return uVar1;
      }
      iVar2 = EVP_PKEY_sign(ctx->pctx,sigret,siglen,auStack_40,(ulong)local_74);
      return (uint)(0 < iVar2);
    }
    iVar2 = EVP_MD_size(ctx->digest);
    if (-1 < iVar2) {
      iVar2 = EVP_PKEY_sign(pEVar4,(uchar *)0x0,siglen,(uchar *)0x0,(long)iVar2);
      return (uint)(0 < iVar2);
    }
  }
  else {
    if (sigret == (uchar *)0x0) {
      iVar2 = (**(code **)(lVar3 + 0x78))(pEVar4,0,siglen,ctx);
      return iVar2;
    }
    pEVar4 = EVP_PKEY_CTX_dup(pEVar4);
    if (pEVar4 != (EVP_PKEY_CTX *)0x0) {
      iVar2 = (**(code **)(*(long *)pEVar4 + 0x78))(pEVar4,sigret,siglen,ctx);
      EVP_PKEY_CTX_free(pEVar4);
      return iVar2;
    }
  }
  return 0;
}

