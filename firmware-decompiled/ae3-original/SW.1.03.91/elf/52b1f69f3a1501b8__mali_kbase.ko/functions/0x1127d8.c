// 功能：功能未能确认；可见对 _mcount、kbase_hwcnt_gpu_info_init 的调用。
// rea decompile_all
// name: kbase_hwcnt_backend_gpu_create
// address: 0x1127d8
// body: available
// range: 0x1127d8-0x112823 inclusive
// range: 0x112828-0x1128ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong kbase_hwcnt_backend_gpu_create(long param_1,long *param_2)

{
  uint uVar1;
  ulong uVar2;
  long *plVar3;
  undefined1 auStack_18 [24];
  
  _mcount();
  if (param_1 == 0 || param_2 == (long *)0x0) {
    uVar2 = 0xffffffea;
  }
  else {
    uVar2 = kbase_hwcnt_gpu_info_init(param_1,auStack_18);
    if ((int)uVar2 == 0) {
      plVar3 = (long *)kmem_cache_alloc_trace(_DAT_00157780,0x24080c0,0x20);
      if (plVar3 != (long *)0x0) {
        *plVar3 = param_1;
        *(undefined1 *)(plVar3 + 1) = 0;
        uVar1 = kbase_hwcnt_gpu_metadata_create(auStack_18,0,plVar3 + 2,plVar3 + 3);
        if (uVar1 != 0) {
          kbase_hwcnt_gpu_metadata_destroy(plVar3[2]);
          kfree(plVar3);
          return (ulong)uVar1;
        }
      }
      *param_2 = plVar3[2];
      param_2[1] = (long)plVar3;
      param_2[2] = (long)FUN_001123f8;
      param_2[3] = (long)FUN_00112648;
      param_2[4] = (long)FUN_00112338;
      param_2[5] = (long)FUN_00112760;
      param_2[10] = (long)FUN_00112278;
      param_2[0xb] = (long)FUN_00112530;
      param_2[6] = (long)FUN_00112680;
      param_2[7] = (long)FUN_001125d8;
      param_2[8] = (long)FUN_001122f8;
      param_2[9] = (long)FUN_001122b8;
      return 0;
    }
  }
  return uVar2;
}

