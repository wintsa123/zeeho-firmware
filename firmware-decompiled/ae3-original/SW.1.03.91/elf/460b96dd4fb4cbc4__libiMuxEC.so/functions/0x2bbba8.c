// 功能：功能未能确认；可见对 EVP_MD_CTX_init、OBJ_obj2nid 的调用。
// rea decompile_all
// name: ASN1_verify
// address: 0x2bbba8
// body: available
// range: 0x2bbba8-0x2bbdab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ASN1_verify(undefined1 *i2d,X509_ALGOR *algor1,ASN1_BIT_STRING *signature,char *data,
               EVP_PKEY *pkey)

{
  int iVar1;
  uint num;
  int iVar2;
  char *name;
  EVP_MD *type;
  void *d;
  EVP_MD_CTX EStack_30;
  
  EVP_MD_CTX_init(&EStack_30);
  iVar1 = OBJ_obj2nid(algor1->algorithm);
  name = OBJ_nid2sn(iVar1);
  type = EVP_get_digestbyname(name);
  if (type == (EVP_MD *)0x0) {
    iVar1 = -1;
    ERR_put_error(0xd,0x89,0xa1,"a_verify.c",0x59);
  }
  else if ((signature->type == 3) && ((signature->flags & 7U) != 0)) {
    iVar1 = -1;
    ERR_put_error(0xd,0x89,0xdc,"a_verify.c",0x5e);
  }
  else {
    num = (*(code *)i2d)(data,0);
    d = CRYPTO_malloc(num,"a_verify.c",99);
    if (d == (void *)0x0) {
      iVar1 = -1;
      ERR_put_error(0xd,0x89,0x41,"a_verify.c",0x65);
    }
    else {
      (*(code *)i2d)(data);
      iVar1 = EVP_DigestInit_ex(&EStack_30,type,(ENGINE *)0x0);
      if ((iVar1 == 0) || (iVar1 = EVP_DigestUpdate(&EStack_30,d,(long)(int)num), iVar1 == 0)) {
        ERR_put_error(0xd,0x89,6,"a_verify.c",0x6d);
        iVar1 = 0;
      }
      else {
        OPENSSL_cleanse(d,(ulong)num);
        iVar1 = 1;
        CRYPTO_free(d);
        iVar2 = EVP_VerifyFinal(&EStack_30,signature->data,signature->length,pkey);
        if (iVar2 < 1) {
          iVar1 = 0;
          ERR_put_error(0xd,0x89,6,"a_verify.c",0x77);
        }
      }
    }
  }
  EVP_MD_CTX_cleanup(&EStack_30);
  return iVar1;
}

