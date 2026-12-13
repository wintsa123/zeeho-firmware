// 功能：功能未能确认；可见对 _M_reserve_map_at_back、_M_allocate_node 的调用。
// rea decompile_all
// name: std::deque<std::function<void()>,std::allocator<std::function<void()>>>::_M_push_back_aux<std::function<void()>>
// address: 0x1100e4
// body: available
// range: 0x1100e4-0x110183 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4c7f8d68cd7d0b6d9154b89416dc7a3e5da33e3a1f72e282050d6946ce9cbd6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::deque<std::function<void ()>, std::allocator<std::function<void ()> >
   >::_M_push_back_aux<std::function<void ()> >(std::function<void ()>&&) */

void __thiscall
std::deque<std::function<void()>,std::allocator<std::function<void()>>>::
_M_push_back_aux<std::function<void()>>
          (deque<std::function<void()>,std::allocator<std::function<void()>>> *this,
          function *param_1)

{
  long lVar1;
  undefined8 uVar2;
  function *pfVar3;
  function *pfVar4;
  
  _M_reserve_map_at_back(this,1);
  lVar1 = *(long *)(this + 0x48);
  uVar2 = _Deque_base<std::function<void()>,std::allocator<std::function<void()>>>::_M_allocate_node
                    ((_Deque_base<std::function<void()>,std::allocator<std::function<void()>>> *)
                     this);
  *(undefined8 *)(lVar1 + 8) = uVar2;
  pfVar4 = *(function **)(this + 0x30);
  pfVar3 = forward<std::function<void()>>((type *)param_1);
  allocator_traits<std::allocator<std::function<void()>>>::
  construct<std::function<void()>,std::function<void()>>((allocator *)this,pfVar4,pfVar3);
  _Deque_iterator<std::function<void()>,std::function<void()>&,std::function<void()>*>::_M_set_node
            ((_Deque_iterator<std::function<void()>,std::function<void()>&,std::function<void()>*> *
             )(this + 0x30),(function **)(*(long *)(this + 0x48) + 8));
  *(undefined8 *)(this + 0x30) = *(undefined8 *)(this + 0x38);
  return;
}

