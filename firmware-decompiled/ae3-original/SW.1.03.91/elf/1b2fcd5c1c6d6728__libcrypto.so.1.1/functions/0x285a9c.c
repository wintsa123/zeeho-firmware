// 功能：功能未能确认；可见对 ERR_put_error、GENERAL_NAME_new 的调用。
// rea decompile_all
// name: a2i_GENERAL_NAME
// address: 0x285a9c
// body: available
// range: 0x285a9c-0x285d9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


GENERAL_NAME *
a2i_GENERAL_NAME(GENERAL_NAME *out,X509V3_EXT_METHOD *method,X509V3_CTX *ctx,int gen_type,
                char *value,int is_nc)

{
  int iVar1;
  GENERAL_NAME *a;
  ASN1_OBJECT *pAVar2;
  ASN1_OCTET_STRING *pAVar3;
  X509_NAME *nm;
  stack_st_CONF_VALUE *dn_sk;
  char *pcVar4;
  OTHERNAME *pOVar5;
  ASN1_TYPE *pAVar6;
  ASN1_IA5STRING *str;
  size_t sVar7;
  int iVar8;
  
  if (value == (char *)0x0) {
    ERR_put_error(0x22,0xa4,0x7c,"crypto/x509v3/v3_alt.c",0x1a2);
    return (GENERAL_NAME *)0x0;
  }
  if (out == (GENERAL_NAME *)0x0) {
    a = GENERAL_NAME_new();
    if (a == (GENERAL_NAME *)0x0) {
      ERR_put_error(0x22,0xa4,0x41,"crypto/x509v3/v3_alt.c",0x1ab);
      return (GENERAL_NAME *)0x0;
    }
  }
  else {
    a = out;
  }
  switch(gen_type) {
  case 0:
    pcVar4 = strchr(value,0x3b);
    if (pcVar4 != (char *)0x0) {
      pOVar5 = OTHERNAME_new();
      (a->d).otherName = pOVar5;
      if (pOVar5 != (OTHERNAME *)0x0) {
        ASN1_TYPE_free(pOVar5->value);
        pOVar5 = (a->d).otherName;
        pAVar6 = ASN1_generate_v3(pcVar4 + 1,ctx);
        pOVar5->value = pAVar6;
        if ((pAVar6 != (ASN1_TYPE *)0x0) &&
           (pcVar4 = (char *)CRYPTO_strndup(value,(long)((int)pcVar4 - (int)value),
                                            "crypto/x509v3/v3_alt.c",0x22d), pcVar4 != (char *)0x0))
        {
          pOVar5 = (a->d).otherName;
          pAVar2 = OBJ_txt2obj(pcVar4,0);
          pOVar5->type_id = pAVar2;
          CRYPTO_free(pcVar4);
          if (((a->d).otherName)->type_id != (ASN1_OBJECT *)0x0) goto LAB_00285bb0;
        }
      }
    }
    iVar8 = 0x1d8;
    iVar1 = 0x93;
    break;
  case 1:
  case 2:
  case 6:
    str = ASN1_IA5STRING_new();
    (a->d).rfc822Name = str;
    if (str != (ASN1_IA5STRING *)0x0) {
      sVar7 = strlen(value);
      iVar1 = ASN1_STRING_set(str,value,(int)sVar7);
      if (iVar1 != 0) goto LAB_00285bb0;
    }
    iVar8 = 0x1e5;
    iVar1 = 0x41;
    break;
  default:
    iVar8 = 0x1dd;
    iVar1 = 0xa7;
    break;
  case 4:
    nm = X509_NAME_new();
    if (nm == (X509_NAME *)0x0) {
      dn_sk = (stack_st_CONF_VALUE *)0x0;
LAB_00285c3c:
      iVar1 = 0;
      X509_NAME_free(nm);
    }
    else {
      dn_sk = X509V3_get_section(ctx,value);
      if (dn_sk == (stack_st_CONF_VALUE *)0x0) {
        ERR_put_error(0x22,0x90,0x96,"crypto/x509v3/v3_alt.c",0x241);
        ERR_add_error_data(2,"section=",value);
        goto LAB_00285c3c;
      }
      iVar1 = X509V3_NAME_from_section(nm,dn_sk,0x1001);
      if (iVar1 == 0) goto LAB_00285c3c;
      (a->d).directoryName = nm;
    }
    X509V3_section_free(ctx,dn_sk);
    if (iVar1 != 0) {
LAB_00285bb0:
      a->type = gen_type;
      return a;
    }
    iVar8 = 0x1d1;
    iVar1 = 0x95;
    break;
  case 7:
    if (is_nc == 0) {
      pAVar3 = a2i_IPADDRESS(value);
    }
    else {
      pAVar3 = a2i_IPADDRESS_NC(value);
    }
    (a->d).iPAddress = pAVar3;
    if ((a->d).ptr != (char *)0x0) goto LAB_00285bb0;
    iVar8 = 0x1c9;
    iVar1 = 0x76;
    goto LAB_00285b7c;
  case 8:
    pAVar2 = OBJ_txt2obj(value,0);
    if (pAVar2 != (ASN1_OBJECT *)0x0) {
      (a->d).registeredID = pAVar2;
      goto LAB_00285bb0;
    }
    iVar8 = 0x1bb;
    iVar1 = 0x77;
LAB_00285b7c:
    ERR_put_error(0x22,0xa4,iVar1,"crypto/x509v3/v3_alt.c",iVar8);
    ERR_add_error_data(2,"value=",value);
    goto LAB_00285b9c;
  }
  ERR_put_error(0x22,0xa4,iVar1,"crypto/x509v3/v3_alt.c",iVar8);
LAB_00285b9c:
  if (out == (GENERAL_NAME *)0x0) {
    GENERAL_NAME_free(a);
  }
  return (GENERAL_NAME *)0x0;
}

