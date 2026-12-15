// 功能：功能未能确认；可见对 EVP_MD_CTX_new、OBJ_obj2nid 的调用。
// rea decompile_all
// name: ASN1_verify
// address: 0x180c04
// body: available
// range: 0x180c04-0x180dc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ASN1_verify(undefined1 *i2d,X509_ALGOR *algor1,ASN1_BIT_STRING *signature,char *data,
               EVP_PKEY *pkey)

{
  int iVar1;
  int iVar2;
  EVP_MD_CTX *ctx;
  char *name;
  EVP_MD *type;
  void *d;
  uint uVar3;
  
  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  if (ctx == (EVP_MD_CTX *)0x0) {
    iVar1 = 0x23;
LAB_00180c4c:
    iVar2 = 0x41;
  }
  else {
    iVar1 = OBJ_obj2nid(algor1->algorithm);
    name = OBJ_nid2sn(iVar1);
    type = EVP_get_digestbyname(name);
    if (type == (EVP_MD *)0x0) {
      iVar1 = 0x29;
      iVar2 = 0xa1;
    }
    else {
      if ((signature->type != 3) || ((signature->flags & 7U) == 0)) {
        iVar1 = (*(code *)i2d)(data,0);
        d = CRYPTO_malloc(iVar1,"crypto/asn1/a_verify.c",0x33);
        if (d != (void *)0x0) {
          (*(code *)i2d)(data);
          iVar2 = EVP_DigestInit_ex(ctx,type,(ENGINE *)0x0);
          uVar3 = 0;
          if (iVar2 != 0) {
            iVar2 = EVP_DigestUpdate(ctx,d,(long)iVar1);
            uVar3 = (uint)(iVar2 != 0);
          }
          CRYPTO_clear_free(d,iVar1,"crypto/asn1/a_verify.c",0x3e);
          if (uVar3 == 0) {
            ERR_put_error(0xd,0x89,6,"crypto/asn1/a_verify.c",0x41);
          }
          else {
            iVar1 = EVP_VerifyFinal(ctx,signature->data,signature->length,pkey);
            if (iVar1 < 1) {
              uVar3 = 0;
              ERR_put_error(0xd,0x89,6,"crypto/asn1/a_verify.c",0x48);
            }
          }
          goto LAB_00180c88;
        }
        iVar1 = 0x35;
        goto LAB_00180c4c;
      }
      iVar1 = 0x2e;
      iVar2 = 0xdc;
    }
  }
  uVar3 = 0xffffffff;
  ERR_put_error(0xd,0x89,iVar2,"crypto/asn1/a_verify.c",iVar1);
LAB_00180c88:
  EVP_MD_CTX_free(ctx);
  return uVar3;
}

