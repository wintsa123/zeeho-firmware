// 功能：功能未能确认；函数体调用了 FUN_001f4664、FUN_001f468c。
// rea decompile_all
// name: FUN_001ee76c
// address: 0x1ee76c
// body: available
// range: 0x1ee76c-0x1ee87f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1ee87c to 0x1edc7c FUN_001edc7c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ee76c(long *param_1,uint param_2,uint param_3)

{
  short *psVar1;
  long lVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  
  param_2 = param_2 & 0xffff;
  param_3 = param_3 & 0xffff;
  uVar4 = param_2;
  if (param_3 < param_2) {
    uVar4 = param_3;
    param_3 = param_2;
  }
  iVar5 = *(int *)(*param_1 + 4);
  FUN_001f4664(param_1,iVar5 + 1);
  psVar1 = (short *)FUN_001f468c(param_1,iVar5);
  *psVar1 = (short)uVar4;
  lVar2 = FUN_001f468c(param_1,iVar5);
  *(short *)(lVar2 + 2) = ((short)param_3 + 1) - (short)uVar4;
  if (0x3f < (int)(param_3 - uVar4)) {
    FUN_001edc7c(param_1 + 1,0);
    return;
  }
  uVar4 = uVar4 & 0x3f;
  param_3 = param_3 & 0x3f;
  if (param_3 < uVar4) {
    iVar5 = 0;
    do {
      puVar3 = (undefined4 *)FUN_001f3e4c(param_1 + 1,iVar5);
      *puVar3 = 0;
      iVar5 = iVar5 + 1;
    } while (iVar5 <= (int)param_3);
    do {
      puVar3 = (undefined4 *)FUN_001f3e4c(param_1 + 1,uVar4);
      *puVar3 = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 != 0x40);
  }
  else {
    for (; (int)uVar4 <= (int)param_3; uVar4 = uVar4 + 1) {
      puVar3 = (undefined4 *)FUN_001f3e4c(param_1 + 1,uVar4);
      *puVar3 = 0;
    }
  }
  return;
}

