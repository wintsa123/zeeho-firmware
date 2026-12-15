// 功能：功能未能确认；可见对 _mcount、kbase_hwaccess_pm_resume 的调用。
// rea decompile_all
// name: kbase_pm_resume
// address: 0x1103d8
// body: available
// range: 0x1103d8-0x11045f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbase_pm_resume(long param_1)

{
  undefined8 uVar1;
  
  _mcount();
  kbase_hwaccess_pm_resume(param_1);
  kbase_pm_context_active_handle_suspend(param_1,0);
  kbase_resume_suspended_soft_jobs(param_1);
  kbasep_js_resume(param_1);
  kbase_pm_context_idle(param_1);
  uVar1 = _raw_spin_lock_irqsave(param_1 + 0x2fb0);
  kbase_hwcnt_context_enable(*(undefined8 *)(param_1 + 0x2ab0));
  _raw_spin_unlock_irqrestore(param_1 + 0x2fb0,uVar1);
  kbase_vinstr_resume(*(undefined8 *)(param_1 + 0x2ac0));
  return;
}

