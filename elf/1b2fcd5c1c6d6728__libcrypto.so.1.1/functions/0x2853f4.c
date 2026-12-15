// 功能：功能未能确认；可见对 OPENSSL_buf2hexstr、X509V3_add_value 的调用。
// rea decompile_all
// name: FUN_002853f4
// address: 0x2853f4
// body: available
// range: 0x2853f4-0x2854af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


stack_st_CONF_VALUE *
FUN_002853f4(undefined8 param_1,undefined8 *param_2,stack_st_CONF_VALUE *param_3)

{
  int *piVar1;
  char *pcVar2;
  stack_st_CONF_VALUE *local_8;
  
  piVar1 = (int *)*param_2;
  local_8 = param_3;
  if (piVar1 != (int *)0x0) {
    pcVar2 = (char *)OPENSSL_buf2hexstr(*(undefined8 *)(piVar1 + 2),(long)*piVar1);
    X509V3_add_value("keyid",pcVar2,&local_8);
    CRYPTO_free(pcVar2);
  }
  if ((GENERAL_NAMES *)param_2[1] != (GENERAL_NAMES *)0x0) {
    local_8 = i2v_GENERAL_NAMES((X509V3_EXT_METHOD *)0x0,(GENERAL_NAMES *)param_2[1],local_8);
  }
  piVar1 = (int *)param_2[2];
  if (piVar1 != (int *)0x0) {
    pcVar2 = (char *)OPENSSL_buf2hexstr(*(undefined8 *)(piVar1 + 2),(long)*piVar1);
    X509V3_add_value("serial",pcVar2,&local_8);
    CRYPTO_free(pcVar2);
  }
  return local_8;
}

