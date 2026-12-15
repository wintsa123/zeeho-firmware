// 功能：功能未能确认；可见对 TS_REQ_get_version、BIO_printf 的调用。
// rea decompile_all
// name: TS_REQ_print_bio
// address: 0x26bc00
// body: available
// range: 0x26bc00-0x26bd13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 TS_REQ_print_bio(BIO *param_1,long param_2)

{
  char *param2;
  int param2_00;
  long lVar1;
  
  if (param_2 == 0) {
    return 0;
  }
  param2_00 = TS_REQ_get_version(param_2);
  BIO_printf(param_1,"Version: %d\n",param2_00);
  TS_MSG_IMPRINT_print_bio(param_1,*(undefined8 *)(param_2 + 8));
  BIO_printf(param_1,"Policy OID: ");
  lVar1 = TS_REQ_get_policy_id(param_2);
  if (lVar1 == 0) {
    BIO_printf(param_1,"unspecified\n");
  }
  else {
    TS_OBJ_print_bio(param_1,lVar1);
  }
  BIO_printf(param_1,"Nonce: ");
  if (*(long *)(param_2 + 0x18) == 0) {
    BIO_printf(param_1,"unspecified");
  }
  else {
    TS_ASN1_INTEGER_print_bio(param_1);
  }
  BIO_write(param_1,&DAT_002c779c,1);
  param2 = "yes";
  if (*(int *)(param_2 + 0x20) == 0) {
    param2 = "no";
  }
  BIO_printf(param_1,"Certificate required: %s\n",param2);
  TS_ext_print_bio(param_1,*(undefined8 *)(param_2 + 0x28));
  return 1;
}

