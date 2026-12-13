// 功能：功能未能确认；可见对 _nc_doalloc、vsnprintf 的调用。
// rea decompile_all
// name: _nc_printf_string_sp
// address: 0x120e44
// body: available
// range: 0x120e44-0x120f23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * _nc_printf_string_sp(long param_1,char *param_2,undefined8 *param_3)

{
  short sVar1;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (param_2 == (char *)0x0) {
    if (_DAT_0014b208 == (char *)0x0) {
      return (char *)0x0;
    }
    free(_DAT_0014b208);
    _DAT_0014b208 = (char *)0x0;
    _DAT_0014b210 = 0;
    return (char *)0x0;
  }
  sVar1 = *(short *)(param_1 + 0x76);
  if (_DAT_0014b35c < *(short *)(param_1 + 0x74)) {
    _DAT_0014b35c = (int)*(short *)(param_1 + 0x74);
    if (_DAT_0014b358 < sVar1) goto LAB_00120eb0;
  }
  else {
    if (sVar1 <= _DAT_0014b358) goto LAB_00120e90;
LAB_00120eb0:
    _DAT_0014b358 = (int)sVar1;
  }
  _DAT_0014b210 = (long)(_DAT_0014b35c + _DAT_0014b358 * _DAT_0014b35c) + 1;
  _DAT_0014b208 = (char *)_nc_doalloc();
LAB_00120e90:
  if (_DAT_0014b208 == (char *)0x0) {
    return (char *)0x0;
  }
  local_20 = *param_3;
  uStack_18 = param_3[1];
  local_10 = param_3[2];
  uStack_8 = param_3[3];
  vsnprintf(_DAT_0014b208,_DAT_0014b210,param_2,&local_20);
  return _DAT_0014b208;
}

