// 功能：功能未能确认；可见对 _M_get_insert_unique_pos、_Rb_tree_insert_and_rebalance 的调用。
// rea decompile_all
// name: std::_Rb_tree<void_const*,void_const*,std::_Identity<void_const*>,std::less<void_const*>,std::allocator<void_const*>>::_M_emplace_unique<void_const*>
// address: 0x7146e8
// body: available
// range: 0x7146e8-0x714797 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::pair<std::_Rb_tree_iterator<void const*>, bool> std::_Rb_tree<void const*, void const*,
   std::_Identity<void const*>, std::less<void const*>, std::allocator<void const*>
   >::_M_emplace_unique<void const*>(void const*&&) */

undefined1  [16] __thiscall
std::
_Rb_tree<void_const*,void_const*,std::_Identity<void_const*>,std::less<void_const*>,std::allocator<void_const*>>
::_M_emplace_unique<void_const*>
          (_Rb_tree<void_const*,void_const*,std::_Identity<void_const*>,std::less<void_const*>,std::allocator<void_const*>>
           *this,void **param_1)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  
  auVar3._0_8_ = operator_new(0x28);
  *(void **)(auVar3._0_8_ + 0x20) = *param_1;
  auVar2 = _M_get_insert_unique_pos(this,(void **)(auVar3._0_8_ + 0x20));
  auVar2._8_8_ = auVar2._8_8_;
  if (auVar2._8_8_ == (_Rb_tree_node_base *)0x0) {
    operator_delete(auVar3._0_8_);
    auVar2._8_8_ = 0;
    return auVar2;
  }
  if ((auVar2._0_8_ == 0) && ((_Rb_tree_node_base *)(this + 8) != auVar2._8_8_)) {
    bVar1 = *(ulong *)(auVar3._0_8_ + 0x20) < *(ulong *)(auVar2._8_8_ + 0x20);
  }
  else {
    bVar1 = true;
  }
  _Rb_tree_insert_and_rebalance(bVar1,auVar3._0_8_,auVar2._8_8_,(_Rb_tree_node_base *)(this + 8));
  *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
  auVar3._8_8_ = 1;
  return auVar3;
}

