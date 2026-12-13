// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: kbase_region_tracker_init_exec
// address: 0x101c18
// body: available
// range: 0x101c18-0x101c9b inclusive
// range: 0x101ca0-0x101d1b inclusive
// range: 0x101d20-0x101d27 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 kbase_region_tracker_init_exec(long param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  
  _mcount();
  if (0xfffff < param_2 - 1) {
    return 0xffffffea;
  }
  mutex_lock(param_1 + 0x100);
  if (*(char *)(param_1 + 0x1fcf8) == '\0') {
    if (param_2 <= *(ulong *)(param_1 + 0x1fcf0)) {
      lVar4 = *(ulong *)(param_1 + 0x1fcf0) - param_2;
      lVar1 = kbase_region_tracker_find_region_enclosing_address(param_1,lVar4 * 0x1000);
      if (lVar1 != 0) {
        if ((*(ulong *)(lVar1 + 0x48) & 0x1800) == 0x1000) goto LAB_00101c64;
        if ((param_2 < *(ulong *)(lVar1 + 0x38)) &&
           (lVar2 = kbase_alloc_free_region(param_1 + 0x138,lVar4,param_2,0x1000), lVar2 != 0)) {
          *(ulong *)(lVar1 + 0x38) = *(long *)(lVar1 + 0x38) - param_2;
          if ((*(uint *)(param_1 + 0xd8) & 1) == 0) {
            *(ulong *)(param_1 + 0x1fce0) = *(long *)(param_1 + 0x1fce0) - param_2;
          }
          *(long *)(param_1 + 0x1fce8) = lVar4;
          uVar3 = 0;
          FUN_00100780();
          goto LAB_00101c68;
        }
      }
    }
    uVar3 = 0xfffffff4;
  }
  else {
LAB_00101c64:
    uVar3 = 0xffffffff;
  }
LAB_00101c68:
  mutex_unlock(param_1 + 0x100);
  return uVar3;
}

