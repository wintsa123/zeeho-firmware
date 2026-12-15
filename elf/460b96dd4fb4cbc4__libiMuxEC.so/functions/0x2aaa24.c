// 功能：功能未能确认；可见对 OBJ_obj2nid、BIO_puts 的调用。
// rea decompile_all
// name: FUN_002aaa24
// address: 0x2aaa24
// body: available
// range: 0x2aaa24-0x2aae1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_002aaa24(BIO *param_1,undefined8 *param_2,ASN1_STRING *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  RSA_PSS_PARAMS *a;
  ASN1_STRING *pAVar4;
  X509_ALGOR *pXVar5;
  uchar *local_10;
  uchar *local_8;
  
  iVar1 = OBJ_obj2nid((ASN1_OBJECT *)*param_2);
  if (iVar1 != 0x390) {
    if (param_3 == (ASN1_STRING *)0x0) {
      iVar1 = BIO_puts(param_1,"\n");
      return (uint)(0 < iVar1);
    }
    goto LAB_002aaa58;
  }
  piVar3 = (int *)param_2[1];
  if ((piVar3 == (int *)0x0) || (*piVar3 != 0x10)) {
LAB_002aab50:
    iVar1 = BIO_puts(param_1," (INVALID PSS PARAMETERS)\n");
    if (iVar1 < 1) {
      return 0;
    }
  }
  else {
    local_10 = *(uchar **)(*(int **)(piVar3 + 2) + 2);
    a = d2i_RSA_PSS_PARAMS((RSA_PSS_PARAMS **)0x0,&local_10,(long)**(int **)(piVar3 + 2));
    if (a == (RSA_PSS_PARAMS *)0x0) goto LAB_002aab50;
    pXVar5 = a->maskGenAlgorithm;
    if ((((pXVar5 != (X509_ALGOR *)0x0) && (pXVar5->parameter != (ASN1_TYPE *)0x0)) &&
        (iVar1 = OBJ_obj2nid(pXVar5->algorithm), iVar1 == 0x38f)) &&
       (pXVar5->parameter->type == 0x10)) {
      pAVar4 = (pXVar5->parameter->value).asn1_string;
      local_8 = pAVar4->data;
      pXVar5 = d2i_X509_ALGOR((X509_ALGOR **)0x0,&local_8,(long)pAVar4->length);
      iVar1 = BIO_puts(param_1,"\n");
      if (0 < iVar1) goto LAB_002aabc4;
LAB_002aab20:
      RSA_PSS_PARAMS_free(a);
      if (pXVar5 == (X509_ALGOR *)0x0) {
        return 0;
      }
LAB_002aab2c:
      X509_ALGOR_free(pXVar5);
      return 0;
    }
    iVar1 = BIO_puts(param_1,"\n");
    if (iVar1 < 1) {
      RSA_PSS_PARAMS_free(a);
      return 0;
    }
    pXVar5 = (X509_ALGOR *)0x0;
LAB_002aabc4:
    iVar1 = BIO_indent(param_1,param_4,0x80);
    if ((iVar1 == 0) || (iVar1 = BIO_puts(param_1,"Hash Algorithm: "), iVar1 < 1))
    goto LAB_002aab20;
    if (a->hashAlgorithm == (X509_ALGOR *)0x0) {
      iVar1 = BIO_puts(param_1,"sha1 (default)");
      if (0 < iVar1) goto LAB_002aac0c;
      goto LAB_002aab20;
    }
    iVar1 = i2a_ASN1_OBJECT(param_1,a->hashAlgorithm->algorithm);
    if (iVar1 < 1) goto LAB_002aab20;
LAB_002aac0c:
    iVar1 = BIO_puts(param_1,"\n");
    if (((iVar1 < 1) || (iVar1 = BIO_indent(param_1,param_4,0x80), iVar1 == 0)) ||
       (iVar1 = BIO_puts(param_1,"Mask Algorithm: "), iVar1 < 1)) goto LAB_002aab20;
    if (a->maskGenAlgorithm == (X509_ALGOR *)0x0) {
      iVar1 = BIO_puts(param_1,"mgf1 with sha1 (default)");
      if (0 < iVar1) goto LAB_002aac98;
      goto LAB_002aab20;
    }
    iVar1 = i2a_ASN1_OBJECT(param_1,a->maskGenAlgorithm->algorithm);
    if ((iVar1 < 1) || (iVar1 = BIO_puts(param_1," with "), iVar1 < 1)) goto LAB_002aab20;
    if (pXVar5 == (X509_ALGOR *)0x0) {
      iVar1 = BIO_puts(param_1,"INVALID");
      if (iVar1 < 1) {
        RSA_PSS_PARAMS_free(a);
        return 0;
      }
    }
    else {
      iVar1 = i2a_ASN1_OBJECT(param_1,pXVar5->algorithm);
      if (iVar1 < 1) {
        RSA_PSS_PARAMS_free(a);
        goto LAB_002aab2c;
      }
    }
LAB_002aac98:
    BIO_puts(param_1,"\n");
    iVar1 = BIO_indent(param_1,param_4,0x80);
    if ((iVar1 == 0) || (iVar1 = BIO_puts(param_1,"Salt Length: 0x"), iVar1 < 1)) goto LAB_002aab20;
    if (a->saltLength == (ASN1_INTEGER *)0x0) {
      iVar1 = BIO_puts(param_1,"14 (default)");
      if (0 < iVar1) goto LAB_002aace8;
      goto LAB_002aab20;
    }
    iVar1 = i2a_ASN1_INTEGER(param_1,a->saltLength);
    if (iVar1 < 1) goto LAB_002aab20;
LAB_002aace8:
    BIO_puts(param_1,"\n");
    iVar1 = BIO_indent(param_1,param_4,0x80);
    if ((iVar1 == 0) || (iVar1 = BIO_puts(param_1,"Trailer Field: 0x"), iVar1 < 1))
    goto LAB_002aab20;
    if (a->trailerField == (ASN1_INTEGER *)0x0) {
      iVar1 = BIO_puts(param_1,"BC (default)");
    }
    else {
      iVar1 = i2a_ASN1_INTEGER(param_1,a->trailerField);
    }
    if (iVar1 < 1) goto LAB_002aab20;
    BIO_puts(param_1,"\n");
    RSA_PSS_PARAMS_free(a);
    if (pXVar5 != (X509_ALGOR *)0x0) {
      X509_ALGOR_free(pXVar5);
    }
  }
  if (param_3 == (ASN1_STRING *)0x0) {
    return 1;
  }
LAB_002aaa58:
  uVar2 = X509_signature_dump(param_1,param_3,param_4);
  return uVar2;
}

