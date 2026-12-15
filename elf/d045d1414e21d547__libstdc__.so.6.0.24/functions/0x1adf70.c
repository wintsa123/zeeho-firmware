// 功能：功能未能确认；可见对 __gnu_cxx::__pool_alloc_base::_M_get_free_list 的调用。
// rea decompile_all
// name: FUN_001adf70
// address: 0x1adf70
// body: available
// range: 0x1adf70-0x1ae16b inclusive
// range: 0x1ae270-0x1ae27b inclusive
// range: 0x1ae280-0x1ae287 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_001adf70(__pool_alloc_base *param_1,ulong param_2,int *param_3)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  
  uVar2 = param_2 * (long)*param_3;
  uVar3 = DAT_002be310 - (long)DAT_002be308;
  if (uVar3 < uVar2) {
    if (uVar3 < param_2) {
      if (uVar3 != 0) {
        plVar4 = (long *)__gnu_cxx::__pool_alloc_base::_M_get_free_list(param_1,uVar3);
        *DAT_002be308 = *plVar4;
        *plVar4 = (long)DAT_002be308;
      }
      lVar5 = FUN_001ade84(param_1,DAT_002be318 >> 4);
      uVar2 = uVar2 * 2 + lVar5;
                    /* try { // try from 001ae0fc to 001ae0ff has its CatchHandler @ 001ae16c */
      DAT_002be308 = operator_new(uVar2);
      DAT_002be318 = DAT_002be318 + uVar2;
      DAT_002be310 = (long)DAT_002be308 + uVar2;
      plVar4 = (long *)FUN_001adf70(param_1,param_2,param_3);
    }
    else {
      iVar1 = 0;
      if (param_2 != 0) {
        iVar1 = (int)(uVar3 / param_2);
      }
      *param_3 = iVar1;
      plVar4 = DAT_002be308;
      DAT_002be308 = (long *)((long)DAT_002be308 + param_2 * (long)*param_3);
    }
  }
  else {
    plVar4 = DAT_002be308;
    DAT_002be308 = (long *)((long)DAT_002be308 + uVar2);
  }
  return plVar4;
}

