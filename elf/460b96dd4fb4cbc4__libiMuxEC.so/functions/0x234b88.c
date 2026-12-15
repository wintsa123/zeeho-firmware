// 功能：功能未能确认；可见对 X509_PUBKEY_get0_param、X509_ALGOR_get0 的调用。
// rea decompile_all
// name: FUN_00234b88
// address: 0x234b88
// body: available
// range: 0x234b88-0x234d2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00234b88(EVP_PKEY *param_1,X509_PUBKEY *param_2)

{
  int iVar1;
  DH *dh;
  ASN1_INTEGER *ai;
  BIGNUM *pBVar2;
  int local_28;
  int local_24;
  uchar *puStack_20;
  uchar *local_18;
  int *local_10;
  X509_ALGOR *local_8;
  
  iVar1 = X509_PUBKEY_get0_param((ASN1_OBJECT **)0x0,&puStack_20,&local_28,&local_8,param_2);
  if (iVar1 != 0) {
    X509_ALGOR_get0((ASN1_OBJECT **)0x0,&local_24,&local_10,local_8);
    if (local_24 != 0x10) {
      ERR_put_error(5,0x6c,0x69,"dh_ameth.c",0x72);
      return 0;
    }
    local_18 = *(uchar **)(local_10 + 2);
    if (param_1->ameth == (EVP_PKEY_ASN1_METHOD *)dhx_asn1_meth) {
      dh = (DH *)d2i_DHxparams();
    }
    else {
      dh = d2i_DHparams((DH **)0x0,&local_18,(long)*local_10);
    }
    if (dh != (DH *)0x0) {
      ai = d2i_ASN1_INTEGER((ASN1_INTEGER **)0x0,&puStack_20,(long)local_28);
      if (ai == (ASN1_INTEGER *)0x0) {
        ERR_put_error(5,0x6c,0x68,"dh_ameth.c",0x80);
      }
      else {
        pBVar2 = ASN1_INTEGER_to_BN(ai,(BIGNUM *)0x0);
        dh->pub_key = pBVar2;
        if (pBVar2 != (BIGNUM *)0x0) {
          ASN1_INTEGER_free(ai);
          EVP_PKEY_assign(param_1,*(int *)param_1->ameth,dh);
          return 1;
        }
        ERR_put_error(5,0x6c,0x6d,"dh_ameth.c",0x86);
        ASN1_INTEGER_free(ai);
      }
      DH_free(dh);
      return 0;
    }
    ERR_put_error(5,0x6c,0x68,"dh_ameth.c",0x7b);
  }
  return 0;
}

