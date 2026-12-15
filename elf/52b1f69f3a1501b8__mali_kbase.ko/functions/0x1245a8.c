// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: kbase_debug_job_fault_kctx_unblock
// address: 0x1245a8
// body: available
// range: 0x1245a8-0x12460b inclusive
// range: 0x124610-0x1246b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbase_debug_job_fault_kctx_unblock(long param_1)

{
  long *plVar1;
  code *pcVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  
  _mcount();
  if ((*(uint *)(param_1 + 0xd8) >> 9 & 1) == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0x1246b8);
    (*pcVar2)();
  }
  lVar6 = *(long *)(param_1 + 8);
  uVar3 = _raw_spin_lock_irqsave(lVar6 + 0x2cd8);
  plVar5 = *(long **)(lVar6 + 0x2cc8);
  if ((long *)(lVar6 + 0x2cc8) != plVar5) {
    lVar4 = *(long *)(plVar5[-5] + 0x38);
    while( true ) {
      if (param_1 == lVar4) {
        lVar6 = *plVar5;
        plVar1 = (long *)plVar5[1];
        *(long **)(lVar6 + 8) = plVar1;
        *plVar1 = lVar6;
        *plVar5 = (long)&DAT_dead000000000100;
        plVar5[1] = (long)&DAT_dead000000000200;
        _raw_spin_unlock_irqrestore(*(long *)(param_1 + 8) + 0x2cd8,uVar3);
        __wake_up(*(long *)(param_1 + 8) + 0x2ca8,3,1,0);
        flush_work(plVar5 + -4);
        return;
      }
      plVar5 = (long *)*plVar5;
      if ((long *)(lVar6 + 0x2cc8) == plVar5) break;
      lVar4 = *(long *)(plVar5[-5] + 0x38);
    }
  }
  _raw_spin_unlock_irqrestore(*(long *)(param_1 + 8) + 0x2cd8,uVar3);
  return;
}

