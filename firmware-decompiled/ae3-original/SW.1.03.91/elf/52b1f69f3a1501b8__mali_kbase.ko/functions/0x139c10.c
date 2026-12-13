// 功能：功能未能确认；可见对 _mcount、kbase_pm_context_active 的调用。
// rea decompile_all
// name: kbase_pm_set_policy
// address: 0x139c10
// body: available
// range: 0x139c10-0x139ceb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbase_pm_set_policy(long param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  code *pcVar3;
  long lVar4;
  
  lVar1 = param_1 + 0x2fb0;
  _mcount();
  kbase_pm_context_active(param_1);
  mutex_lock(param_1 + 0x470);
  mutex_lock(param_1 + 0xe8);
  uVar2 = _raw_spin_lock_irqsave(lVar1);
  lVar4 = *(long *)(param_1 + 0x168);
  *(undefined8 *)(param_1 + 0x168) = 0;
  _raw_spin_unlock_irqrestore(lVar1,uVar2);
  pcVar3 = *(code **)(lVar4 + 0x10);
  if (pcVar3 != (code *)0x0) {
    (*pcVar3)(param_1);
  }
  if (*(code **)(param_2 + 8) != (code *)0x0) {
    (**(code **)(param_2 + 8))(param_1);
  }
  uVar2 = _raw_spin_lock_irqsave(lVar1);
  *(long *)(param_1 + 0x168) = param_2;
  _raw_spin_unlock_irqrestore(lVar1,uVar2);
  kbase_pm_update_active(param_1);
  kbase_pm_update_cores_state(param_1);
  mutex_unlock(param_1 + 0xe8);
  mutex_unlock(param_1 + 0x470);
  kbase_pm_context_idle(param_1);
  return;
}

