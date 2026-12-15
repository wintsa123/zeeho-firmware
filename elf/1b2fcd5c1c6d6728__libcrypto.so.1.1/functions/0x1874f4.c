// 功能：功能未能确认；可见对 EVP_CIPHER_type、ERR_put_error 的调用。
// rea decompile_all
// name: PKCS5_pbe2_set_iv
// address: 0x1874f4
// body: available
// range: 0x1874f4-0x187747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


X509_ALGOR *
PKCS5_pbe2_set_iv(EVP_CIPHER *cipher,int iter,uchar *salt,int saltlen,uchar *aiv,int prf_nid)

{
  int iVar1;
  int iVar2;
  ASN1_OBJECT *pAVar3;
  ASN1_TYPE *pAVar4;
  long lVar5;
  X509_ALGOR *pXVar6;
  PBE2PARAM *a;
  EVP_CIPHER_CTX *ctx;
  int local_14;
  uchar auStack_10 [16];
  
  local_14 = prf_nid;
  iVar1 = EVP_CIPHER_type(cipher);
  if (iVar1 == 0) {
    a = (PBE2PARAM *)0x0;
    ERR_put_error(0xd,0xa7,0x6c,"crypto/asn1/p5_pbev2.c",0x35);
LAB_00187550:
    ctx = (EVP_CIPHER_CTX *)0x0;
    goto LAB_00187608;
  }
  a = PBE2PARAM_new();
  if (a == (PBE2PARAM *)0x0) {
LAB_00187704:
    pXVar6 = (X509_ALGOR *)0x0;
  }
  else {
    pXVar6 = a->encryption;
    pAVar3 = OBJ_nid2obj(iVar1);
    pXVar6->algorithm = pAVar3;
    pAVar4 = ASN1_TYPE_new();
    pXVar6->parameter = pAVar4;
    if (pAVar4 == (ASN1_TYPE *)0x0) goto LAB_00187704;
    iVar2 = EVP_CIPHER_iv_length(cipher);
    if (iVar2 != 0) {
      if (aiv == (uchar *)0x0) {
        iVar2 = EVP_CIPHER_iv_length(cipher);
        iVar2 = RAND_bytes(auStack_10,iVar2);
        if (iVar2 < 1) goto LAB_00187550;
      }
      else {
        iVar2 = EVP_CIPHER_iv_length(cipher);
        memcpy(auStack_10,aiv,(long)iVar2);
      }
    }
    ctx = EVP_CIPHER_CTX_new();
    if (ctx == (EVP_CIPHER_CTX *)0x0) goto LAB_00187704;
    iVar2 = EVP_CipherInit_ex(ctx,cipher,(ENGINE *)0x0,(uchar *)0x0,auStack_10,0);
    if (iVar2 == 0) {
LAB_00187608:
      pXVar6 = (X509_ALGOR *)0x0;
      goto LAB_00187728;
    }
    iVar2 = EVP_CIPHER_param_to_asn1(ctx,pXVar6->parameter);
    if (iVar2 < 1) {
      ERR_put_error(0xd,0xa7,0x72,"crypto/asn1/p5_pbev2.c",0x52);
      goto LAB_00187608;
    }
    if ((local_14 == -1) && (iVar2 = EVP_CIPHER_CTX_ctrl(ctx,7,0,&local_14), iVar2 < 1)) {
      ERR_clear_error();
      local_14 = 799;
    }
    EVP_CIPHER_CTX_free(ctx);
    if (iVar1 == 0x25) {
      iVar1 = EVP_CIPHER_key_length(cipher);
    }
    else {
      iVar1 = -1;
    }
    X509_ALGOR_free(a->keyfunc);
    pXVar6 = PKCS5_pbkdf2_set(iter,salt,saltlen,local_14,iVar1);
    a->keyfunc = pXVar6;
    if ((pXVar6 == (X509_ALGOR *)0x0) || (pXVar6 = X509_ALGOR_new(), pXVar6 == (X509_ALGOR *)0x0))
    goto LAB_00187704;
    pAVar3 = OBJ_nid2obj(0xa1);
    pXVar6->algorithm = pAVar3;
    lVar5 = ASN1_TYPE_pack_sequence(PBE2PARAM_it,a,&pXVar6->parameter);
    if (lVar5 != 0) {
      PBE2PARAM_free(a);
      return pXVar6;
    }
  }
  ctx = (EVP_CIPHER_CTX *)0x0;
  ERR_put_error(0xd,0xa7,0x41,"crypto/asn1/p5_pbev2.c",0x84);
LAB_00187728:
  EVP_CIPHER_CTX_free(ctx);
  PBE2PARAM_free(a);
  X509_ALGOR_free(pXVar6);
  return (X509_ALGOR *)0x0;
}

