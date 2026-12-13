// 功能：功能未能确认；可见对 _S_buffer_size、_M_get_Tp_allocator 的调用。
// rea decompile_all
// name: std::deque<std::function<void()>,std::allocator<std::function<void()>>>::_M_destroy_data_aux
// address: 0x110708
// body: available
// range: 0x110708-0x11082b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4c7f8d68cd7d0b6d9154b89416dc7a3e5da33e3a1f72e282050d6946ce9cbd6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::deque<std::function<void ()>, std::allocator<std::function<void ()> >
   >::_M_destroy_data_aux(std::_Deque_iterator<std::function<void ()>, std::function<void ()>&,
   std::function<void ()>*>, std::_Deque_iterator<std::function<void ()>, std::function<void ()>&,
   std::function<void ()>*>) */

void __thiscall
std::deque<std::function<void()>,std::allocator<std::function<void()>>>::_M_destroy_data_aux
          (deque<std::function<void()>,std::allocator<std::function<void()>>> *this,
          undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  allocator *paVar2;
  long lVar3;
  function *pfVar4;
  function *pfVar5;
  long *local_8;
  
  local_8 = (long *)param_2[3];
  while (local_8 = local_8 + 1, local_8 < (long *)param_3[3]) {
    pfVar4 = (function *)*local_8;
    lVar3 = *local_8;
    lVar1 = _S_buffer_size();
    paVar2 = (allocator *)
             _Deque_base<std::function<void()>,std::allocator<std::function<void()>>>::
             _M_get_Tp_allocator((_Deque_base<std::function<void()>,std::allocator<std::function<void()>>>
                                  *)this);
    _Destroy<std::function<void()>*,std::function<void()>>
              (pfVar4,(function *)(lVar3 + lVar1 * 0x20),paVar2);
  }
  if (param_2[3] == param_3[3]) {
    pfVar4 = (function *)*param_2;
    pfVar5 = (function *)*param_3;
    paVar2 = (allocator *)
             _Deque_base<std::function<void()>,std::allocator<std::function<void()>>>::
             _M_get_Tp_allocator((_Deque_base<std::function<void()>,std::allocator<std::function<void()>>>
                                  *)this);
    _Destroy<std::function<void()>*,std::function<void()>>(pfVar4,pfVar5,paVar2);
  }
  else {
    pfVar4 = (function *)*param_2;
    pfVar5 = (function *)param_2[2];
    paVar2 = (allocator *)
             _Deque_base<std::function<void()>,std::allocator<std::function<void()>>>::
             _M_get_Tp_allocator((_Deque_base<std::function<void()>,std::allocator<std::function<void()>>>
                                  *)this);
    _Destroy<std::function<void()>*,std::function<void()>>(pfVar4,pfVar5,paVar2);
    pfVar4 = (function *)param_3[1];
    pfVar5 = (function *)*param_3;
    paVar2 = (allocator *)
             _Deque_base<std::function<void()>,std::allocator<std::function<void()>>>::
             _M_get_Tp_allocator((_Deque_base<std::function<void()>,std::allocator<std::function<void()>>>
                                  *)this);
    _Destroy<std::function<void()>*,std::function<void()>>(pfVar4,pfVar5,paVar2);
  }
  return;
}

