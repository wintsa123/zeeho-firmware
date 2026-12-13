// 功能：功能未能确认；可见对 _mcount、kbase_hwcnt_context_disable_atomic 的调用。
// rea decompile_all
// name: FUN_00111cd8
// address: 0x111cd8
// body: available
// range: 0x111cd8-0x111d1b inclusive
// range: 0x111d20-0x111d23 inclusive
// range: 0x111d38-0x111e4b inclusive
// range: 0x111e50-0x111e53 inclusive
// range: 0x111e58-0x111e5b inclusive
// range: 0x111e60-0x111e63 inclusive
// range: 0x111e68-0x111e6b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00111cd8(long *param_1,char param_2)

{
  long *plVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  
  _mcount();
  if (param_1 == (long *)0x0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0x111d24);
    (*pcVar2)();
  }
  cVar3 = kbase_hwcnt_context_disable_atomic(param_1);
  if (cVar3 != '\0') {
    return;
  }
  if ((char)param_1[8] == '\0') {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0x111e54);
    (*pcVar2)();
  }
  plVar1 = param_1 + 1;
  uVar5 = _raw_spin_lock_irqsave(plVar1);
  if (param_1[2] != 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0x111e64);
    (*pcVar2)();
  }
  if ((int)param_1[10] == 1) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0x111e5c);
    (*pcVar2)();
  }
  if (((int)param_1[10] == 2) && ((char)param_1[0xd] != '\0')) {
    _raw_spin_unlock_irqrestore(plVar1,uVar5);
    if ((param_2 != '\0') &&
       (((iVar4 = (**(code **)(*param_1 + 0x48))(param_1[9]), iVar4 == 0 &&
         (iVar4 = (**(code **)(*param_1 + 0x50))(param_1[9]), iVar4 == 0)) &&
        (iVar4 = (**(code **)(*param_1 + 0x58))
                           (param_1[9],param_1 + 0x10,param_1 + 0xb,(char)param_1[0x12]), iVar4 == 0
        )))) {
      *(undefined1 *)(param_1 + 0x12) = 1;
    }
    (**(code **)(*param_1 + 0x38))(param_1[9]);
    uVar5 = _raw_spin_lock_irqsave(plVar1);
    *(undefined4 *)(param_1 + 10) = 1;
    _raw_spin_unlock_irqrestore(plVar1,uVar5);
  }
  else {
    *(undefined4 *)(param_1 + 10) = 1;
    _raw_spin_unlock_irqrestore(plVar1,uVar5);
  }
  uVar5 = _raw_spin_lock_irqsave(plVar1);
  if (param_1[2] != 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0x111e6c);
    (*pcVar2)();
  }
  param_1[2] = 1;
  _raw_spin_unlock_irqrestore(plVar1,uVar5);
  return;
}

