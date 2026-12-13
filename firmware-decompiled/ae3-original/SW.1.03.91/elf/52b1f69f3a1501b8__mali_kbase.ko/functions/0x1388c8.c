// 功能：功能未能确认；可见对 _mcount、kbase_pm_disable_interrupts 的调用。
// rea decompile_all
// name: kbase_pm_clock_off
// address: 0x1388c8
// body: available
// range: 0x1388c8-0x138953 inclusive
// range: 0x138958-0x1389c3 inclusive
// range: 0x1389c8-0x1389d3 inclusive
// range: 0x1389d8-0x1389eb inclusive
// range: 0x1389f0-0x1389f3 inclusive
// range: 0x1389f8-0x138a07 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char kbase_pm_clock_off(long param_1,char param_2)

{
  long lVar1;
  char cVar2;
  undefined8 uVar3;
  code *pcVar4;
  
  _mcount();
  if (*(int *)(param_1 + 0x324) != 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0x1389f4);
    (*pcVar4)();
  }
  *(undefined1 *)(param_1 + 0x2e54) = 1;
  cVar2 = *(char *)(param_1 + 0x1b0);
  if (cVar2 == '\0') {
    if ((param_2 != '\0') && (*(code **)(param_1 + 0x2f0) != (code *)0x0)) {
      (**(code **)(param_1 + 0x2f0))(param_1);
      return '\x01';
    }
  }
  else {
    lVar1 = param_1 + 0x2fb0;
    kbase_pm_disable_interrupts(param_1);
    kbase_synchronize_irqs(param_1);
    uVar3 = _raw_spin_lock_irqsave(lVar1);
    if (*(int *)(param_1 + 0x2e50) != 0) {
      _raw_spin_unlock_irqrestore(lVar1);
      return '\0';
    }
    if (*(char *)(param_1 + 0x2f60) != '\0') {
      FUN_001371e0(param_1);
    }
    *(undefined1 *)(param_1 + 0x1b0) = 0;
    _raw_spin_unlock_irqrestore(lVar1,uVar3);
    if (((param_2 != '\0') && (pcVar4 = *(code **)(param_1 + 0x2f0), pcVar4 != (code *)0x0)) ||
       (pcVar4 = *(code **)(param_1 + 0x2e8), pcVar4 != (code *)0x0)) {
      (*pcVar4)(param_1);
      return cVar2;
    }
  }
  return '\x01';
}

