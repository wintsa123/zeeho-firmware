// 功能：功能未能确认；可见对 SSL_CTX_use_certificate_file、BIO_printf 的调用。
// rea decompile_all
// name: FUN_00457594
// address: 0x457594
// body: available
// range: 0x457594-0x457677 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00457594(SSL_CTX *param_1,char *param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == (char *)0x0) {
LAB_004575a8:
    uVar2 = 1;
  }
  else {
    iVar1 = SSL_CTX_use_certificate_file(param_1,param_2,1);
    if (iVar1 < 1) {
      BIO_printf(bio_err,"unable to get certificate from \'%s\'\n",param_2);
    }
    else {
      if (param_3 == (char *)0x0) {
        param_3 = param_2;
      }
      iVar1 = SSL_CTX_use_PrivateKey_file(param_1,param_3,1);
      if (0 < iVar1) {
        iVar1 = SSL_CTX_check_private_key(param_1);
        if (iVar1 == 0) {
          BIO_printf(bio_err,"Private key does not match the certificate public key\n");
          return 0;
        }
        goto LAB_004575a8;
      }
      BIO_printf(bio_err,"unable to get private key from \'%s\'\n",param_3);
    }
    ERR_print_errors(bio_err);
    uVar2 = 0;
  }
  return uVar2;
}

