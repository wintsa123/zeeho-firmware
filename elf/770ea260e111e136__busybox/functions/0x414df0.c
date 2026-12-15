// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_00414df0
// address: 0x414df0
// body: available
// range: 0x414df0-0x414f0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x414e00 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x414e4c to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00414df0(undefined8 param_1,long param_2)

{
  ushort uVar1;
  int iVar2;
  undefined8 uVar3;
  char *pcVar4;
  ushort local_10 [2];
  undefined4 local_c;
  int local_8 [2];
  
  if (*(char **)(param_2 + 8) == (char *)0x0) {
LAB_00414e00:
                    /* WARNING: Subroutine does not return */
    FUN_004077fc();
  }
  iVar2 = strcmp(*(char **)(param_2 + 8),"-f");
  if (iVar2 == 0) {
    pcVar4 = *(char **)(param_2 + 0x10);
    if ((pcVar4 == (char *)0x0) || (*(long *)(param_2 + 0x18) == 0)) goto LAB_00414e00;
    param_2 = param_2 + 0x10;
  }
  else {
    pcVar4 = "/dev/tape";
  }
  iVar2 = FUN_00407d98(&DAT_0049d69c,*(undefined8 *)(param_2 + 8));
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004083a8("unrecognized opcode %s",*(undefined8 *)(param_2 + 8));
  }
  uVar1 = *(ushort *)(&DAT_0048a7a2 + (long)iVar2 * 2);
  local_10[0] = uVar1;
  if (*(long *)(param_2 + 0x10) == 0) {
    local_c = 1;
  }
  else {
    local_c = FUN_004865fc();
  }
  uVar3 = FUN_00408ca4(pcVar4,uVar1 < 0x1c && (1L << ((ulong)uVar1 & 0x3f) & 0x9002020U) != 0);
  if (uVar1 == 0x17) {
    FUN_004092e4(uVar3,0x80086d03,local_8,"%s",pcVar4);
    printf("At block %d\n",local_8[0]);
  }
  else {
    FUN_004092e4(uVar3,0x40086d01,local_10,"%s",pcVar4);
  }
  return 0;
}

