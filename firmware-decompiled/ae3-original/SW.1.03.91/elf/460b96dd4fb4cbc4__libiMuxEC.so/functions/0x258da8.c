// 功能：功能未能确认；可见对 EVP_CIPHER_type、ERR_put_error 的调用。
// rea decompile_all
// name: PKCS5_pbe2_set_iv
// address: 0x258da8
// body: available
// range: 0x258da8-0x25906b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


X509_ALGOR *
PKCS5_pbe2_set_iv(EVP_CIPHER *cipher,int iter,uchar *salt,int saltlen,uchar *aiv,int prf_nid)

{
  int n;
  int iVar1;
  PBE2PARAM *a;
  ASN1_OBJECT *pAVar2;
  ASN1_TYPE *pAVar3;
  ASN1_STRING *pAVar4;
  X509_ALGOR *pXVar5;
  int local_c4 [3];
  uchar auStack_b8 [16];
  EVP_CIPHER_CTX EStack_a8;
  
  local_c4[0] = prf_nid;
  n = EVP_CIPHER_type(cipher);
  if (n == 0) {
    a = (PBE2PARAM *)0x0;
    ERR_put_error(0xd,0xa7,0x6c,"p5_pbev2.c",0x67);
    pXVar5 = (X509_ALGOR *)0x0;
    goto LAB_00258f64;
  }
  a = PBE2PARAM_new();
  if (a == (PBE2PARAM *)0x0) {
LAB_00258f44:
    pXVar5 = (X509_ALGOR *)0x0;
  }
  else {
    pXVar5 = a->encryption;
    pAVar2 = OBJ_nid2obj(n);
    pXVar5->algorithm = pAVar2;
    pAVar3 = ASN1_TYPE_new();
    pXVar5->parameter = pAVar3;
    if (pAVar3 == (ASN1_TYPE *)0x0) goto LAB_00258f44;
    iVar1 = EVP_CIPHER_iv_length(cipher);
    if (iVar1 != 0) {
      if (aiv != (uchar *)0x0) {
        iVar1 = EVP_CIPHER_iv_length(cipher);
        memcpy(auStack_b8,aiv,(long)iVar1);
        goto LAB_00258e40;
      }
      iVar1 = EVP_CIPHER_iv_length(cipher);
      iVar1 = RAND_bytes(auStack_b8,iVar1);
      if (0 < iVar1) goto LAB_00258e40;
LAB_00258fb0:
      pXVar5 = (X509_ALGOR *)0x0;
      goto LAB_00258f64;
    }
LAB_00258e40:
    EVP_CIPHER_CTX_init(&EStack_a8);
    iVar1 = EVP_CipherInit_ex(&EStack_a8,cipher,(ENGINE *)0x0,(uchar *)0x0,auStack_b8,0);
    if (iVar1 == 0) goto LAB_00258fb0;
    iVar1 = EVP_CIPHER_param_to_asn1(&EStack_a8,pXVar5->parameter);
    if (iVar1 < 0) {
      ERR_put_error(0xd,0xa7,0x72,"p5_pbev2.c",0x83);
      pXVar5 = (X509_ALGOR *)0x0;
      EVP_CIPHER_CTX_cleanup(&EStack_a8);
      goto LAB_00258f64;
    }
    if ((local_c4[0] == -1) && (iVar1 = EVP_CIPHER_CTX_ctrl(&EStack_a8,7,0,local_c4), iVar1 < 1)) {
      ERR_clear_error();
      local_c4[0] = 0xa3;
    }
    EVP_CIPHER_CTX_cleanup(&EStack_a8);
    iVar1 = -1;
    if (n == 0x25) {
      iVar1 = EVP_CIPHER_key_length(cipher);
    }
    X509_ALGOR_free(a->keyfunc);
    pXVar5 = PKCS5_pbkdf2_set(iter,salt,saltlen,local_c4[0],iVar1);
    a->keyfunc = pXVar5;
    if ((pXVar5 == (X509_ALGOR *)0x0) || (pXVar5 = X509_ALGOR_new(), pXVar5 == (X509_ALGOR *)0x0))
    goto LAB_00258f44;
    pAVar3 = ASN1_TYPE_new();
    pXVar5->parameter = pAVar3;
    if (pAVar3 != (ASN1_TYPE *)0x0) {
      pAVar2 = OBJ_nid2obj(0xa1);
      pXVar5->algorithm = pAVar2;
      pAVar4 = ASN1_item_pack(a,(ASN1_ITEM *)PBE2PARAM_it,&(pXVar5->parameter->value).octet_string);
      if (pAVar4 != (ASN1_STRING *)0x0) {
        pXVar5->parameter->type = 0x10;
        PBE2PARAM_free(a);
        return pXVar5;
      }
    }
  }
  ERR_put_error(0xd,0xa7,0x41,"p5_pbev2.c",0xb8);
LAB_00258f64:
  PBE2PARAM_free(a);
  X509_ALGOR_free(pXVar5);
  return (X509_ALGOR *)0x0;
}

