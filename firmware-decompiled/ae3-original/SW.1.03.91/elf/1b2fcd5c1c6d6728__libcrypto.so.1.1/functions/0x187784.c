// 功能：功能未能确认；可见对 ERR_put_error、EVP_PBE_scrypt 的调用。
// rea decompile_all
// name: PKCS5_pbe2_set_scrypt
// address: 0x187784
// body: available
// range: 0x187784-0x187af3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


X509_ALGOR *
PKCS5_pbe2_set_scrypt
          (EVP_CIPHER *param_1,void *param_2,int param_3,void *param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7)

{
  int iVar1;
  int iVar2;
  ASN1_OBJECT *pAVar3;
  ASN1_TYPE *pAVar4;
  long *plVar5;
  ASN1_INTEGER *pAVar6;
  PBE2PARAM *a;
  X509_ALGOR *pXVar7;
  long lVar8;
  EVP_CIPHER_CTX *ctx;
  uchar auStack_10 [16];
  
  if (param_1 == (EVP_CIPHER *)0x0) {
    iVar2 = 0x34;
    iVar1 = 0x43;
LAB_001877bc:
    a = (PBE2PARAM *)0x0;
    ERR_put_error(0xd,0xe7,iVar1,"crypto/asn1/p5_scrypt.c",iVar2);
LAB_001877cc:
    ctx = (EVP_CIPHER_CTX *)0x0;
  }
  else {
    iVar1 = EVP_PBE_scrypt(0,0,0,0);
    if (iVar1 == 0) {
      iVar2 = 0x3a;
      iVar1 = 0xe3;
      goto LAB_001877bc;
    }
    iVar1 = EVP_CIPHER_type(param_1);
    if (iVar1 == 0) {
      iVar2 = 0x41;
      iVar1 = 0x6c;
      goto LAB_001877bc;
    }
    a = PBE2PARAM_new();
    if (a == (PBE2PARAM *)0x0) {
LAB_00187a44:
      pXVar7 = (X509_ALGOR *)0x0;
LAB_00187a48:
      ctx = (EVP_CIPHER_CTX *)0x0;
      ERR_put_error(0xd,0xe7,0x41,"crypto/asn1/p5_scrypt.c",0x8a);
      goto LAB_00187a68;
    }
    pXVar7 = a->encryption;
    pAVar3 = OBJ_nid2obj(iVar1);
    pXVar7->algorithm = pAVar3;
    pAVar4 = ASN1_TYPE_new();
    pXVar7->parameter = pAVar4;
    if (pAVar4 == (ASN1_TYPE *)0x0) goto LAB_00187a44;
    iVar2 = EVP_CIPHER_iv_length(param_1);
    if (iVar2 != 0) {
      if (param_4 != (void *)0x0) {
        iVar2 = EVP_CIPHER_iv_length(param_1);
        memcpy(auStack_10,param_4,(long)iVar2);
        goto LAB_00187898;
      }
      iVar2 = EVP_CIPHER_iv_length(param_1);
      iVar2 = RAND_bytes(auStack_10,iVar2);
      if (0 < iVar2) goto LAB_00187898;
      goto LAB_001877cc;
    }
LAB_00187898:
    ctx = EVP_CIPHER_CTX_new();
    if (ctx == (EVP_CIPHER_CTX *)0x0) goto LAB_00187a44;
    iVar2 = EVP_CipherInit_ex(ctx,param_1,(ENGINE *)0x0,(uchar *)0x0,auStack_10,0);
    if (iVar2 != 0) {
      iVar2 = EVP_CIPHER_param_to_asn1(ctx,pXVar7->parameter);
      if (iVar2 < 1) {
        ERR_put_error(0xd,0xe7,0x72,"crypto/asn1/p5_scrypt.c",0x62);
        goto LAB_001878f0;
      }
      EVP_CIPHER_CTX_free(ctx);
      if (iVar1 == 0x25) {
        iVar1 = EVP_CIPHER_key_length(param_1);
        lVar8 = (long)iVar1;
      }
      else {
        lVar8 = 0;
      }
      X509_ALGOR_free(a->keyfunc);
      plVar5 = (long *)SCRYPT_PARAMS_new();
      if (plVar5 == (long *)0x0) {
LAB_00187978:
        pXVar7 = (X509_ALGOR *)0x0;
LAB_0018797c:
        ERR_put_error(0xd,0xe8,0x41,"crypto/asn1/p5_scrypt.c",0xcd);
LAB_00187998:
        SCRYPT_PARAMS_free(plVar5);
        X509_ALGOR_free(pXVar7);
        a->keyfunc = (X509_ALGOR *)0x0;
        goto LAB_00187a44;
      }
      if (param_3 == 0) {
        param_3 = 8;
      }
      iVar1 = ASN1_STRING_set((ASN1_STRING *)*plVar5,param_2,param_3);
      if (iVar1 == 0) goto LAB_00187978;
      if ((param_2 == (void *)0x0) &&
         (iVar1 = RAND_bytes(*(uchar **)(*plVar5 + 8),param_3), iVar1 < 1)) {
        pXVar7 = (X509_ALGOR *)0x0;
        goto LAB_00187998;
      }
      iVar1 = ASN1_INTEGER_set_uint64(plVar5[1],param_5);
      if (((iVar1 == 0) || (iVar1 = ASN1_INTEGER_set_uint64(plVar5[2],param_6), iVar1 == 0)) ||
         (iVar1 = ASN1_INTEGER_set_uint64(plVar5[3],param_7), iVar1 == 0)) goto LAB_00187978;
      if (lVar8 != 0) {
        pAVar6 = ASN1_INTEGER_new();
        plVar5[4] = (long)pAVar6;
        if ((pAVar6 == (ASN1_INTEGER *)0x0) ||
           (iVar1 = ASN1_INTEGER_set_int64(pAVar6,lVar8), iVar1 == 0)) goto LAB_00187978;
      }
      pXVar7 = X509_ALGOR_new();
      if (pXVar7 == (X509_ALGOR *)0x0) goto LAB_00187978;
      pAVar3 = OBJ_nid2obj(0x3cd);
      pXVar7->algorithm = pAVar3;
      lVar8 = ASN1_TYPE_pack_sequence(SCRYPT_PARAMS_it,plVar5,&pXVar7->parameter);
      if (lVar8 == 0) goto LAB_0018797c;
      SCRYPT_PARAMS_free(plVar5);
      a->keyfunc = pXVar7;
      pXVar7 = X509_ALGOR_new();
      if (pXVar7 == (X509_ALGOR *)0x0) goto LAB_00187a44;
      pAVar3 = OBJ_nid2obj(0xa1);
      pXVar7->algorithm = pAVar3;
      lVar8 = ASN1_TYPE_pack_sequence(PBE2PARAM_it,a,&pXVar7->parameter);
      if (lVar8 != 0) {
        PBE2PARAM_free(a);
        return pXVar7;
      }
      goto LAB_00187a48;
    }
  }
LAB_001878f0:
  pXVar7 = (X509_ALGOR *)0x0;
LAB_00187a68:
  PBE2PARAM_free(a);
  X509_ALGOR_free(pXVar7);
  EVP_CIPHER_CTX_free(ctx);
  return (X509_ALGOR *)0x0;
}

