// 功能：功能未能确认；可见对 X509_ALGOR_dup、OBJ_obj2nid 的调用。
// rea decompile_all
// name: FUN_0026e4ec
// address: 0x26e4ec
// body: available
// range: 0x26e4ec-0x26e67b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0026e4ec(BIO *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,int *param_5)

{
  int iVar1;
  X509_ALGOR *pXVar2;
  char *name;
  EVP_MD *md;
  void *pvVar3;
  int line;
  EVP_MD_CTX *ctx;
  undefined1 auStack_1000 [4096];
  
  pXVar2 = (X509_ALGOR *)*param_2;
  *param_3 = 0;
  *param_4 = 0;
  pXVar2 = X509_ALGOR_dup(pXVar2);
  *param_3 = pXVar2;
  if (pXVar2 != (X509_ALGOR *)0x0) {
    iVar1 = OBJ_obj2nid(pXVar2->algorithm);
    name = OBJ_nid2sn(iVar1);
    md = EVP_get_digestbyname(name);
    if (md == (EVP_MD *)0x0) {
      line = 0x246;
      iVar1 = 0x7e;
    }
    else {
      iVar1 = EVP_MD_size(md);
      if (iVar1 < 0) goto LAB_0026e568;
      *param_5 = iVar1;
      pvVar3 = CRYPTO_malloc(iVar1,"crypto/ts/ts_rsp_verify.c",0x24d);
      *param_4 = pvVar3;
      if (pvVar3 != (void *)0x0) {
        ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
        if (ctx == (EVP_MD_CTX *)0x0) {
          ERR_put_error(0x2f,0x91,0x41,"crypto/ts/ts_rsp_verify.c",0x254);
        }
        else {
          iVar1 = EVP_DigestInit(ctx,md);
          if (iVar1 != 0) {
            do {
              iVar1 = BIO_read(param_1,auStack_1000,0x1000);
              if (iVar1 < 1) {
                iVar1 = EVP_DigestFinal(ctx,(uchar *)*param_4,(uint *)0x0);
                if (iVar1 != 0) {
                  EVP_MD_CTX_free(ctx);
                  return 1;
                }
                break;
              }
              iVar1 = EVP_DigestUpdate(ctx,auStack_1000,(long)iVar1);
            } while (iVar1 != 0);
          }
        }
        goto LAB_0026e5cc;
      }
      line = 0x24e;
      iVar1 = 0x41;
    }
    ERR_put_error(0x2f,0x91,iVar1,"crypto/ts/ts_rsp_verify.c",line);
  }
LAB_0026e568:
  ctx = (EVP_MD_CTX *)0x0;
LAB_0026e5cc:
  EVP_MD_CTX_free(ctx);
  X509_ALGOR_free((X509_ALGOR *)*param_3);
  CRYPTO_free((void *)*param_4);
  *param_5 = 0;
  *param_4 = 0;
  return 0;
}

