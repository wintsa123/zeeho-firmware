// 功能：功能未能确认；可见对 _mcount、kbase_pm_request_gpu_cycle_counter 的调用。
// rea decompile_all
// name: kbase_backend_get_gpu_time
// address: 0x139cf0
// body: available
// range: 0x139cf0-0x139ddb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbase_backend_get_gpu_time(undefined8 param_1,ulong *param_2,ulong *param_3,long param_4)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  
  _mcount();
  kbase_pm_request_gpu_cycle_counter(param_1);
  if (param_2 != (ulong *)0x0) {
    do {
      uVar1 = kbase_reg_read(param_1,0x94);
      uVar3 = kbase_reg_read(param_1,0x90);
      *param_2 = uVar3 & 0xffffffff;
      uVar2 = kbase_reg_read(param_1,0x94);
    } while (uVar1 != uVar2);
    *param_2 = *param_2 | (ulong)uVar1 << 0x20;
  }
  if (param_3 != (ulong *)0x0) {
    do {
      uVar1 = kbase_reg_read(param_1,0x9c);
      uVar3 = kbase_reg_read(param_1,0x98);
      *param_3 = uVar3 & 0xffffffff;
      uVar2 = kbase_reg_read(param_1,0x9c);
    } while (uVar1 != uVar2);
    *param_3 = *param_3 | (ulong)uVar1 << 0x20;
  }
  if (param_4 != 0) {
    getrawmonotonic64(param_4);
  }
  kbase_pm_release_gpu_cycle_counter(param_1);
  return;
}

