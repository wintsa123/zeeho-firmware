// 功能：功能未能确认；可见对 OBJ_obj2nid、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_002abe84
// address: 0x2abe84
// body: available
// range: 0x2abe84-0x2ac31f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_002abe84(EVP_MD_CTX *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
            undefined8 param_5,EVP_PKEY *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  RSA_PSS_PARAMS *a;
  X509_ALGOR *a_00;
  char *pcVar5;
  EVP_MD *p2;
  EVP_MD *md;
  long lVar6;
  ASN1_STRING *pAVar7;
  X509_ALGOR *pXVar8;
  EVP_PKEY_CTX *local_18;
  uchar *local_10;
  EVP_MD *local_8;
  
  iVar1 = OBJ_obj2nid((ASN1_OBJECT *)*param_4);
  if (iVar1 != 0x390) {
    ERR_put_error(4,0x9c,0x9b,"rsa_ameth.c",0x2be);
    return 0xffffffff;
  }
  local_18 = (EVP_PKEY_CTX *)0x0;
  iVar1 = OBJ_obj2nid((ASN1_OBJECT *)*param_4);
  if (iVar1 != 0x390) {
    ERR_put_error(4,0xa2,0x9b,"rsa_ameth.c",0x255);
    return 0xffffffff;
  }
  piVar4 = (int *)param_4[1];
  if ((piVar4 == (int *)0x0) || (*piVar4 != 0x10)) {
LAB_002ac064:
    ERR_put_error(4,0xa2,0x95,"rsa_ameth.c",0x25c);
    RSA_PSS_PARAMS_free((RSA_PSS_PARAMS *)0x0);
    return 0xffffffff;
  }
  local_10 = *(uchar **)(*(int **)(piVar4 + 2) + 2);
  a = d2i_RSA_PSS_PARAMS((RSA_PSS_PARAMS **)0x0,&local_10,(long)**(int **)(piVar4 + 2));
  if (a == (RSA_PSS_PARAMS *)0x0) goto LAB_002ac064;
  pXVar8 = a->maskGenAlgorithm;
  if (pXVar8 == (X509_ALGOR *)0x0) {
    p2 = EVP_sha1();
    a_00 = (X509_ALGOR *)0x0;
    if (p2 == (EVP_MD *)0x0) {
      RSA_PSS_PARAMS_free(a);
      return 0xffffffff;
    }
  }
  else {
    if (pXVar8->parameter == (ASN1_TYPE *)0x0) {
      a_00 = (X509_ALGOR *)0x0;
      iVar1 = OBJ_obj2nid(pXVar8->algorithm);
      if (iVar1 == 0x38f) {
LAB_002ac2b8:
        ERR_put_error(4,0x9f,0x9a,"rsa_ameth.c",0x205);
        RSA_PSS_PARAMS_free(a);
        return 0xffffffff;
      }
LAB_002ac21c:
      ERR_put_error(4,0x9f,0x99,"rsa_ameth.c",0x201);
LAB_002ac038:
      RSA_PSS_PARAMS_free(a);
      if (a_00 == (X509_ALGOR *)0x0) {
        return 0xffffffff;
      }
      X509_ALGOR_free(a_00);
      return 0xffffffff;
    }
    iVar1 = OBJ_obj2nid(pXVar8->algorithm);
    if ((iVar1 == 0x38f) && (pXVar8->parameter->type == 0x10)) {
      pAVar7 = (pXVar8->parameter->value).asn1_string;
      local_8 = (EVP_MD *)pAVar7->data;
      a_00 = d2i_X509_ALGOR((X509_ALGOR **)0x0,(uchar **)&local_8,(long)pAVar7->length);
      pXVar8 = a->maskGenAlgorithm;
    }
    else {
      pXVar8 = a->maskGenAlgorithm;
      a_00 = (X509_ALGOR *)0x0;
    }
    if (pXVar8 == (X509_ALGOR *)0x0) {
      p2 = EVP_sha1();
      if (p2 == (EVP_MD *)0x0) goto LAB_002ac038;
    }
    else {
      iVar1 = OBJ_obj2nid(pXVar8->algorithm);
      if (iVar1 != 0x38f) goto LAB_002ac21c;
      if (a_00 == (X509_ALGOR *)0x0) goto LAB_002ac2b8;
      iVar1 = OBJ_obj2nid(a_00->algorithm);
      pcVar5 = OBJ_nid2sn(iVar1);
      p2 = EVP_get_digestbyname(pcVar5);
      if (p2 == (EVP_MD *)0x0) {
        ERR_put_error(4,0x9f,0x97,"rsa_ameth.c",0x20a);
        RSA_PSS_PARAMS_free(a);
        X509_ALGOR_free(a_00);
        return 0xffffffff;
      }
    }
  }
  if (a->hashAlgorithm == (X509_ALGOR *)0x0) {
    md = EVP_sha1();
    if (md == (EVP_MD *)0x0) goto LAB_002ac168;
  }
  else {
    iVar1 = OBJ_obj2nid(a->hashAlgorithm->algorithm);
    pcVar5 = OBJ_nid2sn(iVar1);
    md = EVP_get_digestbyname(pcVar5);
    if (md == (EVP_MD *)0x0) {
      ERR_put_error(4,0x9d,0xa3,"rsa_ameth.c",0x1f5);
LAB_002ac168:
      RSA_PSS_PARAMS_free(a);
      if (a_00 == (X509_ALGOR *)0x0) {
        return 0xffffffff;
      }
      X509_ALGOR_free(a_00);
      return 0xffffffff;
    }
  }
  if (a->saltLength == (ASN1_INTEGER *)0x0) {
    iVar1 = 0x14;
LAB_002abfc0:
    if ((a->trailerField == (ASN1_INTEGER *)0x0) ||
       (lVar6 = ASN1_INTEGER_get(a->trailerField), lVar6 == 1)) {
      if (param_6 == (EVP_PKEY *)0x0) {
        iVar2 = EVP_PKEY_CTX_ctrl(local_18,-1,0xf8,0xd,0,&local_8);
        if (iVar2 < 1) goto LAB_002abff4;
        iVar2 = EVP_MD_type(md);
        iVar3 = EVP_MD_type(local_8);
        if (iVar2 != iVar3) {
          ERR_put_error(4,0xa2,0xa6,"rsa_ameth.c",0x287);
          goto LAB_002abff4;
        }
      }
      else {
        iVar2 = EVP_DigestVerifyInit(param_1,&local_18,md,(ENGINE *)0x0,param_6);
        if (iVar2 == 0) goto LAB_002abff4;
      }
      iVar2 = EVP_PKEY_CTX_ctrl(local_18,6,-1,0x1001,6,(void *)0x0);
      if (((0 < iVar2) &&
          (iVar1 = EVP_PKEY_CTX_ctrl(local_18,6,0x18,0x1002,iVar1,(void *)0x0), 0 < iVar1)) &&
         (iVar1 = EVP_PKEY_CTX_ctrl(local_18,6,0x3f8,0x1005,0,p2), 0 < iVar1)) {
        RSA_PSS_PARAMS_free(a);
        if (a_00 != (X509_ALGOR *)0x0) {
          X509_ALGOR_free(a_00);
        }
        return 2;
      }
      goto LAB_002abff4;
    }
    iVar2 = 0x279;
    iVar1 = 0x8b;
  }
  else {
    lVar6 = ASN1_INTEGER_get(a->saltLength);
    iVar1 = (int)lVar6;
    if (-1 < iVar1) goto LAB_002abfc0;
    iVar2 = 0x26e;
    iVar1 = 0x96;
  }
  ERR_put_error(4,0xa2,iVar1,"rsa_ameth.c",iVar2);
LAB_002abff4:
  RSA_PSS_PARAMS_free(a);
  if (a_00 == (X509_ALGOR *)0x0) {
    return 0xffffffff;
  }
  X509_ALGOR_free(a_00);
  return 0xffffffff;
}

