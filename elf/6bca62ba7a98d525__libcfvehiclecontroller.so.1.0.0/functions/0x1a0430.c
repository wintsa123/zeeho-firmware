// 功能：CFSharedState：设置 Error。
// rea decompile_all
// name: mmi::utils::CFSharedState<mmi::vehicle_controller::CrsTakeOverReqInfo>::setError
// address: 0x1a0430
// body: available
// range: 0x1a0430-0x1a0577 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a056c to 0x182200 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001a0528) */
/* WARNING: Removing unreachable block (ram,0x001a0530) */
/* mmi::utils::CFSharedState<mmi::vehicle_controller::CrsTakeOverReqInfo>::setError(mmi::mmi_error_t)
    */

void __thiscall
mmi::utils::CFSharedState<mmi::vehicle_controller::CrsTakeOverReqInfo>::setError
          (CFSharedState<mmi::vehicle_controller::CrsTakeOverReqInfo> *this,undefined4 param_2)

{
  long *plVar1;
  long lVar2;
  code *pcVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  undefined4 local_1c;
  long local_18;
  long lStack_10;
  undefined8 local_8;
  
  local_18 = 0;
  lStack_10 = 0;
  local_8 = 0;
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar4 != 0) {
                    /* try { // try from 001a0570 to 001a0573 has its CatchHandler @ 001a055c */
    std::__throw_system_error(iVar4);
                    /* WARNING: Does not return */
    pcVar3 = (code *)UndefinedInstructionException(0,0x1a0574);
    (*pcVar3)();
  }
  if (this[0x60] != (CFSharedState<mmi::vehicle_controller::CrsTakeOverReqInfo>)0x0) {
    pthread_mutex_unlock((pthread_mutex_t *)this);
    std::
    vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
    ::~vector((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
               *)&local_18);
    return;
  }
  lVar2 = *(long *)(this + 0x90);
  lVar6 = *(long *)(this + 0x98);
  this[0x60] = (CFSharedState<mmi::vehicle_controller::CrsTakeOverReqInfo>)0x1;
  uVar5 = *(undefined8 *)(this + 0xa0);
  *(undefined4 *)(this + 100) = param_2;
  *(long *)(this + 0x90) = local_18;
  *(long *)(this + 0x98) = lStack_10;
  *(undefined8 *)(this + 0xa0) = local_8;
  local_18 = lVar2;
  lStack_10 = lVar6;
  local_8 = uVar5;
  pthread_mutex_unlock((pthread_mutex_t *)this);
                    /* try { // try from 001a04a4 to 001a055b has its CatchHandler @ 001a055c */
  mmi::utils::Condition::notify_all();
  lVar2 = lStack_10;
  if (lStack_10 == local_18) {
LAB_001a04f0:
    std::
    vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
    ::~vector((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
               *)&local_18);
    return;
  }
  if (*(long *)(local_18 + 0x10) != 0) {
    lVar6 = local_18;
    do {
      local_1c = param_2;
      (**(code **)(lVar6 + 0x18))(lVar6,&local_1c);
      if (lVar2 == lVar6 + 0x20) goto LAB_001a04f0;
      plVar1 = (long *)(lVar6 + 0x30);
      lVar6 = lVar6 + 0x20;
    } while (*plVar1 != 0);
  }
  local_1c = param_2;
  uVar5 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 001a04a4 with catch @ 001a055c
                       catch() { ... } // from try @ 001a0570 with catch @ 001a055c */
  std::
  vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
  ::~vector((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
             *)&local_18);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar5);
}

