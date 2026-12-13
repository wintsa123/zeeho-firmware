// 功能：功能未能确认；可见对 _mcount、dev_warn 的调用。
// rea decompile_all
// name: kbase_mem_free
// address: 0x105668
// body: available
// range: 0x105668-0x10571b inclusive
// range: 0x105720-0x10578b inclusive
// range: 0x105790-0x1057bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 kbase_mem_free(long param_1,ulong param_2)

{
  undefined4 uVar1;
  long lVar2;
  ulong uVar3;
  
  _mcount();
  if ((param_2 & 0xfff) == 0) {
    if (param_2 == 0) {
      dev_warn(*(undefined8 *)(*(long *)(param_1 + 8) + 0x20),
               "gpu_addr 0 is reserved for the ringbuffer and it\'s an error to try to free it using kbase_mem_free\n"
              );
      return 0xffffffea;
    }
  }
  else if (0xfff < param_2) {
    dev_warn(*(undefined8 *)(*(long *)(param_1 + 8) + 0x20),
             "kbase_mem_free: gpu_addr parameter is invalid");
    return 0xffffffea;
  }
  mutex_lock(param_1 + 0x100);
  if (param_2 - 0x40000 < 0x40000) {
    uVar3 = param_2 - 0x40000 >> 0xc;
    lVar2 = param_1 + uVar3 * 8;
    if (*(long *)(lVar2 + 0x148) == 0) {
      uVar1 = 0xffffffea;
    }
    else {
      *(undefined8 *)(lVar2 + 0x148) = 0;
      uVar1 = 0;
      *(ulong *)(param_1 + 0x140) = *(ulong *)(param_1 + 0x140) | 1L << (uVar3 & 0x3f);
      kbase_free_alloced_region();
    }
  }
  else {
    lVar2 = kbase_region_tracker_find_region_base_address(param_1,param_2);
    if (((lVar2 == 0) || (uVar3 = *(ulong *)(lVar2 + 0x48), ((uint)uVar3 >> 0x1a & 1) != 0)) ||
       ((uVar3 & 1) != 0)) {
      uVar1 = 0xffffffea;
      dev_warn(*(undefined8 *)(*(long *)(param_1 + 8) + 0x20),
               "kbase_mem_free called with nonexistent gpu_addr 0x%llX",param_2);
    }
    else if ((uVar3 & 0x1800) == 0) {
      uVar1 = 0xffffffea;
      dev_warn(*(undefined8 *)(*(long *)(param_1 + 8) + 0x20),"%s called on SAME_VA memory 0x%llX",
               "kbase_mem_free",param_2);
    }
    else {
      uVar1 = kbase_mem_free_region(param_1,lVar2);
    }
  }
  mutex_unlock(param_1 + 0x100);
  return uVar1;
}

