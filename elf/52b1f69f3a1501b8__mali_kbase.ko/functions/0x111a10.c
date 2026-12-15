// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: kbase_hwcnt_accumulator_acquire
// address: 0x111a10
// body: available
// range: 0x111a10-0x111b23 inclusive
// range: 0x111b28-0x111b53 inclusive
// range: 0x111b58-0x111beb inclusive
// range: 0x111bf0-0x111bf3 inclusive
// range: 0x111bf8-0x111bfb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int kbase_hwcnt_accumulator_acquire(long *param_1,undefined8 *param_2)

{
  long *plVar1;
  long *plVar2;
  code *pcVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  
  _mcount();
  if (param_1 == (long *)0x0 || param_2 == (undefined8 *)0x0) {
    iVar4 = -0x16;
  }
  else {
    plVar1 = param_1 + 3;
    plVar2 = param_1 + 1;
    mutex_lock(plVar1);
    uVar5 = _raw_spin_lock_irqsave(plVar2);
    if ((char)param_1[8] == '\0') {
      *(undefined1 *)(param_1 + 8) = 1;
      _raw_spin_unlock_irqrestore(plVar2,uVar5);
      mutex_unlock(plVar1);
      if ((char)param_1[8] == '\0') {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0x111bec);
        (*pcVar3)();
      }
      iVar4 = (**(code **)(*param_1 + 0x10))(*(undefined8 *)(*param_1 + 8),param_1 + 9);
      if (iVar4 == 0) {
        *(undefined4 *)(param_1 + 10) = 0;
        iVar4 = kbase_hwcnt_enable_map_alloc(*(undefined8 *)*param_1,param_1 + 0xb);
        if (iVar4 == 0) {
          *(undefined1 *)(param_1 + 0xd) = 0;
          iVar4 = kbase_hwcnt_dump_buffer_alloc(*(undefined8 *)*param_1,param_1 + 0x10);
          if ((iVar4 == 0) &&
             (iVar4 = kbase_hwcnt_enable_map_alloc(*(undefined8 *)*param_1,param_1 + 0xe),
             iVar4 == 0)) {
            *(undefined1 *)(param_1 + 0x12) = 0;
            lVar6 = (**(code **)(*param_1 + 0x20))(param_1[9]);
            param_1[0x13] = lVar6;
            uVar5 = _raw_spin_lock_irqsave(plVar2);
            if (param_1[2] == 0) {
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(0x800,0x111bfc);
              (*pcVar3)();
            }
            if ((char)param_1[0xd] != '\0') {
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(0x800,0x111bf4);
              (*pcVar3)();
            }
            lVar6 = param_1[2] + -1;
            param_1[2] = lVar6;
            *(uint *)(param_1 + 10) = (lVar6 == 0) + 1;
            _raw_spin_unlock_irqrestore(plVar2,uVar5);
            *param_2 = param_1 + 9;
            return 0;
          }
        }
      }
      FUN_00111360(param_1);
      mutex_lock(plVar1);
      uVar5 = _raw_spin_lock_irqsave(plVar2);
      *(undefined1 *)(param_1 + 8) = 0;
      _raw_spin_unlock_irqrestore(plVar2,uVar5);
      mutex_unlock(plVar1);
      return iVar4;
    }
    _raw_spin_unlock_irqrestore(plVar2,uVar5);
    mutex_unlock(plVar1);
    iVar4 = -0x10;
  }
  return iVar4;
}

