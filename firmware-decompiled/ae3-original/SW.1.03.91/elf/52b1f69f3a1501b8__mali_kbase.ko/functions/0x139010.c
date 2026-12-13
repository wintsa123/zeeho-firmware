// 功能：功能未能确认；可见对 _mcount、kbase_pm_enable_interrupts 的调用。
// rea decompile_all
// name: kbase_pm_clock_on
// address: 0x139010
// body: available
// range: 0x139010-0x139083 inclusive
// range: 0x139088-0x13913b inclusive
// range: 0x139140-0x13914b inclusive
// range: 0x139150-0x1391b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbase_pm_clock_on(long param_1,char param_2)

{
  int iVar1;
  undefined8 uVar2;
  code *pcVar3;
  long lVar4;
  
  _mcount();
  if (*(char *)(param_1 + 0x1b0) != '\0') {
    if (*(char *)(param_1 + 0x2e54) != '\0') {
      kbase_pm_enable_interrupts(param_1);
    }
    *(undefined1 *)(param_1 + 0x2e54) = 0;
    return;
  }
  *(undefined1 *)(param_1 + 0x2e54) = 0;
  if (param_2 == '\0') {
    pcVar3 = *(code **)(param_1 + 0x2e0);
    if (pcVar3 == (code *)0x0) {
      uVar2 = _raw_spin_lock_irqsave(param_1 + 0x2fb0);
      *(undefined1 *)(param_1 + 0x1b0) = 1;
      _raw_spin_unlock_irqrestore(param_1 + 0x2fb0,uVar2);
      goto LAB_001390c4;
    }
LAB_00139090:
    iVar1 = (*pcVar3)(param_1);
    uVar2 = _raw_spin_lock_irqsave(param_1 + 0x2fb0);
    *(undefined1 *)(param_1 + 0x1b0) = 1;
    _raw_spin_unlock_irqrestore(param_1 + 0x2fb0,uVar2);
    if (iVar1 == 0) goto LAB_001390c4;
  }
  else {
    if (*(code **)(param_1 + 0x2f8) != (code *)0x0) {
      (**(code **)(param_1 + 0x2f8))(param_1);
      return;
    }
    pcVar3 = *(code **)(param_1 + 0x2e0);
    if (pcVar3 != (code *)0x0) goto LAB_00139090;
    uVar2 = _raw_spin_lock_irqsave(param_1 + 0x2fb0);
    *(undefined1 *)(param_1 + 0x1b0) = 1;
    _raw_spin_unlock_irqrestore(param_1 + 0x2fb0,uVar2);
  }
  kbase_pm_init_hw(param_1,1);
LAB_001390c4:
  lVar4 = param_1 + 0x2fb0;
  mutex_lock(param_1 + 0x2fb8);
  uVar2 = _raw_spin_lock_irqsave(lVar4);
  kbase_ctx_sched_restore_all_as(param_1);
  _raw_spin_unlock_irqrestore(lVar4,uVar2);
  mutex_unlock(param_1 + 0x2fb8);
  kbase_pm_enable_interrupts(param_1);
  uVar2 = _raw_spin_lock_irqsave(lVar4);
  *(undefined1 *)(param_1 + 0x330) = 1;
  kbase_pm_update_state(param_1);
  _raw_spin_unlock_irqrestore(lVar4,uVar2);
  return;
}

