// 功能：功能未能确认；可见对 _M_copy 的调用。
// rea decompile_all
// name: std::_Rb_tree<void_const*,void_const*,std::_Identity<void_const*>,std::less<void_const*>,std::allocator<void_const*>>::_M_copy
// address: 0x7187d4
// body: available
// range: 0x7187d4-0x71889f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Rb_tree<void const*, void const*, std::_Identity<void const*>, std::less<void const*>,
   std::allocator<void const*> >::_M_copy(std::_Rb_tree_node<void const*> const*,
   std::_Rb_tree_node<void const*>*) */

_Rb_tree_node * __thiscall
std::
_Rb_tree<void_const*,void_const*,std::_Identity<void_const*>,std::less<void_const*>,std::allocator<void_const*>>
::_M_copy(_Rb_tree<void_const*,void_const*,std::_Identity<void_const*>,std::less<void_const*>,std::allocator<void_const*>>
          *this,_Rb_tree_node *param_1,_Rb_tree_node *param_2)

{
  _Rb_tree_node *p_Var1;
  _Rb_tree_node *p_Var2;
  undefined8 uVar3;
  _Rb_tree_node *p_Var4;
  undefined4 *puVar5;
  
  p_Var2 = operator_new(0x28);
  *(undefined8 *)(p_Var2 + 0x20) = *(undefined8 *)(param_1 + 0x20);
  *(undefined4 *)p_Var2 = *(undefined4 *)param_1;
  *(undefined8 *)(p_Var2 + 0x10) = 0;
  *(undefined8 *)(p_Var2 + 0x18) = 0;
  *(_Rb_tree_node **)(p_Var2 + 8) = param_2;
  if (*(_Rb_tree_node **)(param_1 + 0x18) != (_Rb_tree_node *)0x0) {
    uVar3 = _M_copy(this,*(_Rb_tree_node **)(param_1 + 0x18),p_Var2);
    *(undefined8 *)(p_Var2 + 0x18) = uVar3;
  }
  p_Var1 = p_Var2;
  for (puVar5 = *(undefined4 **)(param_1 + 0x10); puVar5 != (undefined4 *)0x0;
      puVar5 = *(undefined4 **)(puVar5 + 4)) {
    p_Var4 = operator_new(0x28);
    *(undefined8 *)(p_Var4 + 0x20) = *(undefined8 *)(puVar5 + 8);
    *(undefined4 *)p_Var4 = *puVar5;
    *(undefined8 *)(p_Var4 + 0x10) = 0;
    *(undefined8 *)(p_Var4 + 0x18) = 0;
    *(_Rb_tree_node **)(p_Var1 + 0x10) = p_Var4;
    *(_Rb_tree_node **)(p_Var4 + 8) = p_Var1;
    if (*(_Rb_tree_node **)(puVar5 + 6) != (_Rb_tree_node *)0x0) {
      uVar3 = _M_copy(this,*(_Rb_tree_node **)(puVar5 + 6),p_Var4);
      *(undefined8 *)(p_Var4 + 0x18) = uVar3;
    }
    p_Var1 = p_Var4;
  }
  return p_Var2;
}

