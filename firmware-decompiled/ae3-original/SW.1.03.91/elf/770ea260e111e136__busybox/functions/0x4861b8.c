// 功能：功能未能确认；可见对 strtoull、strcmp 的调用。
// rea decompile_all
// name: FUN_004861b8
// address: 0x4861b8
// body: available
// range: 0x4861b8-0x4862bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x48624c to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x48629c to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004861b8(byte *param_1,int param_2,ulong param_3,ulong param_4,char *param_5)

{
  uint uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int *piVar4;
  int iVar5;
  ulonglong uVar6;
  ulong uVar7;
  byte *local_8;
  
  piVar4 = DAT_004be030;
  if ((0x2d < *param_1) || ((0x280100003e00U >> ((ulong)*param_1 & 0x3f) & 1) == 0)) {
    iVar5 = *DAT_004be030;
    *DAT_004be030 = 0;
    uVar6 = strtoull((char *)param_1,(char **)&local_8,param_2);
    if ((*piVar4 == 0) && (local_8 != param_1)) {
      *piVar4 = iVar5;
      if (param_5 != (char *)0x0) {
        for (; uVar1 = *(uint *)(param_5 + 4), uVar1 != 0; param_5 = param_5 + 8) {
          iVar5 = strcmp(param_5,(char *)local_8);
          if (iVar5 == 0) {
            uVar7 = CONCAT44(0,uVar1);
            auVar2._8_8_ = 0;
            auVar2._0_8_ = uVar6;
            auVar3._8_8_ = 0;
            auVar3._0_8_ = uVar7;
            if (SUB168(auVar2 * auVar3,8) != 0) goto LAB_00486288;
            uVar6 = uVar6 * uVar7;
            goto LAB_0048627c;
          }
        }
      }
      if (*local_8 == 0) {
LAB_0048627c:
        if (param_3 <= uVar6 && uVar6 <= param_4) {
          return uVar6;
        }
LAB_00486288:
                    /* WARNING: Subroutine does not return */
        FUN_004083a8("number %s is not in %llu..%llu range",param_1,param_3,param_4);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_004083a8("invalid number \'%s\'",param_1);
}

