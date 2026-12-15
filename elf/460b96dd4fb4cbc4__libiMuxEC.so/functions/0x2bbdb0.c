// 功能：功能未能确认；可见对 ERR_put_error、EVP_MD_CTX_init 的调用。
// rea decompile_all
// name: ASN1_item_verify
// address: 0x2bbdb0
// body: available
// range: 0x2bbdb0-0x2bc03f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ASN1_item_verify(ASN1_ITEM *it,X509_ALGOR *algor1,ASN1_BIT_STRING *signature,void *data,
                    EVP_PKEY *pkey)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char *name;
  EVP_MD *type;
  code *pcVar4;
  int local_40;
  int local_3c;
  uchar *local_38;
  EVP_MD_CTX EStack_30;
  
  local_38 = (uchar *)0x0;
  if (pkey == (EVP_PKEY *)0x0) {
    ERR_put_error(0xd,0xc5,0x43,"a_verify.c",0x92);
    return -1;
  }
  if ((signature->type == 3) && ((signature->flags & 7U) != 0)) {
    ERR_put_error(0xd,0xc5,0xdc,"a_verify.c",0x97);
    return -1;
  }
  EVP_MD_CTX_init(&EStack_30);
  iVar1 = OBJ_obj2nid(algor1->algorithm);
  iVar1 = OBJ_find_sigid_algs(iVar1,&local_40,&local_3c);
  iVar3 = 0x9f;
  if (iVar1 == 0) {
LAB_002bbed4:
    iVar1 = -1;
    ERR_put_error(0xd,0xc5,199,"a_verify.c",iVar3);
  }
  else {
    if (local_40 == 0) {
      if ((pkey->ameth == (EVP_PKEY_ASN1_METHOD *)0x0) ||
         (pcVar4 = *(code **)(pkey->ameth + 0xc0), pcVar4 == (code *)0x0)) {
        iVar3 = 0xa5;
        goto LAB_002bbed4;
      }
      iVar1 = (*pcVar4)(&EStack_30,it,data,algor1,signature,pkey);
      if (iVar1 != 2) goto LAB_002bbe60;
LAB_002bbf3c:
      uVar2 = ASN1_item_i2d(data,&local_38,it);
      if (local_38 == (uchar *)0x0) {
        iVar1 = -1;
        ERR_put_error(0xd,0xc5,0x41,"a_verify.c",0xcb);
        goto LAB_002bbe60;
      }
      iVar1 = EVP_DigestUpdate(&EStack_30,local_38,(long)(int)uVar2);
      if (iVar1 == 0) {
        iVar3 = 0xd0;
      }
      else {
        iVar1 = 1;
        OPENSSL_cleanse(local_38,(ulong)uVar2);
        CRYPTO_free(local_38);
        iVar3 = EVP_DigestVerifyFinal(&EStack_30,signature->data,(long)signature->length);
        if (0 < iVar3) goto LAB_002bbe60;
        iVar3 = 0xda;
      }
    }
    else {
      name = OBJ_nid2sn(local_40);
      type = EVP_get_digestbyname(name);
      if (type == (EVP_MD *)0x0) {
        iVar1 = -1;
        ERR_put_error(0xd,0xc5,0xa1,"a_verify.c",0xb6);
        goto LAB_002bbe60;
      }
      iVar1 = EVP_PKEY_type(local_3c);
      if (iVar1 != *(int *)pkey->ameth) {
        iVar1 = -1;
        ERR_put_error(0xd,0xc5,200,"a_verify.c",0xbc);
        goto LAB_002bbe60;
      }
      iVar1 = EVP_DigestVerifyInit(&EStack_30,(EVP_PKEY_CTX **)0x0,type,(ENGINE *)0x0,pkey);
      iVar3 = 0xc1;
      if (iVar1 != 0) goto LAB_002bbf3c;
    }
    iVar1 = 0;
    ERR_put_error(0xd,0xc5,6,"a_verify.c",iVar3);
  }
LAB_002bbe60:
  EVP_MD_CTX_cleanup(&EStack_30);
  return iVar1;
}

