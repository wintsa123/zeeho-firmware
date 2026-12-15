// 功能：功能未能确认；可见对 _mcount、kbase_pm_wait_for_desired_state 的调用。
// rea decompile_all
// name: FUN_00135eb8
// address: 0x135eb8
// body: available
// range: 0x135eb8-0x13601b inclusive
// range: 0x136020-0x13602b inclusive
// range: 0x136030-0x136043 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00135eb8(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  code *pcVar4;
  char cVar5;
  undefined8 uVar6;
  long lVar7;
  
  lVar7 = param_1 + -0x2a8;
  _mcount();
  if (platform_power_down_only == '\0') {
    kbase_pm_wait_for_desired_state(lVar7);
  }
  lVar1 = param_1 + 0x1c8;
  lVar2 = param_1 + -0x1c0;
  mutex_lock(lVar1);
  mutex_lock(lVar2);
  lVar3 = param_1 + 0x2d08;
  if (*(char *)(param_1 + -0xe) == '\0') {
    uVar6 = _raw_spin_lock_irqsave(lVar3);
    if (*(long *)(param_1 + 0x78) != 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0x136044);
      (*pcVar4)();
    }
    _raw_spin_unlock_irqrestore(lVar3,uVar6);
    cVar5 = kbase_pm_clock_off(lVar7,*(undefined1 *)(param_1 + -0xd));
    if (cVar5 == '\0') {
      mutex_unlock(lVar2);
      mutex_unlock(lVar1);
      kbase_flush_mmu_wqs(lVar7);
      mutex_lock(lVar1);
      mutex_lock(lVar2);
      if (*(char *)(param_1 + -0xe) == '\0') {
        cVar5 = kbase_pm_clock_off(lVar7,*(undefined1 *)(param_1 + -0xd));
        if (cVar5 == '\0') {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(0x800,0x13601c);
          (*pcVar4)();
        }
      }
      else {
        kbase_pm_clock_on(lVar7,0);
      }
    }
  }
  uVar6 = _raw_spin_lock_irqsave(lVar3);
  *(undefined1 *)(param_1 + -0x10) = 0;
  if (*(char *)(param_1 + -0xe) != '\0') {
    *(undefined1 *)(param_1 + -0xe) = 0;
    *(undefined1 *)(param_1 + 0x88) = 1;
    kbase_pm_update_state(lVar7);
    kbase_pm_update_cores_state_nolock(lVar7);
    kbase_backend_slot_update(lVar7);
  }
  _raw_spin_unlock_irqrestore(lVar3,uVar6);
  mutex_unlock(lVar2);
  mutex_unlock(lVar1);
  __wake_up(param_1 + 0x20,3,1,0);
  return;
}

