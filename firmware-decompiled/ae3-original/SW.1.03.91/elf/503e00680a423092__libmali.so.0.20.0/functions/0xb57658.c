// 功能：功能未能确认；可见对 _Rb_tree_decrement、_Rb_tree_insert_and_rebalance 的调用。
// rea decompile_all
// name: std::_Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_int>,std::_Select1st<std::pair<unsigned_int_const,unsigned_int>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>::_M_insert_unique<std::pair<unsigned_int,unsigned_int>>
// address: 0xb57658
// body: available
// range: 0xb57658-0xb5778b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::pair<std::_Rb_tree_iterator<std::pair<unsigned int const, unsigned int> >, bool>
   std::_Rb_tree<unsigned int, std::pair<unsigned int const, unsigned int>,
   std::_Select1st<std::pair<unsigned int const, unsigned int> >, std::less<unsigned int>,
   std::allocator<std::pair<unsigned int const, unsigned int> >
   >::_M_insert_unique<std::pair<unsigned int, unsigned int> >(std::pair<unsigned int, unsigned
   int>&&) */

undefined1  [16] __thiscall
std::
_Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_int>,std::_Select1st<std::pair<unsigned_int_const,unsigned_int>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>
::_M_insert_unique<std::pair<unsigned_int,unsigned_int>>
          (_Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_int>,std::_Select1st<std::pair<unsigned_int_const,unsigned_int>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>
           *this,pair *param_1)

{
  _Rb_tree_node_base *p_Var1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  
  p_Var1 = (_Rb_tree_node_base *)(this + 8);
  p_Var6 = *(_Rb_tree_node_base **)(this + 0x10);
  if (p_Var6 == (_Rb_tree_node_base *)0x0) {
    p_Var5 = p_Var1;
LAB_00b576e4:
    p_Var6 = *(_Rb_tree_node_base **)(this + 0x18);
    if (p_Var5 == p_Var6) goto LAB_00b5770c;
    p_Var6 = (_Rb_tree_node_base *)_Rb_tree_decrement(p_Var5);
    if (*(uint *)param_1 <= *(uint *)(p_Var6 + 0x20)) {
LAB_00b576c8:
      auVar7._8_8_ = 0;
      auVar7._0_8_ = p_Var6;
      return auVar7;
    }
  }
  else {
    uVar2 = *(uint *)param_1;
    uVar3 = *(uint *)(p_Var6 + 0x20);
    while( true ) {
      if (uVar3 <= uVar2) {
        p_Var5 = *(_Rb_tree_node_base **)(p_Var6 + 0x18);
      }
      else {
        p_Var5 = *(_Rb_tree_node_base **)(p_Var6 + 0x10);
      }
      if (p_Var5 == (_Rb_tree_node_base *)0x0) break;
      uVar3 = *(uint *)(p_Var5 + 0x20);
      p_Var6 = p_Var5;
    }
    p_Var5 = p_Var6;
    if (uVar3 > uVar2) goto LAB_00b576e4;
    if (uVar2 <= uVar3) goto LAB_00b576c8;
  }
  p_Var6 = p_Var5;
LAB_00b5770c:
  if (p_Var1 == p_Var6) {
    bVar4 = true;
  }
  else {
    bVar4 = *(uint *)param_1 < *(uint *)(p_Var6 + 0x20);
  }
  auVar8._0_8_ = operator_new(0x28);
  *(undefined4 *)(auVar8._0_8_ + 0x20) = *(undefined4 *)param_1;
  *(undefined4 *)(auVar8._0_8_ + 0x24) = *(undefined4 *)(param_1 + 4);
  _Rb_tree_insert_and_rebalance(bVar4,auVar8._0_8_,p_Var6,p_Var1);
  *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
  auVar8._8_8_ = 1;
  return auVar8;
}

