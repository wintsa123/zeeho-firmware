// 功能：功能未能确认；可见对 _M_erase 的调用。
// rea decompile_all
// name: std::_Rb_tree<void_const*,std::pair<void_const*const,std::set<void_const*,std::less<void_const*>,std::allocator<void_const*>>>,std::_Select1st<std::pair<void_const*const,std::set<void_const*,std::less<void_const*>,std::allocator<void_const*>>>>,std::less<void_const*>,std::allocator<std::pair<void_const*const,std::set<void_const*,std::less<void_const*>,std::allocator<void_const*>>>>>::_M_erase
// address: 0x713c8c
// body: available
// range: 0x713c8c-0x713cd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Rb_tree<void const*, std::pair<void const* const, std::set<void const*, std::less<void
   const*>, std::allocator<void const*> > >, std::_Select1st<std::pair<void const* const,
   std::set<void const*, std::less<void const*>, std::allocator<void const*> > > >, std::less<void
   const*>, std::allocator<std::pair<void const* const, std::set<void const*, std::less<void
   const*>, std::allocator<void const*> > > > >::_M_erase(std::_Rb_tree_node<std::pair<void const*
   const, std::set<void const*, std::less<void const*>, std::allocator<void const*> > > >*) */

void __thiscall
std::
_Rb_tree<void_const*,std::pair<void_const*const,std::set<void_const*,std::less<void_const*>,std::allocator<void_const*>>>,std::_Select1st<std::pair<void_const*const,std::set<void_const*,std::less<void_const*>,std::allocator<void_const*>>>>,std::less<void_const*>,std::allocator<std::pair<void_const*const,std::set<void_const*,std::less<void_const*>,std::allocator<void_const*>>>>>
::_M_erase(_Rb_tree<void_const*,std::pair<void_const*const,std::set<void_const*,std::less<void_const*>,std::allocator<void_const*>>>,std::_Select1st<std::pair<void_const*const,std::set<void_const*,std::less<void_const*>,std::allocator<void_const*>>>>,std::less<void_const*>,std::allocator<std::pair<void_const*const,std::set<void_const*,std::less<void_const*>,std::allocator<void_const*>>>>>
           *this,_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;
  
  while (param_1 != (_Rb_tree_node *)0x0) {
    _M_erase(this,*(_Rb_tree_node **)(param_1 + 0x18));
    p_Var1 = *(_Rb_tree_node **)(param_1 + 0x10);
    _Rb_tree<void_const*,void_const*,std::_Identity<void_const*>,std::less<void_const*>,std::allocator<void_const*>>
    ::_M_erase((_Rb_tree<void_const*,void_const*,std::_Identity<void_const*>,std::less<void_const*>,std::allocator<void_const*>>
                *)(param_1 + 0x28),*(_Rb_tree_node **)(param_1 + 0x38));
    operator_delete(param_1);
    param_1 = p_Var1;
  }
  return;
}

