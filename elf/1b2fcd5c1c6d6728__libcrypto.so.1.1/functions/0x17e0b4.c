// 功能：功能未能确认；可见对 EVP_MD_CTX_new、ASN1_TYPE_free 的调用。
// rea decompile_all
// name: ASN1_sign
// address: 0x17e0b4
// body: available
// range: 0x17e0b4-0x17e36b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ASN1_sign(undefined1 *i2d,X509_ALGOR *algor1,X509_ALGOR *algor2,ASN1_BIT_STRING *signature,
             char *data,EVP_PKEY *pkey,EVP_MD *type)

{
  int iVar1;
  uint num;
  int iVar2;
  EVP_MD_CTX *ctx;
  ASN1_TYPE *pAVar3;
  ASN1_OBJECT *pAVar4;
  int line;
  uchar *md;
  void *d;
  X509_ALGOR *pXVar5;
  uint local_c;
  void *local_8;
  
  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  local_c = 0;
  if (ctx != (EVP_MD_CTX *)0x0) {
    iVar1 = 1;
    do {
      if (iVar1 == 1) {
        if (algor1 != (X509_ALGOR *)0x0) {
          pXVar5 = algor1;
          goto LAB_0017e194;
        }
      }
      else {
        if (algor2 != (X509_ALGOR *)0x0) {
          pXVar5 = algor2;
LAB_0017e194:
          pAVar3 = pXVar5->parameter;
          if (type->pkey_type == 0x71) {
            ASN1_TYPE_free(pAVar3);
            pXVar5->parameter = (ASN1_TYPE *)0x0;
          }
          else if ((pAVar3 == (ASN1_TYPE *)0x0) || (pAVar3->type != 5)) {
            ASN1_TYPE_free(pAVar3);
            pAVar3 = ASN1_TYPE_new();
            pXVar5->parameter = pAVar3;
            if (pAVar3 == (ASN1_TYPE *)0x0) goto LAB_0017e120;
            pAVar3->type = 5;
          }
          ASN1_OBJECT_free(pXVar5->algorithm);
          pAVar4 = OBJ_nid2obj(type->pkey_type);
          pXVar5->algorithm = pAVar4;
          if (pAVar4 == (ASN1_OBJECT *)0x0) {
            iVar2 = 0x3f;
            iVar1 = 0xa2;
            goto LAB_0017e10c;
          }
          if (pAVar4->length == 0) {
            ERR_put_error(0xd,0x80,0x9a,"crypto/asn1/a_sign.c",0x44);
            goto LAB_0017e120;
          }
        }
        if (iVar1 == 2) goto code_r0x0017e240;
      }
      iVar1 = iVar1 + 1;
    } while( true );
  }
  iVar2 = 0x24;
  iVar1 = 0x41;
LAB_0017e10c:
  ERR_put_error(0xd,0x80,iVar1,"crypto/asn1/a_sign.c",iVar2);
LAB_0017e120:
  iVar1 = 0;
  num = 0;
  md = (uchar *)0x0;
  d = (void *)0x0;
LAB_0017e128:
  EVP_MD_CTX_free(ctx);
  CRYPTO_clear_free(d,iVar1,"crypto/asn1/a_sign.c",0x68);
  CRYPTO_clear_free(md,(long)(int)num,"crypto/asn1/a_sign.c",0x69);
  return local_c;
code_r0x0017e240:
  iVar1 = (*(code *)i2d)(data,0);
  d = CRYPTO_malloc(iVar1,"crypto/asn1/a_sign.c",0x49);
  num = EVP_PKEY_size(pkey);
  local_c = num;
  md = CRYPTO_malloc(num,"crypto/asn1/a_sign.c",0x4b);
  if (d == (void *)0x0 || md == (uchar *)0x0) {
    line = 0x4e;
    iVar2 = 0x41;
  }
  else {
    local_8 = d;
    (*(code *)i2d)(data);
    iVar2 = EVP_DigestInit_ex(ctx,type,(ENGINE *)0x0);
    if (((iVar2 != 0) && (iVar2 = EVP_DigestUpdate(ctx,d,(long)iVar1), iVar2 != 0)) &&
       (iVar2 = EVP_SignFinal(ctx,md,&local_c,pkey), iVar2 != 0)) {
      CRYPTO_free(signature->data);
      signature->data = md;
      md = (uchar *)0x0;
      signature->length = local_c;
      signature->flags = signature->flags & 0xfffffffffffffff0U | 8;
      goto LAB_0017e128;
    }
    line = 0x59;
    iVar2 = 6;
  }
  local_c = 0;
  ERR_put_error(0xd,0x80,iVar2,"crypto/asn1/a_sign.c",line);
  goto LAB_0017e128;
}

