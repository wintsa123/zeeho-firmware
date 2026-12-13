// 功能：功能未能确认；可见对 EVP_MD_size、OPENSSL_hexstr2buf 的调用。
// rea decompile_all
// name: FUN_0044d59c
// address: 0x44d59c
// body: available
// range: 0x44d59c-0x44d6e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0044d59c(BIO *param_1,undefined8 param_2,EVP_MD *param_3,undefined8 *param_4)

{
  BIO *param0;
  int iVar1;
  EVP_MD_CTX *ctx;
  undefined8 uVar2;
  void *ptr;
  long local_1000 [512];
  
  iVar1 = EVP_MD_size(param_3);
  if (-1 < iVar1) {
    if (param_1 == (BIO *)0x0) {
      ptr = (void *)OPENSSL_hexstr2buf(param_2,local_1000);
      *param_4 = ptr;
      if ((ptr != (void *)0x0) && (local_1000[0] == iVar1)) {
        ctx = (EVP_MD_CTX *)0x0;
        goto LAB_0044d64c;
      }
      CRYPTO_free(ptr);
      param0 = bio_err;
      *param_4 = 0;
      BIO_printf(param0,"bad digest, %d bytes must be specified\n",iVar1);
    }
    else {
      ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
      if (ctx != (EVP_MD_CTX *)0x0) {
        uVar2 = FUN_00451df8(iVar1,"digest buffer");
        *param_4 = uVar2;
        for (iVar1 = EVP_DigestInit(ctx,param_3); iVar1 != 0;
            iVar1 = EVP_DigestUpdate(ctx,local_1000,(long)iVar1)) {
          iVar1 = BIO_read(param_1,local_1000,0x1000);
          if (iVar1 < 1) {
            iVar1 = EVP_DigestFinal(ctx,(uchar *)*param_4,(uint *)0x0);
            if (iVar1 != 0) {
              iVar1 = EVP_MD_size(param_3);
              goto LAB_0044d64c;
            }
            break;
          }
        }
        iVar1 = 0;
LAB_0044d64c:
        EVP_MD_CTX_free(ctx);
        return iVar1;
      }
    }
  }
  return 0;
}

