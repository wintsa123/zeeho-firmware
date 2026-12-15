// 功能：功能未能确认；可见对 ERR_lib_error_string、BIO_snprintf 的调用。
// rea decompile_all
// name: ERR_error_string_n
// address: 0x2135a0
// body: available
// range: 0x2135a0-0x2136d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ERR_error_string_n(ulong e,char *buf,size_t len)

{
  char *param0;
  char *param0_00;
  char *param0_01;
  size_t sVar1;
  ulong param3;
  ulong param3_00;
  char acStack_c0 [64];
  char acStack_80 [64];
  char acStack_40 [64];
  
  if (len == 0) {
    return;
  }
  param3 = e >> 0x18 & 0xff;
  param0 = ERR_lib_error_string(e);
  if (param0 == (char *)0x0) {
    param0 = acStack_c0;
    BIO_snprintf(param0,0x40,"lib(%lu)",param3);
  }
  param3_00 = e >> 0xc & 0xfff;
  param0_00 = ERR_func_error_string(e);
  if (param0_00 == (char *)0x0) {
    param0_00 = acStack_80;
    BIO_snprintf(param0_00,0x40,"func(%lu)",param3_00);
  }
  param0_01 = ERR_reason_error_string(e);
  if (param0_01 == (char *)0x0) {
    param0_01 = acStack_40;
    BIO_snprintf(param0_01,0x40,"reason(%lu)",e & 0xfff);
  }
  BIO_snprintf(buf,len,"error:%08lX:%s:%s:%s",e,param0,param0_00,param0_01);
  sVar1 = strlen(buf);
  if (sVar1 == len - 1) {
    BIO_snprintf(buf,len,"err:%lx:%lx:%lx:%lx",e,param3,param3_00,e & 0xfff);
  }
  return;
}

