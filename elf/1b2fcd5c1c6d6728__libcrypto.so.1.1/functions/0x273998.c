// 功能：功能未能确认；可见对 BIO_printf、X509_CRL_get_version 的调用。
// rea decompile_all
// name: X509_CRL_print_ex
// address: 0x273998
// body: available
// range: 0x273998-0x273c33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 X509_CRL_print_ex(BIO *param_1,undefined8 param_2,ulong param_3)

{
  int iVar1;
  int iVar2;
  ulong param4;
  X509_NAME *nm;
  ASN1_TIME *pAVar3;
  long lVar4;
  stack_st_X509_EXTENSION *psVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ASN1_INTEGER *a;
  char *format;
  X509_ALGOR *local_10;
  ASN1_STRING *pAStack_8;
  
  BIO_printf(param_1,"Certificate Revocation List (CRL):\n");
  param4 = X509_CRL_get_version(param_2);
  if (param4 < 2) {
    BIO_printf(param_1,"%8sVersion %ld (0x%lx)\n","",param4 + 1,param4);
  }
  else {
    BIO_printf(param_1,"%8sVersion unknown (%ld)\n","",param4);
  }
  X509_CRL_get0_signature(param_2,&pAStack_8,&local_10);
  BIO_puts(param_1,"    ");
  X509_signature_print(param_1,local_10,(ASN1_STRING *)0x0);
  BIO_printf(param_1,"%8sIssuer: ","");
  nm = (X509_NAME *)X509_CRL_get_issuer(param_2);
  X509_NAME_print_ex(param_1,nm,0,param_3);
  BIO_puts(param_1,"\n");
  BIO_printf(param_1,"%8sLast Update: ","");
  pAVar3 = (ASN1_TIME *)X509_CRL_get0_lastUpdate(param_2);
  ASN1_TIME_print(param_1,pAVar3);
  BIO_printf(param_1,"\n%8sNext Update: ","");
  lVar4 = X509_CRL_get0_nextUpdate(param_2);
  if (lVar4 == 0) {
    BIO_printf(param_1,"NONE");
  }
  else {
    pAVar3 = (ASN1_TIME *)X509_CRL_get0_nextUpdate(param_2);
    ASN1_TIME_print(param_1,pAVar3);
  }
  BIO_printf(param_1,"\n");
  psVar5 = (stack_st_X509_EXTENSION *)X509_CRL_get0_extensions(param_2);
  X509V3_extensions_print(param_1,"CRL extensions",psVar5,0,8);
  uVar6 = X509_CRL_get_REVOKED(param_2);
  iVar1 = OPENSSL_sk_num();
  if (iVar1 < 1) {
    format = "No Revoked Certificates.\n";
  }
  else {
    format = "Revoked Certificates:\n";
  }
  BIO_printf(param_1,format);
  for (iVar1 = 0; iVar2 = OPENSSL_sk_num(uVar6), iVar1 < iVar2; iVar1 = iVar1 + 1) {
    uVar7 = OPENSSL_sk_value(uVar6,iVar1);
    BIO_printf(param_1,"    Serial Number: ");
    a = (ASN1_INTEGER *)X509_REVOKED_get0_serialNumber(uVar7);
    i2a_ASN1_INTEGER(param_1,a);
    BIO_printf(param_1,"\n        Revocation Date: ");
    pAVar3 = (ASN1_TIME *)X509_REVOKED_get0_revocationDate(uVar7);
    ASN1_TIME_print(param_1,pAVar3);
    BIO_printf(param_1,"\n");
    psVar5 = (stack_st_X509_EXTENSION *)X509_REVOKED_get0_extensions(uVar7);
    X509V3_extensions_print(param_1,"CRL entry extensions",psVar5,0,8);
  }
  X509_signature_print(param_1,local_10,pAStack_8);
  return 1;
}

