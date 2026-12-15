// 功能：功能未能确认；可见对 snd1_pcm_wait_nocheck 的调用。
// rea decompile_all
// name: FUN_001949a8
// address: 0x1949a8
// body: available
// range: 0x1949a8-0x194b03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001949a8(long param_1)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  
  plVar4 = *(long **)(param_1 + 0x1b0);
  FUN_00194080();
  switch(*(undefined4 *)(*plVar4 + 0x3c)) {
  case 0:
  case 7:
  case 8:
    FUN_00194064(param_1);
    return -0x4d;
  case 2:
    if (*(int *)(param_1 + 0x14) != 0) goto switchD_001949e8_caseD_1;
    iVar1 = FUN_00193df0(param_1);
    if (iVar1 < 0) goto LAB_00194a74;
    *(undefined4 *)(*plVar4 + 0x3c) = 5;
    break;
  case 3:
    *(undefined4 *)(*plVar4 + 0x3c) = 5;
  default:
switchD_001949e8_caseD_1:
    iVar1 = 0;
  }
  if (*(int *)(*plVar4 + 0x3c) == 5) {
    if (*(long *)(*(long *)(*plVar4 + 0x20) + 0x48) != 0) {
      FUN_00194064(param_1);
      iVar1 = (**(code **)(*(long *)(*plVar4 + 0x20) + 0x48))();
      FUN_00194080(param_1);
      goto LAB_00194a70;
    }
    plVar3 = *(long **)(param_1 + 0x1b0);
    do {
      if (*(int *)(*plVar3 + 0x3c) != 5) break;
      FUN_001946f0(param_1);
      lVar2 = *plVar3;
      if (*(int *)(lVar2 + 0x3c) != 5) break;
      if (*(int *)(lVar2 + 0x50) != 0) {
        iVar1 = -0xb;
        goto LAB_00194a74;
      }
      iVar1 = snd1_pcm_wait_nocheck(param_1,0xffffffff);
    } while (-1 < iVar1);
  }
  else {
LAB_00194a70:
    if (iVar1 != 0) goto LAB_00194a74;
  }
  if (*(int *)(*plVar4 + 0x3c) != 1) {
    FUN_0019467c(param_1);
  }
  iVar1 = 0;
LAB_00194a74:
  FUN_00194064(param_1);
  return iVar1;
}

