// 功能：功能未能确认；可见对 EVP_PKEY2PKCS8、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_0023da90
// address: 0x23da90
// body: available
// range: 0x23da90-0x23dc23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0023da90(BIO *param_1,EVP_PKEY *param_2,int param_3,int param_4,EVP_CIPHER *param_5,
                char *param_6,int param_7,code *param_8,void *param_9)

{
  int iVar1;
  PKCS8_PRIV_KEY_INFO *x;
  X509_SIG *x_00;
  char acStack_400 [1024];
  
  x = EVP_PKEY2PKCS8(param_2);
  if (x == (PKCS8_PRIV_KEY_INFO *)0x0) {
    ERR_put_error(9,0x7e,0x73,"crypto/pem/pem_pk8.c",0x49);
  }
  else {
    if (param_5 == (EVP_CIPHER *)0x0 && param_4 == -1) {
      if (param_3 == 0) {
        iVar1 = PEM_write_bio_PKCS8_PRIV_KEY_INFO(param_1,x);
      }
      else {
        iVar1 = i2d_PKCS8_PRIV_KEY_INFO_bio(param_1,x);
      }
      PKCS8_PRIV_KEY_INFO_free(x);
      return iVar1;
    }
    if (param_6 == (char *)0x0) {
      if (param_8 == (code *)0x0) {
        param_7 = PEM_def_callback(acStack_400,0x400,1,param_9);
      }
      else {
        param_7 = (*param_8)();
      }
      if (param_7 < 1) {
        ERR_put_error(9,0x7e,0x6f,"crypto/pem/pem_pk8.c",0x53);
        PKCS8_PRIV_KEY_INFO_free(x);
        return 0;
      }
      param_6 = acStack_400;
    }
    x_00 = PKCS8_encrypt(param_4,param_5,param_6,param_7,(uchar *)0x0,0,0,x);
    if (param_6 == acStack_400) {
      OPENSSL_cleanse(param_6,(long)param_7);
    }
    PKCS8_PRIV_KEY_INFO_free(x);
    if (x_00 != (X509_SIG *)0x0) {
      if (param_3 == 0) {
        iVar1 = PEM_write_bio_PKCS8(param_1,x_00);
      }
      else {
        iVar1 = i2d_PKCS8_bio(param_1,x_00);
      }
      X509_SIG_free(x_00);
      return iVar1;
    }
  }
  return 0;
}

