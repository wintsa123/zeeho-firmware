// 功能：功能未能确认；可见对 PKCS8_pkey_get0、X509_ALGOR_get0 的调用。
// rea decompile_all
// name: FUN_001c9b10
// address: 0x1c9b10
// body: available
// range: 0x1c9b10-0x1c9cdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001c9b10(EVP_PKEY *param_1,PKCS8_PRIV_KEY_INFO *param_2)

{
  int iVar1;
  ASN1_INTEGER *ai;
  DSA *r;
  BIGNUM *pBVar2;
  int iVar3;
  undefined8 uVar4;
  BN_CTX *ctx;
  int local_28;
  int local_24;
  uchar *puStack_20;
  uchar *local_18;
  int *local_10;
  X509_ALGOR *local_8;
  
  iVar1 = PKCS8_pkey_get0((ASN1_OBJECT **)0x0,&puStack_20,&local_28,&local_8,param_2);
  if (iVar1 == 0) {
    return 0;
  }
  X509_ALGOR_get0((ASN1_OBJECT **)0x0,&local_24,&local_10,local_8);
  ai = d2i_ASN1_INTEGER((ASN1_INTEGER **)0x0,&puStack_20,(long)local_28);
  if (((ai == (ASN1_INTEGER *)0x0) || (ai->type == 0x102)) || (local_24 != 0x10)) {
LAB_001c9cb4:
    r = (DSA *)0x0;
    ERR_put_error(10,0x73,0x68,"crypto/dsa/dsa_ameth.c",0xc2);
LAB_001c9bd4:
    ctx = (BN_CTX *)0x0;
  }
  else {
    local_18 = *(uchar **)(local_10 + 2);
    r = d2i_DSAparams((DSA **)0x0,&local_18,(long)*local_10);
    if (r == (DSA *)0x0) goto LAB_001c9cb4;
    pBVar2 = (BIGNUM *)BN_secure_new();
    r->g = pBVar2;
    if ((pBVar2 == (BIGNUM *)0x0) ||
       (pBVar2 = ASN1_INTEGER_to_BN(ai,pBVar2), pBVar2 == (BIGNUM *)0x0)) {
      iVar3 = 0xa9;
      iVar1 = 0x6d;
LAB_001c9bc8:
      ERR_put_error(10,0x73,iVar1,"crypto/dsa/dsa_ameth.c",iVar3);
      goto LAB_001c9bd4;
    }
    pBVar2 = BN_new();
    r->q = pBVar2;
    if (pBVar2 == (BIGNUM *)0x0) {
      iVar3 = 0xae;
      iVar1 = 0x41;
      goto LAB_001c9bc8;
    }
    ctx = BN_CTX_new();
    if (ctx == (BN_CTX *)0x0) {
      iVar3 = 0xb2;
      iVar1 = 0x41;
    }
    else {
      BN_set_flags(r->g,4);
      iVar1 = BN_mod_exp(r->q,r->p,r->g,(BIGNUM *)r->version,ctx);
      if (iVar1 != 0) {
        uVar4 = 1;
        EVP_PKEY_assign(param_1,0x74,r);
        goto LAB_001c9c90;
      }
      iVar3 = 0xb8;
      iVar1 = 0x6d;
    }
    ERR_put_error(10,0x73,iVar1,"crypto/dsa/dsa_ameth.c",iVar3);
  }
  uVar4 = 0;
  DSA_free(r);
LAB_001c9c90:
  BN_CTX_free(ctx);
  ASN1_STRING_clear_free(ai);
  return uVar4;
}

