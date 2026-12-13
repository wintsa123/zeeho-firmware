// 功能：功能未能确认；可见对 _mcount、kbase_mmu_hw_do_operation 的调用。
// rea decompile_all
// name: kbase_mmu_disable
// address: 0x106db8
// body: available
// range: 0x106db8-0x106e6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbase_mmu_disable(long param_1)

{
  char cVar1;
  int iVar2;
  long lVar3;
  
  _mcount();
  lVar3 = *(long *)(param_1 + 8);
  iVar2 = kbase_mmu_hw_do_operation
                    (lVar3,lVar3 + (long)*(int *)(param_1 + 0x1fccc) * 0x108 + 0x1670,0,0xffffffff,5
                     ,0);
  if (iVar2 == 0) {
    if (((uint)*(undefined8 *)(lVar3 + 0x29c0) >> 1 & 1) != 0) {
      *(undefined4 *)(param_1 + 0x208c8) = 1;
    }
  }
  else {
    dev_err(*(undefined8 *)(lVar3 + 0x20),
            "Flush for GPU page table update did not complete. Issuing GPU soft-reset to recover\n")
    ;
    cVar1 = kbase_prepare_to_reset_gpu_locked(lVar3);
    if (cVar1 != '\0') {
      kbase_reset_gpu_locked(lVar3);
    }
  }
  (**(code **)(*(long *)(*(long *)(param_1 + 8) + 0x1660) + 0x10))
            (*(long *)(param_1 + 8),*(undefined4 *)(param_1 + 0x1fccc));
  return;
}

