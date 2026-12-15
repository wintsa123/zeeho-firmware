// 功能：功能未能确认；可见对 CONF_modules_finish、sk_num 的调用。
// rea decompile_all
// name: CONF_modules_unload
// address: 0x276fc8
// body: available
// range: 0x276fc8-0x2770db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CONF_modules_unload(int all)

{
  int iVar1;
  undefined8 *ptr;
  long *ptr_00;
  
  CONF_modules_finish();
  iVar1 = sk_num(DAT_003604e8);
  iVar1 = iVar1 + -1;
  if (-1 < iVar1) {
    if (all == 0) {
      do {
        ptr_00 = sk_value(DAT_003604e8,iVar1);
        if (((int)ptr_00[4] < 1) && (*ptr_00 != 0)) {
          sk_delete(DAT_003604e8,iVar1);
          if ((DSO *)*ptr_00 != (DSO *)0x0) {
            DSO_free((DSO *)*ptr_00);
          }
          CRYPTO_free((void *)ptr_00[1]);
          CRYPTO_free(ptr_00);
        }
        iVar1 = iVar1 + -1;
      } while (iVar1 != -1);
    }
    else {
      do {
        while( true ) {
          ptr = sk_value(DAT_003604e8,iVar1);
          sk_delete(DAT_003604e8,iVar1);
          if ((DSO *)*ptr != (DSO *)0x0) break;
          iVar1 = iVar1 + -1;
          CRYPTO_free((void *)ptr[1]);
          CRYPTO_free(ptr);
          if (iVar1 == -1) goto LAB_00277058;
        }
        DSO_free((DSO *)*ptr);
        iVar1 = iVar1 + -1;
        CRYPTO_free((void *)ptr[1]);
        CRYPTO_free(ptr);
      } while (iVar1 != -1);
    }
  }
LAB_00277058:
  iVar1 = sk_num(DAT_003604e8);
  if (iVar1 == 0) {
    sk_free(DAT_003604e8);
    DAT_003604e8 = (_STACK *)0x0;
  }
  return;
}

