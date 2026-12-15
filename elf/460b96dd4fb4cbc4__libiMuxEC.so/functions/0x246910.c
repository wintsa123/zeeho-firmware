// 功能：功能未能确认；可见对 EVP_MD_CTX_init、EVP_MD_CTX_copy_ex 的调用。
// rea decompile_all
// name: EVP_SignFinal
// address: 0x246910
// body: available
// range: 0x246910-0x246af7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int EVP_SignFinal(EVP_MD_CTX *ctx,uchar *md,uint *s,EVP_PKEY *pkey)

{
  int iVar1;
  int iVar2;
  EVP_MD *pEVar3;
  EVP_PKEY_CTX *ctx_00;
  uint local_7c;
  size_t local_78;
  EVP_MD_CTX EStack_70;
  uchar auStack_40 [64];
  
  *s = 0;
  EVP_MD_CTX_init(&EStack_70);
  iVar1 = EVP_MD_CTX_copy_ex(&EStack_70,ctx);
  if (iVar1 != 0) {
    iVar1 = EVP_DigestFinal_ex(&EStack_70,auStack_40,&local_7c);
    if (iVar1 != 0) {
      EVP_MD_CTX_cleanup(&EStack_70);
      pEVar3 = ctx->digest;
      if (((uint)pEVar3->flags >> 2 & 1) == 0) {
        if ((pEVar3->required_pkey_type[0] == 0) ||
           ((iVar1 = pkey->type, pEVar3->required_pkey_type[0] != iVar1 &&
            ((pEVar3->required_pkey_type[1] == 0 ||
             ((iVar1 != pEVar3->required_pkey_type[1] &&
              ((pEVar3->required_pkey_type[2] == 0 ||
               ((iVar1 != pEVar3->required_pkey_type[2] &&
                ((pEVar3->required_pkey_type[3] == 0 || (pEVar3->required_pkey_type[3] != iVar1)))))
               ))))))))) {
          iVar2 = 0x7b;
          iVar1 = 0x6e;
        }
        else {
          if (pEVar3->sign != (_func_1083 *)0x0) {
            iVar1 = (*pEVar3->sign)(pEVar3->type,auStack_40,local_7c,md,s,(pkey->pkey).ptr);
            return iVar1;
          }
          iVar2 = 0x80;
          iVar1 = 0x68;
        }
        ERR_put_error(6,0x6b,iVar1,"p_sign.c",iVar2);
        return 0;
      }
      iVar1 = EVP_PKEY_size(pkey);
      local_78 = (size_t)iVar1;
      ctx_00 = EVP_PKEY_CTX_new(pkey,(ENGINE *)0x0);
      if (ctx_00 != (EVP_PKEY_CTX *)0x0) {
        iVar2 = EVP_PKEY_sign_init(ctx_00);
        iVar1 = 0;
        if (((0 < iVar2) && (iVar2 = EVP_PKEY_CTX_ctrl(ctx_00,-1,0xf8,1,0,ctx->digest), 0 < iVar2))
           && (iVar2 = EVP_PKEY_sign(ctx_00,md,&local_78,auStack_40,(ulong)local_7c), 0 < iVar2)) {
          iVar1 = 1;
          *s = (uint)local_78;
        }
        goto LAB_00246974;
      }
    }
  }
  ctx_00 = (EVP_PKEY_CTX *)0x0;
  iVar1 = 0;
LAB_00246974:
  EVP_PKEY_CTX_free(ctx_00);
  return iVar1;
}

