// 功能：功能未能确认；可见对 strcmp、s2i_ASN1_OCTET_STRING 的调用。
// rea decompile_all
// name: FUN_0026ca70
// address: 0x26ca70
// body: available
// range: 0x26ca70-0x26cc27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ASN1_STRING * FUN_0026ca70(X509V3_EXT_METHOD *param_1,X509V3_CTX *param_2,char *param_3)

{
  int iVar1;
  ASN1_STRING *str;
  ASN1_BIT_STRING *pAVar2;
  EVP_MD *type;
  ASN1_OCTET_STRING *pAVar3;
  uchar *data;
  uint local_44;
  uchar auStack_40 [64];
  
  iVar1 = strcmp(param_3,"hash");
  if (iVar1 != 0) {
    pAVar3 = s2i_ASN1_OCTET_STRING(param_1,param_2,param_3);
    return pAVar3;
  }
  str = ASN1_STRING_type_new(4);
  if (str == (ASN1_STRING *)0x0) {
    ERR_put_error(0x22,0x73,0x41,"v3_skey.c",0x72);
    return (ASN1_STRING *)0x0;
  }
  if (param_2 == (X509V3_CTX *)0x0) {
LAB_0026cba0:
    ERR_put_error(0x22,0x73,0x72,"v3_skey.c",0x7a);
  }
  else {
    if (param_2->flags == 1) {
      return str;
    }
    if (param_2->subject_req == (X509_REQ *)0x0) {
      if (param_2->subject_cert == (X509 *)0x0) goto LAB_0026cba0;
      pAVar2 = param_2->subject_cert->cert_info->key->public_key;
    }
    else {
      pAVar2 = param_2->subject_req->req_info->pubkey->public_key;
    }
    if (pAVar2 == (ASN1_BIT_STRING *)0x0) {
      ERR_put_error(0x22,0x73,0x72,"v3_skey.c",0x84);
    }
    else {
      iVar1 = pAVar2->length;
      data = pAVar2->data;
      type = EVP_sha1();
      iVar1 = EVP_Digest(data,(long)iVar1,auStack_40,&local_44,type,(ENGINE *)0x0);
      if (iVar1 != 0) {
        iVar1 = ASN1_STRING_set(str,auStack_40,local_44);
        if (iVar1 != 0) {
          return str;
        }
        ERR_put_error(0x22,0x73,0x41,"v3_skey.c",0x8d);
      }
    }
  }
  ASN1_STRING_free(str);
  return (ASN1_STRING *)0x0;
}

