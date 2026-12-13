// 功能：功能未能确认；可见对 _M_get_Node_allocator、_M_valptr 的调用。
// rea decompile_all
// name: std::_Rb_tree<std::shared_ptr<mmi::cp::ICPPropertyListener>,std::shared_ptr<mmi::cp::ICPPropertyListener>,std::_Identity<std::shared_ptr<mmi::cp::ICPPropertyListener>>,std::less<std::shared_ptr<mmi::cp::ICPPropertyListener>>,std::allocator<std::shared_ptr<mmi::cp::ICPPropertyListener>>>::_M_construct_node<std::shared_ptr<mmi::cp::ICPPropertyListener>const&>
// address: 0x227504
// body: available
// range: 0x227504-0x22755f inclusive
// range: 0x227584-0x22758f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::_Rb_tree<std::shared_ptr<mmi::cp::ICPPropertyListener>,
   std::shared_ptr<mmi::cp::ICPPropertyListener>,
   std::_Identity<std::shared_ptr<mmi::cp::ICPPropertyListener> >,
   std::less<std::shared_ptr<mmi::cp::ICPPropertyListener> >,
   std::allocator<std::shared_ptr<mmi::cp::ICPPropertyListener> >
   >::_M_construct_node<std::shared_ptr<mmi::cp::ICPPropertyListener>
   const&>(std::_Rb_tree_node<std::shared_ptr<mmi::cp::ICPPropertyListener> >*,
   std::shared_ptr<mmi::cp::ICPPropertyListener> const&) */

void __thiscall
std::
_Rb_tree<std::shared_ptr<mmi::cp::ICPPropertyListener>,std::shared_ptr<mmi::cp::ICPPropertyListener>,std::_Identity<std::shared_ptr<mmi::cp::ICPPropertyListener>>,std::less<std::shared_ptr<mmi::cp::ICPPropertyListener>>,std::allocator<std::shared_ptr<mmi::cp::ICPPropertyListener>>>
::_M_construct_node<std::shared_ptr<mmi::cp::ICPPropertyListener>const&>
          (_Rb_tree<std::shared_ptr<mmi::cp::ICPPropertyListener>,std::shared_ptr<mmi::cp::ICPPropertyListener>,std::_Identity<std::shared_ptr<mmi::cp::ICPPropertyListener>>,std::less<std::shared_ptr<mmi::cp::ICPPropertyListener>>,std::allocator<std::shared_ptr<mmi::cp::ICPPropertyListener>>>
           *this,_Rb_tree_node *param_1,shared_ptr *param_2)

{
  allocator *paVar1;
  shared_ptr *psVar2;
  shared_ptr *psVar3;
  
  operator_new(0x30,param_1);
  paVar1 = (allocator *)_M_get_Node_allocator(this);
  psVar2 = (shared_ptr *)
           _Rb_tree_node<std::shared_ptr<mmi::cp::ICPPropertyListener>>::_M_valptr
                     ((_Rb_tree_node<std::shared_ptr<mmi::cp::ICPPropertyListener>> *)param_1);
  psVar3 = forward<std::shared_ptr<mmi::cp::ICPPropertyListener>const&>((type *)param_2);
                    /* try { // try from 00227558 to 0022755b has its CatchHandler @ 00227560 */
  allocator_traits<std::allocator<std::_Rb_tree_node<std::shared_ptr<mmi::cp::ICPPropertyListener>>>>
  ::
  construct<std::shared_ptr<mmi::cp::ICPPropertyListener>,std::shared_ptr<mmi::cp::ICPPropertyListener>const&>
            (paVar1,psVar2,psVar3);
  return;
}

