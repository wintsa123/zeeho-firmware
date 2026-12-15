// 功能：功能未能确认；可见对 EVP_MD_CTX_init、ASN1_TYPE_free 的调用。
// rea decompile_all
// name: ASN1_sign
// address: 0x2bb2a8
// body: available
// range: 0x2bb2a8-0x2bb65f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x002bb4c4) */

int ASN1_sign(undefined1 *i2d,X509_ALGOR *algor1,X509_ALGOR *algor2,ASN1_BIT_STRING *signature,
             char *data,EVP_PKEY *pkey,EVP_MD *type)

{
  bool bVar1;
  uint num;
  uint num_00;
  int iVar2;
  ASN1_TYPE *pAVar3;
  ASN1_OBJECT *pAVar4;
  void *d;
  uchar *md;
  int line;
  uint local_3c;
  void *local_38;
  EVP_MD_CTX EStack_30;
  
  local_3c = 0;
  EVP_MD_CTX_init(&EStack_30);
  if (algor1 == (X509_ALGOR *)0x0) {
    if (algor2 != (X509_ALGOR *)0x0) {
      iVar2 = 1;
      do {
        if (iVar2 != 1) {
          pAVar3 = algor2->parameter;
          if (type->pkey_type == 0x71) {
            ASN1_TYPE_free(pAVar3);
            algor2->parameter = (ASN1_TYPE *)0x0;
          }
          else if ((pAVar3 == (ASN1_TYPE *)0x0) || (pAVar3->type != 5)) {
            ASN1_TYPE_free(pAVar3);
            pAVar3 = ASN1_TYPE_new();
            algor2->parameter = pAVar3;
            if (pAVar3 == (ASN1_TYPE *)0x0) goto LAB_002bb648;
            pAVar3->type = 5;
          }
          ASN1_OBJECT_free(algor2->algorithm);
          pAVar4 = OBJ_nid2obj(type->pkey_type);
          algor2->algorithm = pAVar4;
          if (pAVar4 == (ASN1_OBJECT *)0x0) goto LAB_002bb628;
          if (pAVar4->length == 0) goto LAB_002bb5b8;
          if (iVar2 == 2) break;
        }
        iVar2 = iVar2 + 1;
      } while( true );
    }
  }
  else {
    if (algor2 != (X509_ALGOR *)0x0) {
      bVar1 = false;
      pAVar3 = algor1->parameter;
      if (type->pkey_type == 0x71) goto LAB_002bb4d8;
      do {
        if ((pAVar3 == (ASN1_TYPE *)0x0) || (pAVar3->type != 5)) {
          ASN1_TYPE_free(pAVar3);
          pAVar3 = ASN1_TYPE_new();
          algor1->parameter = pAVar3;
          if (pAVar3 == (ASN1_TYPE *)0x0) goto LAB_002bb648;
          pAVar3->type = 5;
        }
        while( true ) {
          ASN1_OBJECT_free(algor1->algorithm);
          pAVar4 = OBJ_nid2obj(type->pkey_type);
          algor1->algorithm = pAVar4;
          if (pAVar4 == (ASN1_OBJECT *)0x0) goto LAB_002bb628;
          if (pAVar4->length == 0) goto LAB_002bb5b8;
          if (bVar1) goto LAB_002bb35c;
          bVar1 = true;
          pAVar3 = algor2->parameter;
          algor1 = algor2;
          if (type->pkey_type != 0x71) break;
LAB_002bb4d8:
          ASN1_TYPE_free(pAVar3);
          algor1->parameter = (ASN1_TYPE *)0x0;
        }
      } while( true );
    }
    pAVar3 = algor1->parameter;
    if (type->pkey_type == 0x71) {
      ASN1_TYPE_free(pAVar3);
      algor1->parameter = (ASN1_TYPE *)0x0;
    }
    else if ((pAVar3 == (ASN1_TYPE *)0x0) || (pAVar3->type != 5)) {
      ASN1_TYPE_free(pAVar3);
      pAVar3 = ASN1_TYPE_new();
      algor1->parameter = pAVar3;
      if (pAVar3 == (ASN1_TYPE *)0x0) {
LAB_002bb648:
        EVP_MD_CTX_cleanup(&EStack_30);
        return local_3c;
      }
      pAVar3->type = 5;
    }
    ASN1_OBJECT_free(algor1->algorithm);
    pAVar4 = OBJ_nid2obj(type->pkey_type);
    algor1->algorithm = pAVar4;
    if (pAVar4 == (ASN1_OBJECT *)0x0) {
LAB_002bb628:
      line = 0xa4;
      iVar2 = 0xa2;
LAB_002bb5c8:
      ERR_put_error(0xd,0x80,iVar2,"a_sign.c",line);
      EVP_MD_CTX_cleanup(&EStack_30);
      return local_3c;
    }
    if (pAVar4->length == 0) {
LAB_002bb5b8:
      line = 0xa9;
      iVar2 = 0x9a;
      goto LAB_002bb5c8;
    }
  }
LAB_002bb35c:
  num = (*(code *)i2d)(data,0);
  d = CRYPTO_malloc(num,"a_sign.c",0xae);
  num_00 = EVP_PKEY_size(pkey);
  local_3c = num_00;
  md = CRYPTO_malloc(num_00,"a_sign.c",0xb0);
  if (d == (void *)0x0 || md == (uchar *)0x0) {
    local_3c = 0;
    ERR_put_error(0xd,0x80,0x41,"a_sign.c",0xb3);
    EVP_MD_CTX_cleanup(&EStack_30);
    if (d == (void *)0x0) goto LAB_002bb40c;
  }
  else {
    local_38 = d;
    (*(code *)i2d)(data);
    iVar2 = EVP_DigestInit_ex(&EStack_30,type,(ENGINE *)0x0);
    if (((iVar2 != 0) && (iVar2 = EVP_DigestUpdate(&EStack_30,d,(long)(int)num), iVar2 != 0)) &&
       (iVar2 = EVP_SignFinal(&EStack_30,md,&local_3c,pkey), iVar2 != 0)) {
      if (signature->data != (uchar *)0x0) {
        CRYPTO_free(signature->data);
      }
      signature->length = local_3c;
      signature->data = md;
      signature->flags = signature->flags & 0xfffffffffffffff0U | 8;
      EVP_MD_CTX_cleanup(&EStack_30);
      OPENSSL_cleanse(d,(ulong)num);
      CRYPTO_free(d);
      return local_3c;
    }
    local_3c = 0;
    ERR_put_error(0xd,0x80,6,"a_sign.c",0xbe);
    EVP_MD_CTX_cleanup(&EStack_30);
  }
  OPENSSL_cleanse(d,(ulong)num);
  CRYPTO_free(d);
LAB_002bb40c:
  if (md != (uchar *)0x0) {
    OPENSSL_cleanse(md,(long)(int)num_00);
    CRYPTO_free(md);
  }
  return local_3c;
}

