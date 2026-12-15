// 功能：功能未能确认；可见对 lseek64、close 的调用。
// rea decompile_all
// name: FUN_0040a2c8
// address: 0x40a2c8
// body: available
// range: 0x40a2c8-0x40a373 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb4c835c8d93c0163b342aca6be3c9107606bd5d85f7ac4fc39e7e6b1188ce82
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0040a2c8(int param_1)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  __off64_t _Var4;
  ulong uVar5;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0x61746164;
  lVar2 = DAT_0041f5b8;
  if (0x7fffffff < DAT_0041f5b8) {
    lVar2 = 0x7fffffff;
  }
  lVar1 = DAT_0041f5b8 + 0x24;
  local_4 = (undefined4)lVar2;
  if (0x7fffffff < lVar1) {
    lVar1 = 0x7fffffff;
  }
  local_c = (undefined4)lVar1;
  _Var4 = lseek64(param_1,4,0);
  if (_Var4 == 4) {
    FUN_0040a200(param_1,&local_c,4);
  }
  uVar5 = lseek64(param_1,0x24,0);
  if (uVar5 == 0x24) {
    uVar5 = FUN_0040a200(param_1,&local_8,8);
  }
  if (param_1 != 1) {
    uVar3 = close(param_1);
    uVar5 = (ulong)uVar3;
  }
  return uVar5;
}

