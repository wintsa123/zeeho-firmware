// 功能：功能未能确认；可见对 EVP_PKEY2PKCS8、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_002c7618
// address: 0x2c7618
// body: available
// range: 0x2c7618-0x2c780b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002c7618(BIO *param_1,EVP_PKEY *param_2,int param_3,int param_4,EVP_CIPHER *param_5,
                char *param_6,int param_7,code *param_8,void *param_9)

{
  int iVar1;
  PKCS8_PRIV_KEY_INFO *x;
  X509_SIG *p8;
  char acStack_400 [1024];
  
  x = EVP_PKEY2PKCS8(param_2);
  if (x == (PKCS8_PRIV_KEY_INFO *)0x0) {
    ERR_put_error(9,0x7e,0x73,"pem_pk8.c",0x78);
    return 0;
  }
  if (param_5 == (EVP_CIPHER *)0x0 && param_4 == -1) {
    if (param_3 == 0) {
      iVar1 = PEM_write_bio_PKCS8_PRIV_KEY_INFO(param_1,x);
    }
    else {
      iVar1 = i2d_PKCS8_PRIV_KEY_INFO_bio(param_1,x);
    }
    PKCS8_PRIV_KEY_INFO_free(x);
  }
  else {
    if (param_6 == (char *)0x0) {
      if (param_8 == (code *)0x0) {
        iVar1 = PEM_def_callback(acStack_400,0x400,1,param_9);
      }
      else {
        iVar1 = (*param_8)();
      }
      if (iVar1 < 1) {
        ERR_put_error(9,0x7e,0x6f,"pem_pk8.c",0x82);
        PKCS8_PRIV_KEY_INFO_free(x);
        return 0;
      }
      p8 = PKCS8_encrypt(param_4,param_5,acStack_400,iVar1,(uchar *)0x0,0,0,x);
      OPENSSL_cleanse(acStack_400,(long)iVar1);
    }
    else {
      p8 = PKCS8_encrypt(param_4,param_5,param_6,param_7,(uchar *)0x0,0,0,x);
    }
    iVar1 = 0;
    PKCS8_PRIV_KEY_INFO_free(x);
    if (p8 != (X509_SIG *)0x0) {
      if (param_3 == 0) {
        iVar1 = PEM_write_bio_PKCS8(param_1,p8);
      }
      else {
        iVar1 = i2d_PKCS8_bio(param_1,p8);
      }
      X509_SIG_free(p8);
      return iVar1;
    }
  }
  return iVar1;
}

