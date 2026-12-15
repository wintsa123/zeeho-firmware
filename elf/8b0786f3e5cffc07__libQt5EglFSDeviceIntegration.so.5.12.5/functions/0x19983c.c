// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_0019983c
// address: 0x19983c
// body: available
// range: 0x19983c-0x199983 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1998c0 to 0x18d328 FUN_0018d328 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0019983c(long param_1,undefined8 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  ulong uVar4;
  undefined4 local_38 [2];
  char *local_30;
  char *pcStack_28;
  size_t local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  iVar2 = *(int *)(param_1 + 0x494);
  uVar4 = (ulong)param_3;
  if (iVar2 != 0) {
    if (iVar2 == 1) {
      FUN_001974b0(param_1,uVar4);
      return;
    }
    *(int *)(param_1 + 0x494) = iVar2 + -1;
    if (iVar2 + -1 == 1) {
      FUN_001974b0(param_1,uVar4);
      pcVar3 = "no space in chunk cache";
      goto LAB_001998a0;
    }
  }
  uVar1 = *(uint *)(param_1 + 0x19c);
  if ((uVar1 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0018d328(param_1,"missing IHDR");
  }
  if ((uVar1 >> 2 & 1) != 0) {
    *(uint *)(param_1 + 0x19c) = uVar1 | 8;
  }
  local_30 = (char *)FUN_001971a4(param_1,param_3 + 1);
  if (local_30 != (char *)0x0) {
    FUN_001973dc(param_1,local_30,param_3);
    iVar2 = FUN_001974b0(param_1,0);
    if (iVar2 != 0) {
      return;
    }
    local_30[uVar4] = '\0';
    for (pcStack_28 = local_30; *pcStack_28 != '\0'; pcStack_28 = pcStack_28 + 1) {
    }
    if (local_30 + uVar4 != pcStack_28) {
      pcStack_28 = pcStack_28 + 1;
    }
    local_38[0] = 0xffffffff;
    local_18 = 0;
    uStack_10 = 0;
    local_8 = 0;
    local_20 = strlen(pcStack_28);
    iVar2 = FUN_0019c0f4(param_1,param_2,local_38,1);
    if (iVar2 == 0) {
      return;
    }
    FUN_0018ce88(param_1,"Insufficient memory to process text chunk");
    return;
  }
  pcVar3 = "out of memory";
LAB_001998a0:
  FUN_0018d358(param_1,pcVar3);
  return;
}

