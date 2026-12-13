// 功能：功能未能确认；可见对 ASN1_INTEGER_set、X509_get_issuer_name 的调用。
// rea decompile_all
// name: FUN_002784a4
// address: 0x2784a4
// body: available
// range: 0x2784a4-0x2784a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002784a4(undefined8 *param_1,X509 *param_2)

{
  int iVar1;
  int iVar2;
  X509_NAME *name;
  ASN1_INTEGER *a;
  ASN1_STRING *pAVar3;
  EVP_PKEY *pkey;
  code *pcVar4;
  X509_NAME **xn;
  long lVar5;
  
  iVar1 = ASN1_INTEGER_set((ASN1_INTEGER *)*param_1,0);
  if (iVar1 == 0) {
    return 0;
  }
  xn = (X509_NAME **)param_1[1];
  name = X509_get_issuer_name(param_2);
  iVar1 = X509_NAME_set(xn,name);
  if (iVar1 == 0) {
    return 0;
  }
  ASN1_STRING_free(*(ASN1_STRING **)(param_1[1] + 8));
  a = X509_get_serialNumber(param_2);
  lVar5 = param_1[1];
  pAVar3 = ASN1_STRING_dup(a);
  *(ASN1_STRING **)(lVar5 + 8) = pAVar3;
  if (pAVar3 == (ASN1_STRING *)0x0) {
    return 0;
  }
  pkey = X509_get_pubkey(param_2);
  if (pkey == (EVP_PKEY *)0x0) {
    ERR_put_error(0x21,0x82,0x96,"pk7_lib.c",0x216);
    return 0;
  }
  if ((pkey->ameth == (EVP_PKEY_ASN1_METHOD *)0x0) ||
     (pcVar4 = *(code **)(pkey->ameth + 0xa8), pcVar4 == (code *)0x0)) {
    iVar1 = 0x216;
  }
  else {
    iVar2 = (*pcVar4)(pkey,2,0,param_1);
    iVar1 = 0x21d;
    if (iVar2 != -2) {
      if (0 < iVar2) {
        EVP_PKEY_free(pkey);
        CRYPTO_add_lock(&param_2->references,1,3,"pk7_lib.c",0x228);
        param_1[4] = param_2;
        return 1;
      }
      ERR_put_error(0x21,0x82,0x95,"pk7_lib.c",0x222);
      goto LAB_002785bc;
    }
  }
  ERR_put_error(0x21,0x82,0x96,"pk7_lib.c",iVar1);
LAB_002785bc:
  EVP_PKEY_free(pkey);
  return 0;
}

