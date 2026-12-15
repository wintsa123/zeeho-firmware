// 功能：CFSharedState：设置 值。
// rea decompile_all
// name: mmi::utils::CFSharedState<mmi::mmi_error_t>::setValue
// address: 0x1bfbe8
// body: available
// range: 0x1bfbe8-0x1bfdd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1bfdb4 to 0x182200 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001bfc3c) */
/* WARNING: Removing unreachable block (ram,0x001bfd04) */
/* mmi::utils::CFSharedState<mmi::mmi_error_t>::setValue(mmi::mmi_error_t&&) */

ulong __thiscall
mmi::utils::CFSharedState<mmi::mmi_error_t>::setValue
          (CFSharedState<mmi::mmi_error_t> *this,mmi_error_t *param_1)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  ulong extraout_x0;
  undefined8 uVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  undefined4 local_8;
  undefined1 local_4;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar1 != 0) {
                    /* try { // try from 001bfdbc to 001bfdbf has its CatchHandler @ 001bfdc0 */
    uVar4 = std::__throw_system_error(iVar1);
                    /* catch() { ... } // from try @ 001bfdbc with catch @ 001bfdc0 */
    pvVar6 = (void *)0x0;
    pvVar7 = (void *)0x0;
LAB_001bfd78:
    for (pvVar5 = pvVar7; pvVar6 != pvVar5; pvVar5 = (void *)((long)pvVar5 + 0x20)) {
      if (*(code **)((long)pvVar5 + 0x10) != (code *)0x0) {
        (**(code **)((long)pvVar5 + 0x10))(pvVar5,pvVar5,3);
      }
    }
    if (pvVar7 != (void *)0x0) {
      operator_delete(pvVar7);
    }
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar4);
  }
  if (this[0x60] != (CFSharedState<mmi::mmi_error_t>)0x0) {
    uVar2 = pthread_mutex_unlock((pthread_mutex_t *)this);
    return (ulong)uVar2;
  }
  *(undefined4 *)(this + 100) = *(undefined4 *)param_1;
  if (this[0x68] == (CFSharedState<mmi::mmi_error_t>)0x0) {
    this[0x68] = (CFSharedState<mmi::mmi_error_t>)0x1;
    pvVar7 = *(void **)(this + 0x80);
    pvVar6 = *(void **)(this + 0x88);
    this[0x60] = (CFSharedState<mmi::mmi_error_t>)0x1;
    *(undefined8 *)(this + 0x80) = 0;
    *(undefined8 *)(this + 0x88) = 0;
    *(undefined8 *)(this + 0x90) = 0;
  }
  else {
    pvVar7 = *(void **)(this + 0x80);
    pvVar6 = *(void **)(this + 0x88);
    this[0x60] = (CFSharedState<mmi::mmi_error_t>)0x1;
    *(undefined8 *)(this + 0x80) = 0;
    *(undefined8 *)(this + 0x88) = 0;
    *(undefined8 *)(this + 0x90) = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)this);
                    /* try { // try from 001bfc84 to 001bfcc3 has its CatchHandler @ 001bfd74 */
  uVar3 = mmi::utils::Condition::notify_all();
  if (pvVar7 != pvVar6) {
    pvVar5 = pvVar7;
    do {
      local_4 = this[0x68] != (CFSharedState<mmi::mmi_error_t>)0x0;
      if ((bool)local_4) {
        local_8 = *(undefined4 *)(this + 100);
      }
      if (*(long *)((long)pvVar5 + 0x10) == 0) {
                    /* try { // try from 001bfd70 to 001bfd73 has its CatchHandler @ 001bfd74 */
        uVar4 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 001bfc84 with catch @ 001bfd74
                       catch() { ... } // from try @ 001bfd70 with catch @ 001bfd74 */
        goto LAB_001bfd78;
      }
      uVar3 = (**(code **)((long)pvVar5 + 0x18))(pvVar5,&local_8);
      pvVar5 = (void *)((long)pvVar5 + 0x20);
    } while (pvVar6 != pvVar5);
    pvVar5 = pvVar7;
    do {
      if (*(code **)((long)pvVar5 + 0x10) != (code *)0x0) {
        uVar3 = (**(code **)((long)pvVar5 + 0x10))(pvVar5,pvVar5,3);
      }
      pvVar5 = (void *)((long)pvVar5 + 0x20);
    } while (pvVar6 != pvVar5);
  }
  if (pvVar7 == (void *)0x0) {
    return uVar3;
  }
  operator_delete(pvVar7);
  return extraout_x0;
}

