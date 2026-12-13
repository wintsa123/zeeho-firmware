// 功能：功能未能确认；可见对 __gmp_invalid_operation、__gmp_extract_double 的调用。
// rea decompile_all
// name: __gmpf_cmp_d
// address: 0x10fa50
// body: available
// range: 0x10fa50-0x10faeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong __gmpf_cmp_d(double param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [4];
  undefined4 local_14;
  long local_10;
  undefined1 *local_8;
  
  if (((ushort)((ulong)param_1 >> 0x30) & 0x7ff0) == 0x7ff0) {
    if (((ulong)param_1 & 0xfffffffffffff) == 0) {
      uVar1 = 1;
      if (0.0 <= param_1) {
        uVar1 = 0xffffffff;
      }
      return (ulong)uVar1;
    }
    param_1 = (double)__gmp_invalid_operation();
  }
  if (param_1 == 0.0) {
    uVar3 = (ulong)*(uint *)(param_2 + 4);
  }
  else {
    local_8 = auStack_28;
    local_14 = 2;
    if (param_1 < 0.0) {
      local_14 = 0xfffffffe;
      param_1 = -param_1;
    }
    iVar2 = __gmp_extract_double(param_1);
    local_10 = (long)iVar2;
    uVar3 = __gmpf_cmp(param_2,auStack_18);
  }
  return uVar3;
}

