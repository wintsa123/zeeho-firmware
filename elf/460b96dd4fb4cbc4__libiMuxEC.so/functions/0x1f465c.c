// 功能：功能未能确认；可见对 BIO_method_type、BIO_ctrl 的调用。
// rea decompile_all
// name: FUN_001f465c
// address: 0x1f465c
// body: available
// range: 0x1f465c-0x1f465f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001f465c(SSL *param_1,int param_2)

{
  int iVar1;
  BIO_METHOD *type;
  BIO *pBVar2;
  BIO *pBVar3;
  long lVar4;
  
  if (((param_1->rbio == (BIO *)0x0) || (iVar1 = BIO_method_type(param_1->rbio), iVar1 != 0x505)) ||
     (lVar4 = BIO_ctrl(param_1->rbio,0x69,0,(void *)0x0), param_2 != (int)lVar4)) {
    type = BIO_s_socket();
    pBVar2 = BIO_new(type);
    if (pBVar2 == (BIO *)0x0) {
      ERR_put_error(0x14,0xc4,7,"ssl_lib.c",0x2f8);
      return 0;
    }
    BIO_int_ctrl(pBVar2,0x68,0,param_2);
    pBVar3 = SSL_get_rbio(param_1);
    SSL_set_bio(param_1,pBVar3,pBVar2);
  }
  else {
    pBVar2 = SSL_get_rbio(param_1);
    pBVar3 = SSL_get_rbio(param_1);
    SSL_set_bio(param_1,pBVar2,pBVar3);
  }
  return 1;
}

