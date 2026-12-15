// 功能：功能未能确认；可见对 OPENSSL_init_crypto、CRYPTO_THREAD_run_once 的调用。
// rea decompile_all
// name: OPENSSL_init_ssl
// address: 0x130008
// body: available
// range: 0x130008-0x1300f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool OPENSSL_init_ssl(ulong param_1)

{
  int iVar1;
  
  if (DAT_0017d68c == 0) {
    iVar1 = OPENSSL_init_crypto(param_1 | 0x4c);
    if ((((iVar1 != 0) && (iVar1 = CRYPTO_THREAD_run_once(&DAT_0017d694,FUN_0012fe24), iVar1 != 0))
        && (DAT_0017d688 != 0)) &&
       ((((uint)param_1 >> 0x14 & 1) == 0 ||
        ((iVar1 = CRYPTO_THREAD_run_once(&DAT_0017d698,&LAB_0012fdf0), iVar1 != 0 &&
         (DAT_0017d678 != 0)))))) {
      if (((uint)param_1 >> 0x15 & 1) == 0) {
        return true;
      }
      iVar1 = CRYPTO_THREAD_run_once(&DAT_0017d698,FUN_0012fe00);
      if (iVar1 != 0) {
        return DAT_0017d680 != 0;
      }
    }
  }
  else if (DAT_0017d690 == 0) {
    DAT_0017d690 = 1;
    ERR_put_error(0x14,0x156,0x46,"ssl/ssl_init.c",0xc0);
    return false;
  }
  return false;
}

