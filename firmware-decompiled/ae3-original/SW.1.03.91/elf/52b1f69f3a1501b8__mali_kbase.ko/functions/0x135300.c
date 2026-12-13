// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: kbase_backend_ctx_count_changed
// address: 0x135300
// body: available
// range: 0x135300-0x1353db inclusive
// range: 0x1353e0-0x135443 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbase_backend_ctx_count_changed(long param_1)

{
  bool bVar1;
  char cVar2;
  undefined8 uVar3;
  
  _mcount();
  if (*(char *)(param_1 + 0x2dc1) == '\0') {
    cVar2 = (char)*(undefined4 *)(param_1 + 0x650);
    if ((*(ulong *)(param_1 + 0x29c0) >> 0x23 & 1) == 0) {
      if ('\0' < cVar2) goto LAB_0013535c;
    }
    else if ('\0' < (char)(cVar2 - *(char *)(param_1 + 0x392)) ||
             '\x01' < *(char *)(param_1 + 0x392)) goto LAB_0013535c;
  }
  uVar3 = _raw_spin_lock_irqsave(param_1 + 0x2fb0);
  *(undefined1 *)(param_1 + 0x2dc0) = 0;
  _raw_spin_unlock_irqrestore(param_1 + 0x2fb0,uVar3);
  hrtimer_cancel(param_1 + 0x2d80);
  if (*(char *)(param_1 + 0x2dc1) != '\0') {
    return;
  }
LAB_0013535c:
  cVar2 = (char)*(undefined4 *)(param_1 + 0x650);
  if ((*(ulong *)(param_1 + 0x29c0) >> 0x23 & 1) == 0) {
    bVar1 = '\0' < cVar2;
  }
  else {
    bVar1 = '\0' < (char)(cVar2 - *(char *)(param_1 + 0x392)) || '\x01' < *(char *)(param_1 + 0x392)
    ;
  }
  if ((bVar1) && (*(char *)(param_1 + 0x2dc0) == '\0')) {
    uVar3 = _raw_spin_lock_irqsave(param_1 + 0x2fb0);
    *(undefined1 *)(param_1 + 0x2dc0) = 1;
    _raw_spin_unlock_irqrestore(param_1 + 0x2fb0,uVar3);
    hrtimer_start_range_ns(param_1 + 0x2d80,*(undefined4 *)(param_1 + 0x608),0,1);
    return;
  }
  return;
}

