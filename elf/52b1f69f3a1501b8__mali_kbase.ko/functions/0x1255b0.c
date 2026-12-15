// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock 的调用。
// rea decompile_all
// name: kbase_mem_pool_free
// address: 0x1255b0
// body: available
// range: 0x1255b0-0x125663 inclusive
// range: 0x125668-0x12569b inclusive
// range: 0x1256a0-0x1256ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbase_mem_pool_free(long *param_1,long param_2,char param_3)

{
  long lVar1;
  undefined *puVar2;
  long lVar3;
  
  _mcount();
  if ((ulong)param_1[1] < (ulong)param_1[2]) {
    if (param_3 != '\0') {
      lVar1 = *(long *)(*param_1 + 0x20);
      if ((lVar1 == 0) || (puVar2 = *(undefined **)(lVar1 + 0x218), puVar2 == (undefined *)0x0)) {
        puVar2 = &dummy_dma_ops;
      }
      if (*(code **)(puVar2 + 0x58) != (code *)0x0) {
        (**(code **)(puVar2 + 0x58))
                  (lVar1,*(undefined8 *)(param_2 + 0x30),
                   0x1000L << ((ulong)*(byte *)(param_1 + 3) & 0x3f),0);
      }
    }
    _raw_spin_lock((long)param_1 + 0x1c);
    lVar1 = param_1[4];
    *(long *)(lVar1 + 8) = param_2 + 0x20;
    *(long *)(param_2 + 0x20) = lVar1;
    *(long **)(param_2 + 0x28) = param_1 + 4;
    param_1[4] = param_2 + 0x20;
    param_1[1] = param_1[1] + 1;
    _raw_spin_unlock((long)param_1 + 0x1c);
  }
  else {
    lVar1 = param_1[0xe];
    if ((lVar1 == 0) || (*(ulong *)(lVar1 + 0x10) <= *(ulong *)(lVar1 + 8))) {
      FUN_00124838(param_1,param_2);
      return;
    }
    FUN_00124a58(lVar1,param_2);
    _raw_spin_lock(lVar1 + 0x1c);
    lVar3 = *(long *)(lVar1 + 0x20);
    *(long *)(lVar3 + 8) = param_2 + 0x20;
    *(long *)(param_2 + 0x20) = lVar3;
    *(long **)(param_2 + 0x28) = (long *)(lVar1 + 0x20);
    *(long *)(lVar1 + 0x20) = param_2 + 0x20;
    *(long *)(lVar1 + 8) = *(long *)(lVar1 + 8) + 1;
    _raw_spin_unlock(lVar1 + 0x1c);
  }
  return;
}

