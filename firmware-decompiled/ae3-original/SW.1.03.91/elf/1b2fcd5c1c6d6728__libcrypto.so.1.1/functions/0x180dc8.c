// 功能：功能未能确认；可见对 ERR_put_error、EVP_MD_CTX_new 的调用。
// rea decompile_all
// name: ASN1_item_verify
// address: 0x180dc8
// body: available
// range: 0x180dc8-0x181027 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ASN1_item_verify(ASN1_ITEM *it,X509_ALGOR *algor1,ASN1_BIT_STRING *signature,void *data,
                    EVP_PKEY *pkey)

{
  int iVar1;
  int iVar2;
  EVP_MD_CTX *ctx;
  char *name;
  EVP_MD *type;
  int iVar3;
  code *pcVar4;
  int local_10;
  int local_c;
  uchar *local_8;
  
  local_8 = (uchar *)0x0;
  if (pkey == (EVP_PKEY *)0x0) {
    iVar2 = 0x5e;
    iVar1 = 0x43;
LAB_00180df8:
    ERR_put_error(0xd,0xc5,iVar1,"crypto/asn1/a_verify.c",iVar2);
    return -1;
  }
  if ((signature->type == 3) && ((signature->flags & 7U) != 0)) {
    iVar2 = 99;
    iVar1 = 0xdc;
    goto LAB_00180df8;
  }
  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  if (ctx == (EVP_MD_CTX *)0x0) {
    iVar3 = 0x69;
    iVar1 = 0x41;
LAB_00180e78:
    iVar2 = 0;
    ERR_put_error(0xd,0xc5,iVar1,"crypto/asn1/a_verify.c",iVar3);
  }
  else {
    iVar1 = OBJ_obj2nid(algor1->algorithm);
    iVar1 = OBJ_find_sigid_algs(iVar1,&local_10,&local_c);
    if (iVar1 == 0) {
      iVar1 = 0x6f;
LAB_00180eb0:
      iVar2 = 0;
      iVar3 = 199;
    }
    else {
      if (local_10 == 0) {
        iVar2 = 0;
        if ((pkey->ameth == (EVP_PKEY_ASN1_METHOD *)0x0) ||
           (pcVar4 = *(code **)(pkey->ameth + 200), pcVar4 == (code *)0x0)) {
          iVar1 = 0x75;
          goto LAB_00180eb0;
        }
        iVar1 = (*pcVar4)(ctx,it,data,algor1,signature,pkey);
        if (iVar1 != 2) goto LAB_00180fc4;
      }
      else {
        name = OBJ_nid2sn(local_10);
        type = EVP_get_digestbyname(name);
        if (type == (EVP_MD *)0x0) {
          iVar1 = 0x86;
          iVar3 = 0xa1;
          iVar2 = 0;
          goto LAB_00180eb8;
        }
        iVar1 = EVP_PKEY_type(local_c);
        if (iVar1 != *(int *)pkey->ameth) {
          iVar3 = 0x8c;
          iVar1 = 200;
          goto LAB_00180e78;
        }
        iVar1 = EVP_DigestVerifyInit(ctx,(EVP_PKEY_CTX **)0x0,type,(ENGINE *)0x0,pkey);
        if (iVar1 == 0) {
          iVar2 = 0;
          ERR_put_error(0xd,0xc5,6,"crypto/asn1/a_verify.c",0x91);
          iVar1 = 0;
          goto LAB_00180fc4;
        }
      }
      iVar2 = ASN1_item_i2d(data,&local_8,it);
      if (local_8 != (uchar *)0x0) {
        iVar1 = EVP_DigestVerify(ctx,signature->data,(long)signature->length,local_8,(long)iVar2);
        if (iVar1 < 1) {
          ERR_put_error(0xd,0xc5,6,"crypto/asn1/a_verify.c",0xa2);
        }
        else {
          iVar1 = 1;
        }
        goto LAB_00180fc4;
      }
      iVar1 = 0x9b;
      iVar3 = 0x41;
    }
LAB_00180eb8:
    ERR_put_error(0xd,0xc5,iVar3,"crypto/asn1/a_verify.c",iVar1);
  }
  iVar1 = -1;
LAB_00180fc4:
  CRYPTO_clear_free(local_8,iVar2,"crypto/asn1/a_verify.c",0xa7);
  EVP_MD_CTX_free(ctx);
  return iVar1;
}

