// 功能：CFFuture：处理 Success 事件。
// rea decompile_all
// name: mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onSuccess
// address: 0x1a4428
// body: available
// range: 0x1a4428-0x1a462f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a45f8 to 0x182200 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::CFFuture<std::vector<unsigned char, std::allocator<unsigned char> >
   >::onSuccess(std::function<void (std::vector<unsigned char, std::allocator<unsigned char> >
   const&)>) */

ulong __thiscall
mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onSuccess
          (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *this,
          undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  undefined8 uVar8;
  void *__src;
  long lVar9;
  void *__dest;
  code *pcVar10;
  pthread_mutex_t *__mutex;
  size_t __n;
  undefined8 local_40;
  undefined8 uStack_38;
  code *local_30;
  code *local_28;
  void *local_20;
  void *local_18;
  long local_10;
  char local_8;
  
  __mutex = *(pthread_mutex_t **)this;
  uVar8 = *param_2;
  uVar2 = param_2[1];
  bVar4 = false;
  local_30 = (code *)param_2[2];
  pcVar3 = (code *)param_2[3];
  *param_2 = local_40;
  param_2[1] = uStack_38;
  param_2[2] = 0;
  param_2[3] = local_28;
  local_40 = uVar8;
  uStack_38 = uVar2;
  local_28 = pcVar3;
  if (__mutex == (pthread_mutex_t *)0x0) {
                    /* try { // try from 001a45d4 to 001a45d7 has its CatchHandler @ 001a45d8 */
    uVar8 = std::__throw_system_error(1);
                    /* catch() { ... } // from try @ 001a45d4 with catch @ 001a45d8
                       catch() { ... } // from try @ 001a45fc with catch @ 001a45d8 */
  }
  else {
    iVar5 = pthread_mutex_lock(__mutex);
    pcVar3 = local_30;
    if (iVar5 == 0) {
      bVar4 = true;
      if (*(char *)((long)__mutex + 0x60) == '\0') {
        puVar1 = *(undefined8 **)((long)__mutex + 0xa8);
        if (puVar1 == *(undefined8 **)((long)__mutex + 0xb0)) {
                    /* try { // try from 001a45b0 to 001a45bb has its CatchHandler @ 001a4630 */
          std::
          vector<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>,std::allocator<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>>>
          ::
          _M_realloc_insert<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>>
                    ((vector<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>,std::allocator<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>>>
                      *)(__mutex + 4),puVar1,&local_40);
        }
        else {
          uVar8 = *puVar1;
          uVar2 = puVar1[1];
          puVar1[2] = 0;
          *puVar1 = local_40;
          puVar1[1] = uStack_38;
          pcVar10 = (code *)puVar1[3];
          local_30 = (code *)0x0;
          puVar1[2] = pcVar3;
          lVar9 = *(long *)((long)__mutex + 0xa8);
          puVar1[3] = local_28;
          *(long *)((long)__mutex + 0xa8) = lVar9 + 0x20;
          local_40 = uVar8;
          uStack_38 = uVar2;
          local_28 = pcVar10;
        }
LAB_001a4510:
        uVar7 = 0;
        if (__mutex != (pthread_mutex_t *)0x0) {
          uVar6 = pthread_mutex_unlock(__mutex);
          uVar7 = (ulong)uVar6;
        }
        if (local_30 != (code *)0x0) {
          uVar7 = (*local_30)(&local_40,&local_40,3);
        }
        return uVar7;
      }
      if (*(char *)((long)__mutex + 0x80) == '\0') goto LAB_001a4510;
      __src = *(void **)((long)__mutex + 0x68);
      local_20 = (void *)0x0;
      local_18 = (void *)0x0;
      local_10 = 0;
      __n = 0;
      local_8 = 0;
      uVar7 = *(long *)((long)__mutex + 0x70) - (long)__src;
      __dest = (void *)0x0;
      if (uVar7 != 0) {
        __dest = operator_new(uVar7);
        __src = *(void **)((long)__mutex + 0x68);
        __n = *(long *)((long)__mutex + 0x70) - (long)__src;
      }
      local_10 = (long)__dest + uVar7;
      local_20 = __dest;
      if (__n != 0) {
        local_18 = __dest;
        __dest = memmove(__dest,__src,__n);
      }
      local_18 = (void *)((long)__dest + __n);
      local_8 = '\x01';
      if (local_30 != (code *)0x0) {
                    /* try { // try from 001a4590 to 001a4593 has its CatchHandler @ 001a4604 */
        (*local_28)(&local_40,&local_20);
        if ((local_8 != '\0') && (local_20 != (void *)0x0)) {
          operator_delete(local_20);
        }
        goto LAB_001a4510;
      }
    }
    else {
                    /* try { // try from 001a45fc to 001a45ff has its CatchHandler @ 001a45d8 */
      std::__throw_system_error(iVar5);
    }
                    /* try { // try from 001a4600 to 001a4603 has its CatchHandler @ 001a4604 */
    uVar8 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 001a4590 with catch @ 001a4604
                       catch() { ... } // from try @ 001a4600 with catch @ 001a4604 */
    if ((local_8 != '\0') && (local_20 != (void *)0x0)) {
      operator_delete(local_20);
    }
    if (bVar4) {
      std::unique_lock<std::mutex>::unlock();
    }
  }
  if (local_30 != (code *)0x0) {
    (*local_30)(&local_40,&local_40,3);
  }
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar8);
}

