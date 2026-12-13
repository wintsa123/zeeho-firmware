// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: kbase_as_poking_timer_release_atom
// address: 0x108890
// body: available
// range: 0x108890-0x1088d3 inclusive
// range: 0x1088d8-0x1089a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbase_as_poking_timer_release_atom(long param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  
  _mcount();
  if (*(int *)(param_3 + 0xec) == 0) {
    return;
  }
  lVar1 = param_1 + 0x2fb0;
  iVar3 = *(int *)(param_2 + 0x1fccc);
  uVar4 = _raw_spin_lock_irqsave(lVar1);
  lVar5 = (long)iVar3 * 0x108;
  lVar2 = param_1 + lVar5;
  iVar3 = *(int *)(lVar2 + 0x1730) + -1;
  *(int *)(lVar2 + 0x1730) = iVar3;
  if (iVar3 == 0) {
    *(uint *)(lVar2 + 0x1734) = *(uint *)(lVar2 + 0x1734) | 2;
    _raw_spin_unlock_irqrestore(lVar1,uVar4);
    hrtimer_cancel(lVar2 + 0x1738);
    flush_workqueue(*(undefined8 *)(lVar2 + 0x1708));
    uVar4 = _raw_spin_lock_irqsave(lVar1);
    if (*(int *)(lVar2 + 0x1730) == 0) {
      *(undefined4 *)(lVar2 + 0x1734) = 0;
    }
    else {
      *(uint *)(lVar2 + 0x1734) = *(uint *)(lVar2 + 0x1734) & 0xfffffffd;
      queue_work_on(4,*(undefined8 *)(lVar2 + 0x1708),param_1 + lVar5 + 0x1710);
    }
  }
  _raw_spin_unlock_irqrestore(lVar1,uVar4);
  *(undefined4 *)(param_3 + 0xec) = 0;
  return;
}

