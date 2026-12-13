// 功能：功能未能确认；可见对 _Rb_tree_decrement 的调用。
// rea decompile_all
// name: std::_Rb_tree<void_const*,std::pair<void_const*const,std::set<void_const*,std::less<void_const*>,std::allocator<void_const*>>>,std::_Select1st<std::pair<void_const*const,std::set<void_const*,std::less<void_const*>,std::allocator<void_const*>>>>,std::less<void_const*>,std::allocator<std::pair<void_const*const,std::set<void_const*,std::less<void_const*>,std::allocator<void_const*>>>>>::_M_get_insert_unique_pos
// address: 0x715560
// body: available
// range: 0x715560-0x715607 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Rb_tree<void const*, std::pair<void const* const, std::set<void const*, std::less<void
   const*>, std::allocator<void const*> > >, std::_Select1st<std::pair<void const* const,
   std::set<void const*, std::less<void const*>, std::allocator<void const*> > > >, std::less<void
   const*>, std::allocator<std::pair<void const* const, std::set<void const*, std::less<void
   const*>, std::allocator<void const*> > > > >::_M_get_insert_unique_pos(void const* const&) */

undefined1  [16] __thiscall
std::
_Rb_tree<void_const*,std::pair<void_const*const,std::set<void_const*,std::less<void_const*>,std::allocator<void_const*>>>,std::_Select1st<std::pair<void_const*const,std::set<void_const*,std::less<void_const*>,std::allocator<void_const*>>>>,std::less<void_const*>,std::allocator<std::pair<void_const*const,std::set<void_const*,std::less<void_const*>,std::allocator<void_const*>>>>>
::_M_get_insert_unique_pos
          (_Rb_tree<void_const*,std::pair<void_const*const,std::set<void_const*,std::less<void_const*>,std::allocator<void_const*>>>,std::_Select1st<std::pair<void_const*const,std::set<void_const*,std::less<void_const*>,std::allocator<void_const*>>>>,std::less<void_const*>,std::allocator<std::pair<void_const*const,std::set<void_const*,std::less<void_const*>,std::allocator<void_const*>>>>>
           *this,void **param_1)

{
  _Rb_tree_node_base *p_Var1;
  void *pvVar2;
  void *pvVar3;
  _Rb_tree<void_const*,std::pair<void_const*const,std::set<void_const*,std::less<void_const*>,std::allocator<void_const*>>>,std::_Select1st<std::pair<void_const*const,std::set<void_const*,std::less<void_const*>,std::allocator<void_const*>>>>,std::less<void_const*>,std::allocator<std::pair<void_const*const,std::set<void_const*,std::less<void_const*>,std::allocator<void_const*>>>>>
  *p_Var4;
  undefined1 auVar5 [16];
  
  p_Var4 = *(_Rb_tree<void_const*,std::pair<void_const*const,std::set<void_const*,std::less<void_const*>,std::allocator<void_const*>>>,std::_Select1st<std::pair<void_const*const,std::set<void_const*,std::less<void_const*>,std::allocator<void_const*>>>>,std::less<void_const*>,std::allocator<std::pair<void_const*const,std::set<void_const*,std::less<void_const*>,std::allocator<void_const*>>>>>
             **)(this + 0x10);
  if (p_Var4 == (_Rb_tree<void_const*,std::pair<void_const*const,std::set<void_const*,std::less<void_const*>,std::allocator<void_const*>>>,std::_Select1st<std::pair<void_const*const,std::set<void_const*,std::less<void_const*>,std::allocator<void_const*>>>>,std::less<void_const*>,std::allocator<std::pair<void_const*const,std::set<void_const*,std::less<void_const*>,std::allocator<void_const*>>>>>
                 *)0x0) {
    p_Var4 = this + 8;
LAB_007155d0:
    if (*(_Rb_tree_node_base **)(this + 0x18) == (_Rb_tree_node_base *)p_Var4) {
      p_Var1 = (_Rb_tree_node_base *)0x0;
      goto LAB_007155c0;
    }
    p_Var1 = (_Rb_tree_node_base *)_Rb_tree_decrement((_Rb_tree_node_base *)p_Var4);
    pvVar2 = *(void **)(p_Var1 + 0x20);
    pvVar3 = *param_1;
  }
  else {
    pvVar3 = *param_1;
    pvVar2 = *(void **)(p_Var4 + 0x20);
    while( true ) {
      if (pvVar2 <= pvVar3) {
        p_Var1 = *(_Rb_tree_node_base **)(p_Var4 + 0x18);
      }
      else {
        p_Var1 = *(_Rb_tree_node_base **)(p_Var4 + 0x10);
      }
      if (p_Var1 == (_Rb_tree_node_base *)0x0) break;
      pvVar2 = *(void **)(p_Var1 + 0x20);
      p_Var4 = (_Rb_tree<void_const*,std::pair<void_const*const,std::set<void_const*,std::less<void_const*>,std::allocator<void_const*>>>,std::_Select1st<std::pair<void_const*const,std::set<void_const*,std::less<void_const*>,std::allocator<void_const*>>>>,std::less<void_const*>,std::allocator<std::pair<void_const*const,std::set<void_const*,std::less<void_const*>,std::allocator<void_const*>>>>>
                *)p_Var1;
    }
    p_Var1 = (_Rb_tree_node_base *)p_Var4;
    if (pvVar2 > pvVar3) goto LAB_007155d0;
  }
  if (pvVar2 < pvVar3) {
    p_Var1 = (_Rb_tree_node_base *)0x0;
  }
  else {
    p_Var4 = (_Rb_tree<void_const*,std::pair<void_const*const,std::set<void_const*,std::less<void_const*>,std::allocator<void_const*>>>,std::_Select1st<std::pair<void_const*const,std::set<void_const*,std::less<void_const*>,std::allocator<void_const*>>>>,std::less<void_const*>,std::allocator<std::pair<void_const*const,std::set<void_const*,std::less<void_const*>,std::allocator<void_const*>>>>>
              *)0x0;
  }
LAB_007155c0:
  auVar5._8_8_ = p_Var4;
  auVar5._0_8_ = p_Var1;
  return auVar5;
}

