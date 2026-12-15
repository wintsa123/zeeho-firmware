// 功能：功能未能确认；可见对 ASN1_INTEGER_get、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_0024f33c
// address: 0x24f33c
// body: available
// range: 0x24f33c-0x24f403 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0024f33c(undefined8 *param_1,long *param_2,long *param_3,int *param_4)

{
  long lVar1;
  int reason;
  int line;
  
  if (param_1 == (undefined8 *)0x0) {
    return 0;
  }
  lVar1 = FUN_0024e280(*param_1);
  *param_2 = lVar1;
  if (lVar1 == 0) {
    return 0;
  }
  lVar1 = FUN_0024e280(param_1[4]);
  *param_3 = lVar1;
  if (lVar1 == 0) {
    return 0;
  }
  if ((ASN1_INTEGER *)param_1[2] == (ASN1_INTEGER *)0x0) {
    *param_4 = 0x14;
  }
  else {
    lVar1 = ASN1_INTEGER_get((ASN1_INTEGER *)param_1[2]);
    *param_4 = (int)lVar1;
    if ((int)lVar1 < 0) {
      line = 0x2c0;
      reason = 0x96;
      goto LAB_0024f3ac;
    }
  }
  if (((ASN1_INTEGER *)param_1[3] == (ASN1_INTEGER *)0x0) ||
     (lVar1 = ASN1_INTEGER_get((ASN1_INTEGER *)param_1[3]), lVar1 == 1)) {
    return 1;
  }
  line = 0x2cc;
  reason = 0x8b;
LAB_0024f3ac:
  ERR_put_error(4,0x97,reason,"crypto/rsa/rsa_ameth.c",line);
  return 0;
}

