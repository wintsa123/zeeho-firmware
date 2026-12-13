// 功能：功能未能确认；可见对 RAND_bytes、SSL_is_dtls 的调用。
// rea decompile_all
// name: FUN_0045823c
// address: 0x45823c
// body: available
// range: 0x45823c-0x4583ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0045823c(SSL *param_1,uchar *param_2,uint *param_3)

{
  undefined2 uVar1;
  int iVar2;
  void *parg;
  BIO *bp;
  uchar *d;
  EVP_MD *evp_md;
  char *format;
  void *pvVar3;
  size_t local_8;
  
  local_8 = 0;
  if (DAT_004947b8 == 0) {
    iVar2 = RAND_bytes(&DAT_004947bc,0x10);
    if (iVar2 < 1) {
      format = "error setting random cookie secret\n";
      goto LAB_00458290;
    }
    DAT_004947b8 = 1;
  }
  iVar2 = SSL_is_dtls(param_1);
  if (iVar2 == 0) {
    parg = (void *)0x0;
    pvVar3 = ourpeer;
  }
  else {
    parg = (void *)BIO_ADDR_new();
    if (parg == (void *)0x0) {
      BIO_printf(bio_err,"memory full\n");
      return 0;
    }
    bp = SSL_get_rbio(param_1);
    BIO_ctrl(bp,0x2e,0,parg);
    pvVar3 = parg;
  }
  iVar2 = BIO_ADDR_rawaddress(pvVar3,0,&local_8);
  if (iVar2 != 0) {
    if (local_8 == 0) {
      OPENSSL_die("assertion failed: length != 0","apps/s_cb.c",0x2de);
    }
    uVar1 = BIO_ADDR_rawport(pvVar3);
    local_8 = local_8 + 2;
    d = (uchar *)FUN_00451df8(local_8,"cookie generate buffer");
    *(undefined2 *)d = uVar1;
    BIO_ADDR_rawaddress(pvVar3,d + 2,0);
    evp_md = EVP_sha1();
    HMAC(evp_md,&DAT_004947bc,0x10,d,local_8,param_2,param_3);
    CRYPTO_free(d);
    BIO_ADDR_free(parg);
    return 1;
  }
  format = "Failed getting peer address\n";
LAB_00458290:
  BIO_printf(bio_err,format);
  return 0;
}

