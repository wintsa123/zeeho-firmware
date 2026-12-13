// 功能：功能未能确认；可见对 CRYPTO_THREAD_run_once、CRYPTO_THREAD_write_lock 的调用。
// rea decompile_all
// name: OPENSSL_init_crypto
// address: 0x22a9b8
// body: available
// range: 0x22a9b8-0x22ac83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool OPENSSL_init_crypto(uint param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  
  if (DAT_003109c0 == 0) {
    iVar1 = CRYPTO_THREAD_run_once(&DAT_003109d0,FUN_0022a794);
    if ((((((iVar1 != 0) && (DAT_003109bc != 0)) &&
          (((param_1 >> 0x12 & 1) != 0 ||
           ((iVar1 = CRYPTO_THREAD_run_once(&DAT_003109d4,&LAB_0022a5b0), iVar1 != 0 &&
            (DAT_00310968 != 0)))))) &&
         (((param_1 & 1) == 0 ||
          ((iVar1 = CRYPTO_THREAD_run_once(&DAT_003109d8,&LAB_0022a5c0), iVar1 != 0 &&
           (DAT_0031096c != 0)))))) &&
        (((((param_1 >> 1 & 1) == 0 ||
           ((iVar1 = CRYPTO_THREAD_run_once(&DAT_003109d8,FUN_0022a770), iVar1 != 0 &&
            (DAT_003109ac != 0)))) &&
          (((param_1 >> 4 & 1) == 0 ||
           ((iVar1 = CRYPTO_THREAD_run_once(&DAT_003109dc,&LAB_0022a5d0), iVar1 != 0 &&
            (DAT_00310970 != 0)))))) &&
         (((((param_1 >> 2 & 1) == 0 ||
            ((iVar1 = CRYPTO_THREAD_run_once(&DAT_003109dc,FUN_0022a750), iVar1 != 0 &&
             (DAT_003109a4 != 0)))) &&
           (((param_1 >> 5 & 1) == 0 ||
            ((iVar1 = CRYPTO_THREAD_run_once(&DAT_003109e0,&LAB_0022a5d0), iVar1 != 0 &&
             (DAT_00310970 != 0)))))) &&
          (((param_1 >> 3 & 1) == 0 ||
           ((iVar1 = CRYPTO_THREAD_run_once(&DAT_003109e0,FUN_0022a730), iVar1 != 0 &&
            (DAT_003109a0 != 0)))))))))) &&
       ((((param_1 >> 0x11 & 1) == 0 || (iVar1 = FUN_0026a5c8(), iVar1 != 0)) &&
        (((param_1 >> 7 & 1) == 0 ||
         ((iVar1 = CRYPTO_THREAD_run_once(&DAT_003109e4,FUN_0022a710), iVar1 != 0 &&
          (DAT_0031099c != 0)))))))) {
      if ((param_1 >> 6 & 1) != 0) {
        CRYPTO_THREAD_write_lock(DAT_003109b0);
        if (param_2 == (undefined8 *)0x0) {
          DAT_00310990 = 0;
        }
        else {
          DAT_00310990 = *param_2;
        }
        iVar2 = CRYPTO_THREAD_run_once(&DAT_003109e4,FUN_0022a6e0);
        iVar1 = 0;
        if (iVar2 != 0) {
          iVar1 = DAT_00310998;
        }
        CRYPTO_THREAD_unlock(DAT_003109b0);
        if (iVar1 == 0) {
          return false;
        }
      }
      if ((((((param_1 >> 8 & 1) == 0) ||
            ((iVar1 = CRYPTO_THREAD_run_once(&DAT_003109e8,FUN_0022a6b0), iVar1 != 0 &&
             (DAT_0031098c != 0)))) &&
           (((param_1 >> 0xb & 1) == 0 ||
            ((iVar1 = CRYPTO_THREAD_run_once(&DAT_003109ec,FUN_0022a690), iVar1 != 0 &&
             (DAT_00310984 != 0)))))) &&
          (((param_1 >> 9 & 1) == 0 ||
           ((iVar1 = CRYPTO_THREAD_run_once(&DAT_003109f0,FUN_0022a670), iVar1 != 0 &&
            (DAT_00310980 != 0)))))) &&
         (((param_1 >> 10 & 1) == 0 ||
          ((iVar1 = CRYPTO_THREAD_run_once(&DAT_003109f4,FUN_0022a650), iVar1 != 0 &&
           (DAT_0031097c != 0)))))) {
        if ((param_1 & 0xfe00) != 0) {
          ENGINE_register_all_complete();
        }
        if ((param_1 >> 0x10 & 1) == 0) {
          return true;
        }
        iVar1 = CRYPTO_THREAD_run_once(&DAT_003109f8,&LAB_0022a5e0);
        if (iVar1 != 0) {
          return DAT_00310978 != 0;
        }
      }
    }
  }
  else if ((param_1 >> 0x12 & 1) == 0) {
    ERR_put_error(0xf,0x74,0x46,"crypto/init.c",0x249);
  }
  return false;
}

