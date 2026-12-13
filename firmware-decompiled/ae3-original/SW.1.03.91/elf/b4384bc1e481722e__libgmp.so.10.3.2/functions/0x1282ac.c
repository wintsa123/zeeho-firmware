// 功能：功能未能确认；可见对 LZCOUNT、SUB168 的调用。
// rea decompile_all
// name: __gmpn_sizeinbase
// address: 0x1282ac
// body: available
// range: 0x1282ac-0x128313 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong __gmpn_sizeinbase(long param_1,long param_2,uint param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  
  if (param_2 == 0) {
    uVar3 = 1;
  }
  else {
    uVar4 = param_2 * 0x40 - LZCOUNT(*(undefined8 *)(param_1 + param_2 * 8 + -8));
    if ((param_3 - 1 & param_3) == 0) {
      uVar5 = (ulong)*(int *)(__gmpn_bases + (long)(int)param_3 * 0x28 + 0x18);
      uVar3 = 0;
      if (uVar5 != 0) {
        uVar3 = ((uVar5 - 1) + uVar4) / uVar5;
      }
    }
    else {
      auVar1._8_8_ = 0;
      auVar1._0_8_ = *(long *)(__gmpn_bases + (long)(int)param_3 * 0x28 + 8) + 1;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uVar4;
      uVar3 = SUB168(auVar1 * auVar2,8) + 1;
    }
  }
  return uVar3;
}

