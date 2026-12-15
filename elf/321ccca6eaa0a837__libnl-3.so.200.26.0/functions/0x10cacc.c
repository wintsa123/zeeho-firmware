// 功能：功能未能确认；可见对 __errno_location、nl_object_dump 的调用。
// rea decompile_all
// name: FUN_0010cacc
// address: 0x10cacc
// body: available
// range: 0x10cacc-0x10cc1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 58f700a310c3e490fdc9b9f244500b79eddd5d1e9bc9e09ddc3e23b8a9c75f87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10cbac to 0x108140 nl_cache_include_v2 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10cc1c to 0x108370 nl_cache_include (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0010cacc(void *param_1,long param_2)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 *puVar4;
  long lVar5;
  void *param6;
  
  puVar4 = *(undefined8 **)(param_2 + 8);
  param6 = (void *)*puVar4;
  lVar5 = *(long *)((long)param6 + 0x30);
  if (1 < nl_debug) {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    fprintf(_stderr,"DBG<2>%20s:%-4u %s: Including object %p into cache %p\n","lib/cache_mngr.c",
            0x33,"include_cb",param_1,param6);
    *piVar2 = iVar1;
  }
  if (3 < nl_debug) {
    nl_object_dump(param_1,nl_debug_dp);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(lVar5 + 0x38);
  if ((UNRECOVERED_JUMPTABLE != (code *)0x0) &&
     (iVar1 = (*UNRECOVERED_JUMPTABLE)(*puVar4,param_1), iVar1 != 0)) {
    return 0;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(lVar5 + 0x40);
  uVar3 = *puVar4;
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0010cbfc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*UNRECOVERED_JUMPTABLE)(uVar3,param_1,puVar4[1],puVar4[2],puVar4[3]);
    return uVar3;
  }
  if (puVar4[2] == 0) {
    uVar3 = nl_cache_include(uVar3,param_1,puVar4[1]);
    return uVar3;
  }
  uVar3 = nl_cache_include_v2(uVar3,param_1);
  return uVar3;
}

