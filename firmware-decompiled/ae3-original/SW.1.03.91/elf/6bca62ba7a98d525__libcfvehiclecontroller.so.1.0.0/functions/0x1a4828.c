// 功能：CFFuture：处理 Error 事件。
// rea decompile_all
// name: mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onError
// address: 0x1a4828
// body: available
// range: 0x1a4828-0x1a499f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a497c to 0x182200 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::CFFuture<std::vector<unsigned char, std::allocator<unsigned char> >
   >::onError(std::function<void (mmi::mmi_error_t)>) */

ulong __thiscall
mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onError
          (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *this,
          undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  code *pcVar9;
  pthread_mutex_t *__mutex;
  int local_34;
  pthread_mutex_t *local_30;
  byte local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  code *local_10;
  code *local_8;
  
  __mutex = *(pthread_mutex_t **)this;
  uVar7 = *param_2;
  uVar2 = param_2[1];
  local_28 = 0;
  local_10 = (code *)param_2[2];
  pcVar3 = (code *)param_2[3];
  *param_2 = local_20;
  param_2[1] = uStack_18;
  param_2[2] = 0;
  param_2[3] = local_8;
  local_30 = __mutex;
  local_20 = uVar7;
  uStack_18 = uVar2;
  local_8 = pcVar3;
  if (__mutex == (pthread_mutex_t *)0x0) {
                    /* try { // try from 001a4958 to 001a495b has its CatchHandler @ 001a495c */
    uVar7 = std::__throw_system_error(1);
                    /* catch() { ... } // from try @ 001a4958 with catch @ 001a495c
                       catch() { ... } // from try @ 001a4980 with catch @ 001a495c */
    goto LAB_001a4960;
  }
  iVar4 = pthread_mutex_lock(__mutex);
  pcVar3 = local_10;
  if (iVar4 != 0) {
                    /* try { // try from 001a4980 to 001a4983 has its CatchHandler @ 001a495c */
    std::__throw_system_error(iVar4);
LAB_001a4984:
                    /* try { // try from 001a4984 to 001a4987 has its CatchHandler @ 001a4988 */
    uVar7 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 001a48ac with catch @ 001a4988
                       catch() { ... } // from try @ 001a494c with catch @ 001a4988
                       catch() { ... } // from try @ 001a4984 with catch @ 001a4988 */
    if (local_28 != 0) {
      std::unique_lock<std::mutex>::unlock();
    }
LAB_001a4960:
    if (local_10 != (code *)0x0) {
      (*local_10)(&local_20,&local_20,3);
    }
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar7);
  }
  local_28 = 1;
  if (*(char *)((long)__mutex + 0x60) == '\0') {
    puVar1 = *(undefined8 **)((long)__mutex + 0xc0);
    if (puVar1 == (undefined8 *)__mutex[5].__align) {
                    /* try { // try from 001a494c to 001a494f has its CatchHandler @ 001a4988 */
      std::
      vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
      ::_M_realloc_insert<std::function<void(mmi::mmi_error_t)>>
                ((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
                  *)((long)__mutex + 0xb8),puVar1,&local_20);
      goto LAB_001a48b0;
    }
    uVar7 = *puVar1;
    uVar2 = puVar1[1];
    puVar1[2] = 0;
    *puVar1 = local_20;
    puVar1[1] = uStack_18;
    pcVar9 = (code *)puVar1[3];
    local_10 = (code *)0x0;
    puVar1[2] = pcVar3;
    lVar8 = *(long *)((long)__mutex + 0xc0);
    puVar1[3] = local_8;
    *(long *)((long)__mutex + 0xc0) = lVar8 + 0x20;
    local_20 = uVar7;
    uStack_18 = uVar2;
    local_8 = pcVar9;
  }
  else {
    iVar4 = *(int *)((long)__mutex + 0x88);
    if (iVar4 != 0) {
      local_34 = iVar4;
      if (local_10 == (code *)0x0) goto LAB_001a4984;
                    /* try { // try from 001a48ac to 001a48af has its CatchHandler @ 001a4988 */
      (*local_8)(&local_20,&local_34);
LAB_001a48b0:
      uVar6 = (ulong)local_28;
      if (local_28 == 0) goto LAB_001a48b8;
    }
  }
  uVar6 = 0;
  if (local_30 != (pthread_mutex_t *)0x0) {
    uVar5 = pthread_mutex_unlock(local_30);
    uVar6 = (ulong)uVar5;
  }
LAB_001a48b8:
  if (local_10 != (code *)0x0) {
    uVar6 = (*local_10)(&local_20,&local_20,3);
  }
  return uVar6;
}

