// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: kbase_jit_term
// address: 0x1054d8
// body: available
// range: 0x1054d8-0x105533 inclusive
// range: 0x105538-0x105663 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbase_jit_term(long param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  
  _mcount();
  lVar1 = param_1 + 0x20850;
  mutex_lock(param_1 + 0x100);
  while (mutex_lock(lVar1), param_1 + 0x20830 != *(long *)(param_1 + 0x20830)) {
    plVar5 = *(long **)(param_1 + 0x20830);
    lVar3 = *plVar5;
    plVar2 = (long *)plVar5[1];
    *(long **)(lVar3 + 8) = plVar2;
    *plVar2 = lVar3;
    *plVar5 = (long)&DAT_dead000000000100;
    plVar5[1] = (long)&DAT_dead000000000200;
    lVar4 = plVar5[-1];
    lVar3 = *(long *)(lVar4 + 0x28);
    plVar2 = *(long **)(lVar4 + 0x30);
    *(long **)(lVar3 + 8) = plVar2;
    *plVar2 = lVar3;
    *(long *)(lVar4 + 0x28) = lVar4 + 0x28;
    *(long *)(lVar4 + 0x30) = lVar4 + 0x28;
    mutex_unlock(lVar1);
    plVar5[-4] = plVar5[-4] & 0xfffffffffeffffff;
    kbase_mem_free_region(param_1,plVar5 + -0xd);
  }
  lVar3 = *(long *)(param_1 + 0x20820);
  while (param_1 + 0x20820 != lVar3) {
    plVar5 = *(long **)(param_1 + 0x20820);
    lVar3 = *plVar5;
    plVar2 = (long *)plVar5[1];
    *(long **)(lVar3 + 8) = plVar2;
    *plVar2 = lVar3;
    *plVar5 = (long)&DAT_dead000000000100;
    plVar5[1] = (long)&DAT_dead000000000200;
    lVar4 = plVar5[-1];
    lVar3 = *(long *)(lVar4 + 0x28);
    plVar2 = *(long **)(lVar4 + 0x30);
    *(long **)(lVar3 + 8) = plVar2;
    *plVar2 = lVar3;
    *(long *)(lVar4 + 0x28) = lVar4 + 0x28;
    *(long *)(lVar4 + 0x30) = lVar4 + 0x28;
    mutex_unlock(lVar1);
    plVar5[-4] = plVar5[-4] & 0xfffffffffeffffff;
    kbase_mem_free_region(param_1,plVar5 + -0xd);
    mutex_lock(lVar1);
    lVar3 = *(long *)(param_1 + 0x20820);
  }
  mutex_unlock(lVar1);
  mutex_unlock(param_1 + 0x100);
  cancel_work_sync(param_1 + 0x20878);
  return;
}

