// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00452bb8
// address: 0x452bb8
// body: available
// range: 0x452bb8-0x452ca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x452c68 to 0x4084a0 FUN_004084a0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00452bb8(undefined8 param_1,undefined8 *param_2,int param_3,void *param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  void *__ptr;
  long lVar3;
  undefined8 uVar4;
  
  uVar4 = 0xa090;
  if (param_3 != -1) {
    uVar4 = 0xb090;
  }
  __ptr = (void *)FUN_00408b94(uVar4);
  *(int *)((long)__ptr + 8) = param_3;
  *(undefined8 *)((long)__ptr + 0x50) = param_1;
  *param_2 = __ptr;
  if (param_3 == -1) {
    *(void **)((long)__ptr + 0x18) = param_4;
  }
  else {
    *(void **)((long)__ptr + 0x18) = (void *)((long)__ptr + 0xa090);
    memcpy((void *)((long)__ptr + 0xa090),param_4,(long)param_5);
  }
  *(int *)((long)__ptr + 0x10) = param_5;
  FUN_0047a4dc((long)__ptr + 0x58,1);
  iVar2 = FUN_004522dc(__ptr,0x10);
  if (iVar2 - 0x6831U < 9) {
    uVar1 = iVar2 * 100000 + 0x6105c200;
    *(uint *)((long)__ptr + 0x48) = uVar1;
    lVar3 = FUN_00408b10((ulong)uVar1 << 2);
    *(long *)((long)__ptr + 0x40) = lVar3;
    if (lVar3 == 0) {
      free(__ptr);
                    /* WARNING: Subroutine does not return */
      FUN_004084a0();
    }
    uVar4 = 0;
  }
  else {
    uVar4 = 0xfffffffe;
  }
  return uVar4;
}

