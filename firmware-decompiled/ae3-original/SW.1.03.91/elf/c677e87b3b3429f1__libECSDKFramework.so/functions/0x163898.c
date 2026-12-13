// 功能：功能未能确认；可见比较两个字符串、移动可重叠的内存区间的操作。
// rea decompile_all
// name: ecVarCast<ECSDKFrameWork::ECDoorStatus>
// address: 0x163898
// body: available
// range: 0x163898-0x1639a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1639a4 to 0x138284 FUN_00138284 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECDoorStatus ecVarCast<ECSDKFrameWork::ECDoorStatus>(ECVariant&) */

void ecVarCast<ECSDKFrameWork::ECDoorStatus>(ECVariant *param_1)

{
  long lVar1;
  long lVar2;
  undefined1 uVar3;
  ulong uVar4;
  size_t __n;
  int iVar5;
  undefined *puVar6;
  char *__s1;
  void *__dest;
  undefined1 *in_x8;
  long lVar7;
  size_t sVar8;
  
  if (*(long **)param_1 == (long *)0x0) {
    puVar6 = &void::typeinfo;
  }
  else {
    puVar6 = (undefined *)(**(code **)(**(long **)param_1 + 0x10))();
  }
  __s1 = *(char **)(puVar6 + 8);
  if (((__s1 != "N14ECSDKFrameWork12ECDoorStatusE") &&
      ((*__s1 == '*' || (iVar5 = strcmp(__s1,"N14ECSDKFrameWork12ECDoorStatusE"), iVar5 != 0)))) ||
     (lVar7 = *(long *)param_1, lVar7 == -8)) {
                    /* WARNING: Subroutine does not return */
    FUN_00138284();
  }
  uVar3 = *(undefined1 *)(lVar7 + 9);
  __dest = (void *)0x0;
  lVar1 = *(long *)(lVar7 + 0x10);
  lVar2 = *(long *)(lVar7 + 0x18);
  *in_x8 = *(undefined1 *)(lVar7 + 8);
  in_x8[1] = uVar3;
  *(undefined8 *)(in_x8 + 8) = 0;
  uVar4 = lVar2 - lVar1;
  *(undefined8 *)(in_x8 + 0x10) = 0;
  *(undefined8 *)(in_x8 + 0x18) = 0;
  if (uVar4 != 0) {
    __dest = operator_new(uVar4);
  }
  *(void **)(in_x8 + 8) = __dest;
  *(void **)(in_x8 + 0x10) = __dest;
  *(ulong *)(in_x8 + 0x18) = (long)__dest + uVar4;
  __n = *(long *)(lVar7 + 0x18) - (long)*(void **)(lVar7 + 0x10);
  sVar8 = 0;
  if (__n != 0) {
    __dest = memmove(__dest,*(void **)(lVar7 + 0x10),__n);
    sVar8 = __n;
  }
  *(size_t *)(in_x8 + 0x10) = (long)__dest + sVar8;
  return;
}

