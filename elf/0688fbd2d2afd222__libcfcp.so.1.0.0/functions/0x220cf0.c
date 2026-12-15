// 功能：功能未能确认；可见对 _M_end、_S_key 的调用。
// rea decompile_all
// name: std::_Rb_tree<std::shared_ptr<mmi::cp::ICPPropertyListener>,std::shared_ptr<mmi::cp::ICPPropertyListener>,std::_Identity<std::shared_ptr<mmi::cp::ICPPropertyListener>>,std::less<std::shared_ptr<mmi::cp::ICPPropertyListener>>,std::allocator<std::shared_ptr<mmi::cp::ICPPropertyListener>>>::_M_insert_<std::shared_ptr<mmi::cp::ICPPropertyListener>const&,std::_Rb_tree<std::shared_ptr<mmi::cp::ICPPropertyListener>,std::shared_ptr<mmi::cp::ICPPropertyListener>,std::_Identity<std::shared_ptr<mmi::cp::ICPPropertyListener>>,std::less<std::shared_ptr<mmi::cp::ICPPropertyListener>>,std::allocator<std::shared_ptr<mmi::cp::ICPPropertyListener>>>::_Alloc_node>
// address: 0x220cf0
// body: available
// range: 0x220cf0-0x220ddf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Rb_tree_iterator<std::shared_ptr<mmi::cp::ICPPropertyListener> >
   std::_Rb_tree<std::shared_ptr<mmi::cp::ICPPropertyListener>,
   std::shared_ptr<mmi::cp::ICPPropertyListener>,
   std::_Identity<std::shared_ptr<mmi::cp::ICPPropertyListener> >,
   std::less<std::shared_ptr<mmi::cp::ICPPropertyListener> >,
   std::allocator<std::shared_ptr<mmi::cp::ICPPropertyListener> >
   >::_M_insert_<std::shared_ptr<mmi::cp::ICPPropertyListener> const&,
   std::_Rb_tree<std::shared_ptr<mmi::cp::ICPPropertyListener>,
   std::shared_ptr<mmi::cp::ICPPropertyListener>,
   std::_Identity<std::shared_ptr<mmi::cp::ICPPropertyListener> >,
   std::less<std::shared_ptr<mmi::cp::ICPPropertyListener> >,
   std::allocator<std::shared_ptr<mmi::cp::ICPPropertyListener> >
   >::_Alloc_node>(std::_Rb_tree_node_base*, std::_Rb_tree_node_base*,
   std::shared_ptr<mmi::cp::ICPPropertyListener> const&,
   std::_Rb_tree<std::shared_ptr<mmi::cp::ICPPropertyListener>,
   std::shared_ptr<mmi::cp::ICPPropertyListener>,
   std::_Identity<std::shared_ptr<mmi::cp::ICPPropertyListener> >,
   std::less<std::shared_ptr<mmi::cp::ICPPropertyListener> >,
   std::allocator<std::shared_ptr<mmi::cp::ICPPropertyListener> > >::_Alloc_node&) */

undefined8 __thiscall
std::
_Rb_tree<std::shared_ptr<mmi::cp::ICPPropertyListener>,std::shared_ptr<mmi::cp::ICPPropertyListener>,std::_Identity<std::shared_ptr<mmi::cp::ICPPropertyListener>>,std::less<std::shared_ptr<mmi::cp::ICPPropertyListener>>,std::allocator<std::shared_ptr<mmi::cp::ICPPropertyListener>>>
::
_M_insert_<std::shared_ptr<mmi::cp::ICPPropertyListener>const&,std::_Rb_tree<std::shared_ptr<mmi::cp::ICPPropertyListener>,std::shared_ptr<mmi::cp::ICPPropertyListener>,std::_Identity<std::shared_ptr<mmi::cp::ICPPropertyListener>>,std::less<std::shared_ptr<mmi::cp::ICPPropertyListener>>,std::allocator<std::shared_ptr<mmi::cp::ICPPropertyListener>>>::_Alloc_node>
          (_Rb_tree<std::shared_ptr<mmi::cp::ICPPropertyListener>,std::shared_ptr<mmi::cp::ICPPropertyListener>,std::_Identity<std::shared_ptr<mmi::cp::ICPPropertyListener>>,std::less<std::shared_ptr<mmi::cp::ICPPropertyListener>>,std::allocator<std::shared_ptr<mmi::cp::ICPPropertyListener>>>
           *this,_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2,shared_ptr *param_3,
          _Alloc_node *param_4)

{
  char cVar1;
  _Rb_tree_node_base *p_Var2;
  shared_ptr *psVar3;
  shared_ptr *psVar4;
  _Identity<std::shared_ptr<mmi::cp::ICPPropertyListener>> a_Stack_20 [8];
  undefined8 local_18;
  _Rb_tree_node_base *local_10;
  bool local_1;
  
  if ((param_1 == (_Rb_tree_node_base *)0x0) &&
     (p_Var2 = (_Rb_tree_node_base *)_M_end(this), param_2 != p_Var2)) {
    psVar3 = (shared_ptr *)
             _Identity<std::shared_ptr<mmi::cp::ICPPropertyListener>>::operator()
                       (a_Stack_20,param_3);
    psVar4 = (shared_ptr *)_S_key(param_2);
    cVar1 = _Sp_less<std::shared_ptr<mmi::cp::ICPPropertyListener>>::operator()
                      ((_Sp_less<std::shared_ptr<mmi::cp::ICPPropertyListener>> *)this,psVar3,psVar4
                      );
    if (cVar1 == '\0') {
      local_1 = false;
      goto LAB_00220d78;
    }
  }
  local_1 = true;
LAB_00220d78:
  psVar3 = forward<std::shared_ptr<mmi::cp::ICPPropertyListener>const&>((type *)param_3);
  local_10 = (_Rb_tree_node_base *)_Alloc_node::operator()(param_4,psVar3);
  std::_Rb_tree_insert_and_rebalance(local_1,local_10,param_2,(_Rb_tree_node_base *)(this + 8));
  *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
  _Rb_tree_iterator<std::shared_ptr<mmi::cp::ICPPropertyListener>>::_Rb_tree_iterator
            ((_Rb_tree_iterator<std::shared_ptr<mmi::cp::ICPPropertyListener>> *)&local_18,local_10)
  ;
  return local_18;
}

