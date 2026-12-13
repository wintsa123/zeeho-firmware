// 功能：功能未能确认；可见比较两个字符串、查找字符串中的字符的操作。
// rea decompile_all
// name: FUN_0042ac04
// address: 0x42ac04
// body: available
// range: 0x42ac04-0x42ada7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x42ac2c to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x42ad64 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042ac04(char *param_1,char *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  undefined2 uVar5;
  char local_18 [4];
  uint local_14;
  
  if (param_3 == 0x11) {
                    /* WARNING: Subroutine does not return */
    FUN_004083a8("\"%s\" may be inet %s, but it is not allowed in this context",param_2,"prefix");
  }
  param_1[0] = '\0';
  param_1[1] = '\0';
  param_1[2] = '\0';
  param_1[3] = '\0';
  param_1[4] = '\0';
  param_1[5] = '\0';
  param_1[6] = '\0';
  param_1[7] = '\0';
  param_1[8] = '\0';
  param_1[9] = '\0';
  param_1[10] = '\0';
  param_1[0xb] = '\0';
  param_1[0xc] = '\0';
  param_1[0xd] = '\0';
  param_1[0xe] = '\0';
  param_1[0xf] = '\0';
  param_1[0x10] = '\0';
  param_1[0x11] = '\0';
  param_1[0x12] = '\0';
  param_1[0x13] = '\0';
  iVar1 = strcmp(param_2,"default");
  if (((iVar1 == 0) || (iVar1 = strcmp(param_2,"all"), iVar1 == 0)) ||
     (iVar1 = strcmp(param_2,"any"), iVar1 == 0)) {
    *param_1 = (char)param_3;
  }
  else {
    pcVar4 = strchr(param_2,0x2f);
    if (pcVar4 != (char *)0x0) {
      *pcVar4 = '\0';
    }
    iVar1 = FUN_0042aa5c(param_1,param_2,param_3);
    if (iVar1 == 0) {
      uVar5 = 0x80;
      if (*param_1 != '\n') {
        uVar5 = 0x20;
      }
      *(undefined2 *)(param_1 + 2) = uVar5;
      if (pcVar4 == (char *)0x0) {
        return;
      }
      local_18[0] = '\0';
      uVar2 = FUN_0040a420(pcVar4 + 1,0,0);
      if (((*DAT_004be030 != 0) || ((uint)(int)*(short *)(param_1 + 2) < uVar2)) &&
         (iVar1 = FUN_0042aa5c(local_18,pcVar4 + 1,param_3), iVar1 != 0)) goto LAB_0042ad48;
      if (local_18[0] == '\x02') {
        uVar2 = (local_14 & 0xff00ff00) >> 8 | (local_14 & 0xff00ff) << 8;
        uVar3 = uVar2 >> 0x10 | uVar2 << 0x10;
        if ((-uVar3 & (uVar3 ^ 0xffffffff)) != 0) {
LAB_0042ad48:
                    /* WARNING: Subroutine does not return */
          FUN_004083a8("an %s %s is expected rather than \"%s\"",&DAT_0049e150,"prefix",param_2);
        }
        uVar2 = 0;
        for (; uVar3 != 0; uVar3 = uVar3 << 1) {
          uVar2 = uVar2 + 1;
        }
        if ((uint)(int)*(short *)(param_1 + 2) < uVar2) goto LAB_0042ad48;
      }
      *(short *)(param_1 + 2) = (short)uVar2;
    }
    else if (pcVar4 == (char *)0x0) {
      return;
    }
    *pcVar4 = '/';
  }
  return;
}

