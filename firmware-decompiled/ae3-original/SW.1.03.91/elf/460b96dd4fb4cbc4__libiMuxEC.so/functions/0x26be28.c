// 功能：功能未能确认；可见对 ERR_put_error、GENERAL_NAME_new 的调用。
// rea decompile_all
// name: a2i_GENERAL_NAME
// address: 0x26be28
// body: available
// range: 0x26be28-0x26c207 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


GENERAL_NAME *
a2i_GENERAL_NAME(GENERAL_NAME *out,X509V3_EXT_METHOD *method,X509V3_CTX *ctx,int gen_type,
                char *value,int is_nc)

{
  int iVar1;
  ASN1_OBJECT *pAVar2;
  char *pcVar3;
  OTHERNAME *pOVar4;
  ASN1_TYPE *pAVar5;
  ASN1_STRING *str;
  size_t sVar6;
  GENERAL_NAME *a;
  ASN1_OCTET_STRING *pAVar7;
  X509_NAME *a_00;
  stack_st_CONF_VALUE *dn_sk;
  int line;
  
  if (value == (char *)0x0) {
    ERR_put_error(0x22,0xa4,0x7c,"v3_alt.c",0x1c2);
    return (GENERAL_NAME *)0x0;
  }
  a = out;
  if ((out == (GENERAL_NAME *)0x0) && (a = GENERAL_NAME_new(), a == (GENERAL_NAME *)0x0)) {
    ERR_put_error(0x22,0xa4,0x41,"v3_alt.c",0x1cb);
    return (GENERAL_NAME *)0x0;
  }
  if (gen_type == 4) {
    a_00 = X509_NAME_new();
    if (a_00 == (X509_NAME *)0x0) {
      X509_NAME_free((X509_NAME *)0x0);
      X509V3_section_free(ctx,(stack_st_CONF_VALUE *)0x0);
    }
    else {
      dn_sk = X509V3_get_section(ctx,value);
      if (dn_sk == (stack_st_CONF_VALUE *)0x0) {
        ERR_put_error(0x22,0x90,0x96,"v3_alt.c",0x261);
        ERR_add_error_data(2,"section=",value);
        X509_NAME_free(a_00);
        X509V3_section_free(ctx,(stack_st_CONF_VALUE *)0x0);
      }
      else {
        iVar1 = X509V3_NAME_from_section(a_00,dn_sk,0x1001);
        if (iVar1 != 0) {
          (a->d).directoryName = a_00;
          X509V3_section_free(ctx,dn_sk);
          goto LAB_0026be84;
        }
        X509_NAME_free(a_00);
        X509V3_section_free(ctx,dn_sk);
      }
    }
    ERR_put_error(0x22,0xa4,0x95,"v3_alt.c",0x1f1);
    goto LAB_0026bf78;
  }
  if (gen_type < 5) {
    if (gen_type == 0) {
      pcVar3 = strchr(value,0x3b);
      if (pcVar3 != (char *)0x0) {
        pOVar4 = OTHERNAME_new();
        (a->d).otherName = pOVar4;
        if (pOVar4 != (OTHERNAME *)0x0) {
          ASN1_TYPE_free(pOVar4->value);
          pOVar4 = (a->d).otherName;
          pAVar5 = ASN1_generate_v3(pcVar3 + 1,ctx);
          pOVar4->value = pAVar5;
          if (pAVar5 != (ASN1_TYPE *)0x0) {
            iVar1 = (int)pcVar3 - (int)value;
            pcVar3 = CRYPTO_malloc(iVar1 + 1,"v3_alt.c",0x24c);
            if (pcVar3 != (char *)0x0) {
              strncpy(pcVar3,value,(long)iVar1);
              pcVar3[iVar1] = '\0';
              pOVar4 = (a->d).otherName;
              pAVar2 = OBJ_txt2obj(pcVar3,0);
              pOVar4->type_id = pAVar2;
              CRYPTO_free(pcVar3);
              if (((a->d).otherName)->type_id != (ASN1_OBJECT *)0x0) goto LAB_0026be84;
            }
          }
        }
      }
      ERR_put_error(0x22,0xa4,0x93,"v3_alt.c",0x1f8);
      goto LAB_0026bf78;
    }
    if ((-1 < gen_type) && (gen_type < 3)) {
LAB_0026bfa4:
      str = ASN1_STRING_type_new(0x16);
      (a->d).otherName = (OTHERNAME *)str;
      if (str != (ASN1_STRING *)0x0) {
        sVar6 = strlen(value);
        iVar1 = ASN1_STRING_set(str,value,(int)sVar6);
        if (iVar1 != 0) {
LAB_0026be84:
          a->type = gen_type;
          return a;
        }
      }
      ERR_put_error(0x22,0xa4,0x41,"v3_alt.c",0x205);
      goto LAB_0026bf78;
    }
LAB_0026bf5c:
    ERR_put_error(0x22,0xa4,0xa7,"v3_alt.c",0x1fd);
  }
  else {
    if (gen_type == 7) {
      if (is_nc == 0) {
        pAVar7 = a2i_IPADDRESS(value);
        (a->d).iPAddress = pAVar7;
      }
      else {
        pAVar7 = a2i_IPADDRESS_NC(value);
        (a->d).iPAddress = pAVar7;
      }
      if (pAVar7 != (ASN1_OCTET_STRING *)0x0) goto LAB_0026be84;
      line = 0x1e9;
      iVar1 = 0x76;
    }
    else {
      if (gen_type != 8) {
        if (gen_type == 6) goto LAB_0026bfa4;
        goto LAB_0026bf5c;
      }
      pAVar2 = OBJ_txt2obj(value,0);
      if (pAVar2 != (ASN1_OBJECT *)0x0) {
        (a->d).registeredID = pAVar2;
        goto LAB_0026be84;
      }
      line = 0x1db;
      iVar1 = 0x77;
    }
    ERR_put_error(0x22,0xa4,iVar1,"v3_alt.c",line);
    ERR_add_error_data(2,"value=",value);
  }
LAB_0026bf78:
  if (out == (GENERAL_NAME *)0x0) {
    GENERAL_NAME_free(a);
    return (GENERAL_NAME *)0x0;
  }
  return (GENERAL_NAME *)0x0;
}

