// 功能：功能未能确认；可见对 strcmp、s2i_ASN1_OCTET_STRING 的调用。
// rea decompile_all
// name: FUN_0028e43c
// address: 0x28e43c
// body: available
// range: 0x28e43c-0x28e58f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ASN1_OCTET_STRING * FUN_0028e43c(X509V3_EXT_METHOD *param_1,X509V3_CTX *param_2,char *param_3)

{
  int iVar1;
  ASN1_OCTET_STRING *pAVar2;
  EVP_MD *type;
  int reason;
  X509_PUBKEY *pub;
  int local_50;
  uint local_4c;
  uchar *local_48;
  uchar auStack_40 [64];
  
  iVar1 = strcmp(param_3,"hash");
  if (iVar1 != 0) {
    pAVar2 = s2i_ASN1_OCTET_STRING(param_1,param_2,param_3);
    return pAVar2;
  }
  pAVar2 = ASN1_OCTET_STRING_new();
  if (pAVar2 == (ASN1_OCTET_STRING *)0x0) {
    ERR_put_error(0x22,0x73,0x41,"crypto/x509v3/v3_skey.c",0x45);
    return (ASN1_OCTET_STRING *)0x0;
  }
  if (param_2 == (X509V3_CTX *)0x0) {
LAB_0028e4e0:
    iVar1 = 0x4d;
LAB_0028e4e4:
    reason = 0x72;
  }
  else {
    if (param_2->flags == 1) {
      return pAVar2;
    }
    if (param_2->subject_req == (X509_REQ *)0x0) {
      if (param_2->subject_cert == (X509 *)0x0) goto LAB_0028e4e0;
      pub = (X509_PUBKEY *)param_2->subject_cert->ex_kusage;
    }
    else {
      pub = (X509_PUBKEY *)param_2->subject_req[1].sig_alg;
    }
    if (pub == (X509_PUBKEY *)0x0) {
      iVar1 = 0x57;
      goto LAB_0028e4e4;
    }
    X509_PUBKEY_get0_param((ASN1_OBJECT **)0x0,&local_48,&local_50,(X509_ALGOR **)0x0,pub);
    type = EVP_sha1();
    iVar1 = EVP_Digest(local_48,(long)local_50,auStack_40,&local_4c,type,(ENGINE *)0x0);
    if (iVar1 == 0) goto LAB_0028e4fc;
    iVar1 = ASN1_OCTET_STRING_set(pAVar2,auStack_40,local_4c);
    if (iVar1 != 0) {
      return pAVar2;
    }
    iVar1 = 0x61;
    reason = 0x41;
  }
  ERR_put_error(0x22,0x73,reason,"crypto/x509v3/v3_skey.c",iVar1);
LAB_0028e4fc:
  ASN1_OCTET_STRING_free(pAVar2);
  return (ASN1_OCTET_STRING *)0x0;
}

