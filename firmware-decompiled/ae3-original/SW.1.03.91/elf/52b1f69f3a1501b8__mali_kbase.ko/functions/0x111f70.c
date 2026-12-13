// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: kbase_hwcnt_context_enable
// address: 0x111f70
// body: available
// range: 0x111f70-0x111fd3 inclusive
// range: 0x111fd8-0x112003 inclusive
// range: 0x112008-0x11200b inclusive
// range: 0x112020-0x112023 inclusive
// range: 0x112028-0x11204b inclusive
// range: 0x112050-0x112053 inclusive
// range: 0x112058-0x11205b inclusive
// range: 0x112060-0x112067 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbase_hwcnt_context_enable(long *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  
  _mcount();
  if (param_1 == (long *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0x11200c);
    (*pcVar1)();
  }
  uVar3 = _raw_spin_lock_irqsave(param_1 + 1);
  lVar4 = param_1[2];
  if (lVar4 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0x112024);
    (*pcVar1)();
  }
  if (lVar4 == 1) {
    if ((char)param_1[8] == '\0') {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0x11205c);
      (*pcVar1)();
    }
    if ((int)param_1[10] != 1) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0x112054);
      (*pcVar1)();
    }
    if ((char)param_1[0xd] != '\0') {
      iVar2 = (**(code **)(*param_1 + 0x30))(param_1[9],param_1 + 0xb);
      if (iVar2 != 0) {
        *(undefined4 *)(param_1 + 10) = 0;
        lVar4 = param_1[2];
        goto LAB_00111fb0;
      }
      lVar4 = param_1[2];
    }
    *(undefined4 *)(param_1 + 10) = 2;
  }
LAB_00111fb0:
  param_1[2] = lVar4 + -1;
  _raw_spin_unlock_irqrestore(param_1 + 1,uVar3);
  return;
}

