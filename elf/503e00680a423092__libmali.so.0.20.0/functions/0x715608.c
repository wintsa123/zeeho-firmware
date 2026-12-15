// 功能：功能未能确认；可见对 _M_get_insert_unique_pos、_Rb_tree_decrement 的调用。
// rea decompile_all
// name: std::_Rb_tree<void_const*,std::pair<void_const*const,std::set<void_const*,std::less<void_const*>,std::allocator<void_const*>>>,std::_Select1st<std::pair<void_const*const,std::set<void_const*,std::less<void_const*>,std::allocator<void_const*>>>>,std::less<void_const*>,std::allocator<std::pair<void_const*const,std::set<void_const*,std::less<void_const*>,std::allocator<void_const*>>>>>::_M_get_insert_hint_unique_pos
// address: 0x715608
// body: available
// range: 0x715608-0x715727 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Rb_tree<void const*, std::pair<void const* const, std::set<void const*, std::less<void
   const*>, std::allocator<void const*> > >, std::_Select1st<std::pair<void const* const,
   std::set<void const*, std::less<void const*>, std::allocator<void const*> > > >, std::less<void
   const*>, std::allocator<std::pair<void const* const, std::set<void const*, std::less<void
   const*>, std::allocator<void const*> > > >
   >::_M_get_insert_hint_unique_pos(std::_Rb_tree_const_iterator<std::pair<void const* const,
   std::set<void const*, std::less<void const*>, std::allocator<void const*> > > >, void const*
   const&) */

undefined1  [16] __thiscall
std::
_Rb_tree<void_const*,std::pair<void_const*const,std::set<void_const*,std::less<void_const*>,std::allocator<void_const*>>>,std::_Select1st<std::pair<void_const*const,std::set<void_const*,std::less<void_const*>,std::allocator<void_const*>>>>,std::less<void_const*>,std::allocator<std::pair<void_const*const,std::set<void_const*,std::less<void_const*>,std::allocator<void_const*>>>>>
::_M_get_insert_hint_unique_pos
          (_Rb_tree<void_const*,std::pair<void_const*const,std::set<void_const*,std::less<void_const*>,std::allocator<void_const*>>>,std::_Select1st<std::pair<void_const*const,std::set<void_const*,std::less<void_const*>,std::allocator<void_const*>>>>,std::less<void_const*>,std::allocator<std::pair<void_const*const,std::set<void_const*,std::less<void_const*>,std::allocator<void_const*>>>>>
           *this,_Rb_tree_node_base *param_2,void **param_3)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  void *pvVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  
  if (param_2 == (_Rb_tree_node_base *)(this + 8)) {
    if ((*(long *)(this + 0x28) == 0) ||
       (p_Var2 = *(_Rb_tree_node_base **)(this + 0x20), *param_3 <= *(void **)(p_Var2 + 0x20))) {
LAB_007156dc:
      auVar6 = _M_get_insert_unique_pos(this,param_3);
      return auVar6;
    }
LAB_00715710:
    param_2 = (_Rb_tree_node_base *)0x0;
  }
  else {
    pvVar3 = *param_3;
    if (pvVar3 < *(void **)(param_2 + 0x20)) {
      p_Var1 = *(_Rb_tree_node_base **)(this + 0x18);
      if (p_Var1 == param_2) {
LAB_007156ac:
        auVar5._8_8_ = p_Var1;
        auVar5._0_8_ = p_Var1;
        return auVar5;
      }
      p_Var2 = (_Rb_tree_node_base *)_Rb_tree_decrement(param_2);
      if (pvVar3 <= *(void **)(p_Var2 + 0x20)) goto LAB_007156dc;
      if (*(long *)(p_Var2 + 0x18) != 0) {
        p_Var2 = param_2;
        goto LAB_00715670;
      }
    }
    else {
      if (pvVar3 == *(void **)(param_2 + 0x20)) {
        auVar6._8_8_ = 0;
        auVar6._0_8_ = param_2;
        return auVar6;
      }
      p_Var2 = *(_Rb_tree_node_base **)(this + 0x20);
      if (p_Var2 != param_2) {
        p_Var1 = (_Rb_tree_node_base *)_Rb_tree_increment(param_2);
        if (*(void **)(p_Var1 + 0x20) <= pvVar3) goto LAB_007156dc;
        p_Var2 = param_2;
        if (*(long *)(param_2 + 0x18) != 0) goto LAB_007156ac;
        goto LAB_00715710;
      }
    }
    param_2 = (_Rb_tree_node_base *)0x0;
  }
LAB_00715670:
  auVar4._8_8_ = p_Var2;
  auVar4._0_8_ = param_2;
  return auVar4;
}

