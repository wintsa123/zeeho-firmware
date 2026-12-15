// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: kbase_pm_wait_for_desired_state
// address: 0x1385f0
// body: available
// range: 0x1385f0-0x138683 inclusive
// range: 0x138688-0x13869b inclusive
// range: 0x1386a0-0x138727 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void kbase_pm_wait_for_desired_state(long param_1)

{
  long lVar1;
  long lVar2;
  char cVar3;
  undefined8 uVar4;
  long lVar5;
  undefined1 auStack_28 [40];
  
  lVar1 = param_1 + 0x2fb0;
  _mcount();
  uVar4 = _raw_spin_lock_irqsave(lVar1);
  kbase_pm_update_state(param_1);
  _raw_spin_unlock_irqrestore(lVar1,uVar4);
  lVar2 = _jiffies;
  uVar4 = _raw_spin_lock_irqsave(lVar1);
  cVar3 = FUN_00136ff0(param_1);
  _raw_spin_unlock_irqrestore(lVar1,uVar4);
  if (cVar3 == '\0') {
    init_wait_entry(auStack_28,0);
    while( true ) {
      lVar5 = prepare_to_wait_event(param_1 + 0x198,auStack_28,0x82);
      uVar4 = _raw_spin_lock_irqsave(lVar1);
      cVar3 = FUN_00136ff0(param_1);
      _raw_spin_unlock_irqrestore(lVar1,uVar4);
      if (cVar3 != '\0') {
        finish_wait(param_1 + 0x198,auStack_28);
        return;
      }
      if (lVar5 != 0) break;
      schedule();
    }
    if (((int)lVar5 < 0) && ((lVar2 - _jiffies) + 0x4e2 < 0)) {
      FUN_00136bd8(param_1);
    }
  }
  return;
}

