// 功能：构造 thread 对象。
// rea decompile_all
// name: std::thread::thread<void(mmi::boot_animation::BootAnimationService::*)(),mmi::boot_animation::BootAnimationService*>
// address: 0x163384
// body: available
// range: 0x163384-0x163407 inclusive
// range: 0x16341c-0x163427 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::thread::thread<void (mmi::boot_animation::BootAnimationService::*)(),
   mmi::boot_animation::BootAnimationService*>(void
   (mmi::boot_animation::BootAnimationService::*&&)(), mmi::boot_animation::BootAnimationService*&&)
    */

void __thiscall
std::thread::
thread<void(mmi::boot_animation::BootAnimationService::*)(),mmi::boot_animation::BootAnimationService*>
          (thread *this,_func_void *param_1,BootAnimationService **param_2)

{
  thread *this_00;
  BootAnimationService **ppBVar1;
  BootAnimationService **ppBVar2;
  unique_ptr<std::thread::_State,std::default_delete<std::thread::_State>> auStack_28 [8];
  thread atStack_20 [24];
  code *local_8;
  
  ppBVar2 = param_2;
  id::id((id *)this);
  local_8 = pthread_create;
  _mmi__boot_animation__BootAnimationService_____std__forward<void(mmi::boot_animation::BootAnimationService::*)()>_std__remove_reference<void(mmi::boot_animation::BootAnimationService::*)()>__type___
            ();
  ppBVar1 = forward<mmi::boot_animation::BootAnimationService*>((type *)param_2);
  __make_invoker<void(mmi::boot_animation::BootAnimationService::*)(),mmi::boot_animation::BootAnimationService*>
            (this_00,(_func_void *)ppBVar1,ppBVar2);
  _S_make_state<std::thread::_Invoker<std::tuple<void(mmi::boot_animation::BootAnimationService::*)(),mmi::boot_animation::BootAnimationService*>>>
            (atStack_20,auStack_28);
                    /* try { // try from 001633f8 to 001633fb has its CatchHandler @ 00163408 */
  std::thread::_M_start_thread(this,auStack_28,local_8);
  unique_ptr<std::thread::_State,std::default_delete<std::thread::_State>>::~unique_ptr(auStack_28);
  return;
}

