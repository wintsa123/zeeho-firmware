// 功能：功能未能确认；可见对 _Rb_tree_decrement 的调用。
// rea decompile_all
// name: std::_Rb_tree<llvm::Mali::MBS2Feature::Enum,std::pair<llvm::Mali::MBS2Feature::Enum_const,unsigned_int>,std::_Select1st<std::pair<llvm::Mali::MBS2Feature::Enum_const,unsigned_int>>,std::less<llvm::Mali::MBS2Feature::Enum>,std::allocator<std::pair<llvm::Mali::MBS2Feature::Enum_const,unsigned_int>>>::_M_get_insert_unique_pos
// address: 0x6e7b64
// body: available
// range: 0x6e7b64-0x6e7c0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Rb_tree<llvm::Mali::MBS2Feature::Enum, std::pair<llvm::Mali::MBS2Feature::Enum const,
   unsigned int>, std::_Select1st<std::pair<llvm::Mali::MBS2Feature::Enum const, unsigned int> >,
   std::less<llvm::Mali::MBS2Feature::Enum>, std::allocator<std::pair<llvm::Mali::MBS2Feature::Enum
   const, unsigned int> > >::_M_get_insert_unique_pos(llvm::Mali::MBS2Feature::Enum const&) */

undefined1  [16] __thiscall
std::
_Rb_tree<llvm::Mali::MBS2Feature::Enum,std::pair<llvm::Mali::MBS2Feature::Enum_const,unsigned_int>,std::_Select1st<std::pair<llvm::Mali::MBS2Feature::Enum_const,unsigned_int>>,std::less<llvm::Mali::MBS2Feature::Enum>,std::allocator<std::pair<llvm::Mali::MBS2Feature::Enum_const,unsigned_int>>>
::_M_get_insert_unique_pos
          (_Rb_tree<llvm::Mali::MBS2Feature::Enum,std::pair<llvm::Mali::MBS2Feature::Enum_const,unsigned_int>,std::_Select1st<std::pair<llvm::Mali::MBS2Feature::Enum_const,unsigned_int>>,std::less<llvm::Mali::MBS2Feature::Enum>,std::allocator<std::pair<llvm::Mali::MBS2Feature::Enum_const,unsigned_int>>>
           *this,Enum *param_1)

{
  _Rb_tree_node_base *p_Var1;
  int iVar2;
  int iVar3;
  _Rb_tree<llvm::Mali::MBS2Feature::Enum,std::pair<llvm::Mali::MBS2Feature::Enum_const,unsigned_int>,std::_Select1st<std::pair<llvm::Mali::MBS2Feature::Enum_const,unsigned_int>>,std::less<llvm::Mali::MBS2Feature::Enum>,std::allocator<std::pair<llvm::Mali::MBS2Feature::Enum_const,unsigned_int>>>
  *p_Var4;
  undefined1 auVar5 [16];
  
  p_Var4 = *(_Rb_tree<llvm::Mali::MBS2Feature::Enum,std::pair<llvm::Mali::MBS2Feature::Enum_const,unsigned_int>,std::_Select1st<std::pair<llvm::Mali::MBS2Feature::Enum_const,unsigned_int>>,std::less<llvm::Mali::MBS2Feature::Enum>,std::allocator<std::pair<llvm::Mali::MBS2Feature::Enum_const,unsigned_int>>>
             **)(this + 0x10);
  if (p_Var4 == (_Rb_tree<llvm::Mali::MBS2Feature::Enum,std::pair<llvm::Mali::MBS2Feature::Enum_const,unsigned_int>,std::_Select1st<std::pair<llvm::Mali::MBS2Feature::Enum_const,unsigned_int>>,std::less<llvm::Mali::MBS2Feature::Enum>,std::allocator<std::pair<llvm::Mali::MBS2Feature::Enum_const,unsigned_int>>>
                 *)0x0) {
    p_Var4 = this + 8;
LAB_006e7bd4:
    if (*(_Rb_tree_node_base **)(this + 0x18) == (_Rb_tree_node_base *)p_Var4) {
      p_Var1 = (_Rb_tree_node_base *)0x0;
      goto LAB_006e7bc4;
    }
    p_Var1 = (_Rb_tree_node_base *)_Rb_tree_decrement((_Rb_tree_node_base *)p_Var4);
    iVar2 = *(int *)(p_Var1 + 0x20);
    iVar3 = *(int *)param_1;
  }
  else {
    iVar3 = *(int *)param_1;
    iVar2 = *(int *)(p_Var4 + 0x20);
    while( true ) {
      if (iVar2 <= iVar3) {
        p_Var1 = *(_Rb_tree_node_base **)(p_Var4 + 0x18);
      }
      else {
        p_Var1 = *(_Rb_tree_node_base **)(p_Var4 + 0x10);
      }
      if (p_Var1 == (_Rb_tree_node_base *)0x0) break;
      iVar2 = *(int *)(p_Var1 + 0x20);
      p_Var4 = (_Rb_tree<llvm::Mali::MBS2Feature::Enum,std::pair<llvm::Mali::MBS2Feature::Enum_const,unsigned_int>,std::_Select1st<std::pair<llvm::Mali::MBS2Feature::Enum_const,unsigned_int>>,std::less<llvm::Mali::MBS2Feature::Enum>,std::allocator<std::pair<llvm::Mali::MBS2Feature::Enum_const,unsigned_int>>>
                *)p_Var1;
    }
    p_Var1 = (_Rb_tree_node_base *)p_Var4;
    if (iVar2 > iVar3) goto LAB_006e7bd4;
  }
  if (iVar2 < iVar3) {
    p_Var1 = (_Rb_tree_node_base *)0x0;
  }
  else {
    p_Var4 = (_Rb_tree<llvm::Mali::MBS2Feature::Enum,std::pair<llvm::Mali::MBS2Feature::Enum_const,unsigned_int>,std::_Select1st<std::pair<llvm::Mali::MBS2Feature::Enum_const,unsigned_int>>,std::less<llvm::Mali::MBS2Feature::Enum>,std::allocator<std::pair<llvm::Mali::MBS2Feature::Enum_const,unsigned_int>>>
              *)0x0;
  }
LAB_006e7bc4:
  auVar5._8_8_ = p_Var4;
  auVar5._0_8_ = p_Var1;
  return auVar5;
}

