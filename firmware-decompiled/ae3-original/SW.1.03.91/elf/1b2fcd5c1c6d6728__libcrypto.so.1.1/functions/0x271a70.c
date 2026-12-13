// 功能：功能未能确认；可见对 CRYPTO_zalloc、UI_create_method 的调用。
// rea decompile_all
// name: UI_UTIL_wrap_read_pem_callback
// address: 0x271a70
// body: available
// range: 0x271a70-0x271b87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


UI_METHOD * UI_UTIL_wrap_read_pem_callback(undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 *ptr;
  UI_METHOD *method;
  
  ptr = (undefined8 *)CRYPTO_zalloc(0x10,"crypto/ui/ui_util.c",0x92);
  if ((ptr == (undefined8 *)0x0) ||
     (method = UI_create_method("PEM password callback wrapper"), method == (UI_METHOD *)0x0)) {
    method = (UI_METHOD *)0x0;
  }
  else {
    iVar1 = UI_method_set_opener(method,(opener *)&LAB_00271780);
    if ((((-1 < iVar1) && (iVar1 = UI_method_set_reader(method,FUN_002718ec), -1 < iVar1)) &&
        (iVar1 = UI_method_set_writer(method,(writer *)&LAB_00271788), -1 < iVar1)) &&
       (((iVar1 = UI_method_set_closer(method,(closer *)&LAB_00271934), -1 < iVar1 &&
         (iVar1 = CRYPTO_THREAD_run_once(&DAT_0031204c,FUN_002717a4), iVar1 != 0)) &&
        ((DAT_00312048 != 0 && (iVar1 = UI_method_set_ex_data(method,DAT_0030e310,ptr), -1 < iVar1))
        )))) {
      *ptr = param_1;
      *(undefined4 *)(ptr + 1) = param_2;
      return method;
    }
  }
  UI_destroy_method(method);
  CRYPTO_free(ptr);
  return (UI_METHOD *)0x0;
}

