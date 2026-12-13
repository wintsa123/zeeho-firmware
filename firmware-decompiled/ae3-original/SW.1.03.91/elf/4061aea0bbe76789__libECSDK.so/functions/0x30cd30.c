// 功能：功能未能确认；可见对 operator_new__、operator_delete__ 的调用。
// rea decompile_all
// name: ECSDK_MARKUP::SavedPosMapArray::GetMap
// address: 0x30cd30
// body: available
// range: 0x30cd30-0x30cef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x30cef0 to 0x1ed7c0 __cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x30cef4 to 0x1ed7c0 __cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::SavedPosMapArray::GetMap(ECSDK_MARKUP::SavedPosMap*&, int, int) */

undefined8 __thiscall
ECSDK_MARKUP::SavedPosMapArray::GetMap
          (SavedPosMapArray *this,SavedPosMap **param_1,int param_2,int param_3)

{
  SavedPosMap *pSVar1;
  long lVar2;
  void *pvVar3;
  undefined8 *puVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  ulong __n;
  
  plVar8 = *(long **)this;
  if (plVar8 == (long *)0x0) {
    if (0xfffffffffffffff < (ulong)(long)(param_2 + 2)) goto LAB_0030cee4;
    pvVar3 = operator_new__((long)(param_2 + 2) << 3);
    *(void **)this = pvVar3;
    uVar7 = 0;
    if (param_2 < 0) goto LAB_0030cec0;
  }
  else {
    if ((-1 < param_2) &&
       (pSVar1 = (SavedPosMap *)*plVar8, *param_1 = pSVar1, pSVar1 != (SavedPosMap *)0x0)) {
      if (param_2 != 0) {
        lVar2 = 1;
        do {
          if ((param_2 < (int)lVar2) ||
             (pSVar1 = (SavedPosMap *)plVar8[lVar2], *param_1 = pSVar1, pSVar1 == (SavedPosMap *)0x0
             )) goto LAB_0030cda4;
          lVar2 = lVar2 + 1;
        } while (lVar2 != (ulong)(param_2 - 1) + 2);
      }
      return 0;
    }
LAB_0030cda4:
    if (0xfffffffffffffff < (ulong)(long)(param_2 + 2)) {
LAB_0030cee4:
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    pvVar3 = operator_new__((long)(param_2 + 2) << 3);
    lVar2 = *plVar8;
    uVar7 = 0;
    *(void **)this = pvVar3;
    if (lVar2 != 0) {
      lVar5 = 0;
      do {
        *(long *)((long)pvVar3 + lVar5) = lVar2;
        lVar5 = lVar5 + 8;
        uVar7 = (ulong)((int)uVar7 + 1);
        lVar2 = *(long *)((long)plVar8 + lVar5);
      } while (lVar2 != 0);
    }
    operator_delete__(plVar8);
    if (param_2 < (int)uVar7) {
LAB_0030cec0:
      uVar6 = (uint)uVar7;
      lVar2 = *(long *)this;
      goto LAB_0030ce6c;
    }
  }
  uVar9 = -(uVar7 >> 0x1f) & 0xfffffff800000000 | uVar7 << 3;
  __n = (long)param_3 << 3;
  do {
    puVar4 = operator_new(0x10);
    *(int *)(puVar4 + 1) = param_3;
    if (0xfffffffffffffff < (ulong)(long)param_3) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0030cef4 to 0030cef7 has its CatchHandler @ 0030cef8 */
      __cxa_throw_bad_array_new_length();
    }
                    /* try { // try from 0030ce34 to 0030ce37 has its CatchHandler @ 0030cef8 */
    pvVar3 = operator_new__(__n);
    *puVar4 = pvVar3;
    uVar6 = (int)uVar7 + 1;
    uVar7 = (ulong)uVar6;
    memset(pvVar3,0,__n);
    lVar2 = *(long *)this;
    *(undefined8 **)(lVar2 + uVar9) = puVar4;
    uVar9 = uVar9 + 8;
  } while ((int)uVar6 <= param_2);
LAB_0030ce6c:
  *(undefined8 *)(lVar2 + (long)(int)uVar6 * 8) = 0;
  *param_1 = *(SavedPosMap **)(lVar2 + (long)param_2 * 8);
  return 1;
}

