// 功能：功能未能确认；可见对 _Rb_tree_decrement、_Rb_tree_insert_and_rebalance 的调用。
// rea decompile_all
// name: std::_Rb_tree<std::pair<unsigned_long,long>,std::pair<unsigned_long,long>,std::_Identity<std::pair<unsigned_long,long>>,std::less<std::pair<unsigned_long,long>>,std::allocator<std::pair<unsigned_long,long>>>::_M_insert_unique<std::pair<unsigned_long,long>const&>
// address: 0xbe8be0
// body: available
// range: 0xbe8be0-0xbe8d4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::pair<std::_Rb_tree_iterator<std::pair<unsigned long, long> >, bool>
   std::_Rb_tree<std::pair<unsigned long, long>, std::pair<unsigned long, long>,
   std::_Identity<std::pair<unsigned long, long> >, std::less<std::pair<unsigned long, long> >,
   std::allocator<std::pair<unsigned long, long> > >::_M_insert_unique<std::pair<unsigned long,
   long> const&>(std::pair<unsigned long, long> const&) */

undefined1  [16] __thiscall
std::
_Rb_tree<std::pair<unsigned_long,long>,std::pair<unsigned_long,long>,std::_Identity<std::pair<unsigned_long,long>>,std::less<std::pair<unsigned_long,long>>,std::allocator<std::pair<unsigned_long,long>>>
::_M_insert_unique<std::pair<unsigned_long,long>const&>
          (_Rb_tree<std::pair<unsigned_long,long>,std::pair<unsigned_long,long>,std::_Identity<std::pair<unsigned_long,long>>,std::less<std::pair<unsigned_long,long>>,std::allocator<std::pair<unsigned_long,long>>>
           *this,pair *param_1)

{
  _Rb_tree_node_base *p_Var1;
  undefined8 uVar2;
  _Rb_tree_node_base *p_Var3;
  bool bVar4;
  _Rb_tree_node_base *p_Var5;
  ulong uVar6;
  ulong uVar7;
  _Rb_tree_node_base *p_Var8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  
  p_Var1 = (_Rb_tree_node_base *)(this + 8);
  p_Var8 = *(_Rb_tree_node_base **)(this + 0x10);
  if (p_Var8 != (_Rb_tree_node_base *)0x0) {
    uVar7 = *(ulong *)param_1;
    uVar6 = *(ulong *)(p_Var8 + 0x20);
    bVar4 = uVar7 <= uVar6;
    if (uVar7 < uVar6) goto LAB_00be8c4c;
    do {
      if ((bVar4) && (*(long *)(param_1 + 8) < *(long *)(p_Var8 + 0x28))) goto LAB_00be8c4c;
      bVar4 = false;
      p_Var3 = *(_Rb_tree_node_base **)(p_Var8 + 0x18);
      p_Var5 = p_Var8;
      while( true ) {
        p_Var8 = p_Var3;
        if (p_Var8 == (_Rb_tree_node_base *)0x0) {
          p_Var8 = p_Var5;
          if (!bVar4) goto LAB_00be8c5c;
          goto LAB_00be8d0c;
        }
        uVar6 = *(ulong *)(p_Var8 + 0x20);
        bVar4 = uVar7 <= uVar6;
        if (!bVar4 || uVar6 == uVar7) break;
LAB_00be8c4c:
        bVar4 = true;
        p_Var3 = *(_Rb_tree_node_base **)(p_Var8 + 0x10);
        p_Var5 = p_Var8;
      }
    } while( true );
  }
  p_Var8 = p_Var1;
LAB_00be8d0c:
  if (p_Var8 != *(_Rb_tree_node_base **)(this + 0x18)) {
    p_Var5 = (_Rb_tree_node_base *)_Rb_tree_decrement(p_Var8);
    uVar6 = *(ulong *)(p_Var5 + 0x20);
    uVar7 = *(ulong *)param_1;
LAB_00be8c5c:
    if (uVar7 <= uVar6) {
      if ((uVar6 <= uVar7) && (*(long *)(p_Var5 + 0x28) < *(long *)(param_1 + 8))) {
        if (p_Var8 != (_Rb_tree_node_base *)0x0) goto LAB_00be8c7c;
        p_Var5 = (_Rb_tree_node_base *)0x0;
      }
      auVar10._8_8_ = 0;
      auVar10._0_8_ = p_Var5;
      return auVar10;
    }
  }
LAB_00be8c7c:
  if (p_Var1 == p_Var8) {
    bVar4 = true;
  }
  else {
    bVar4 = true;
    if ((*(ulong *)(p_Var8 + 0x20) <= *(ulong *)param_1) &&
       (bVar4 = false, *(ulong *)param_1 <= *(ulong *)(p_Var8 + 0x20))) {
      bVar4 = *(long *)(param_1 + 8) < *(long *)(p_Var8 + 0x28);
    }
  }
  auVar9._0_8_ = operator_new(0x30);
  uVar2 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(auVar9._0_8_ + 0x20) = *(undefined8 *)param_1;
  *(undefined8 *)(auVar9._0_8_ + 0x28) = uVar2;
  _Rb_tree_insert_and_rebalance(bVar4,auVar9._0_8_,p_Var8,p_Var1);
  *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
  auVar9._8_8_ = 1;
  return auVar9;
}

