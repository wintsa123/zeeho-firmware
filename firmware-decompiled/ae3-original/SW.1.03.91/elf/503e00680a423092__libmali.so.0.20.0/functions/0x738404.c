// 功能：_Rb_tree：移除指定元素。
// rea decompile_all
// name: std::_Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_int>,std::_Select1st<std::pair<unsigned_int_const,unsigned_int>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>::erase
// address: 0x738404
// body: available
// range: 0x738404-0x73856b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Rb_tree<unsigned int, std::pair<unsigned int const, unsigned int>,
   std::_Select1st<std::pair<unsigned int const, unsigned int> >, std::less<unsigned int>,
   std::allocator<std::pair<unsigned int const, unsigned int> > >::erase(unsigned int const&) */

long __thiscall
std::
_Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_int>,std::_Select1st<std::pair<unsigned_int_const,unsigned_int>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>
::erase(_Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_int>,std::_Select1st<std::pair<unsigned_int_const,unsigned_int>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>
        *this,uint *param_1)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  uint uVar3;
  _Rb_tree_node *p_Var4;
  _Rb_tree_node_base *p_Var5;
  bool bVar6;
  _Rb_tree_node_base *p_Var7;
  void *pvVar8;
  long lVar9;
  _Rb_tree_node_base *p_Var10;
  _Rb_tree_node *p_Var11;
  _Rb_tree_node_base *p_Var12;
  _Rb_tree_node_base *p_Var13;
  long lVar14;
  
  p_Var2 = (_Rb_tree_node_base *)(this + 8);
  p_Var11 = *(_Rb_tree_node **)(this + 0x10);
  if (p_Var11 != (_Rb_tree_node *)0x0) {
    uVar3 = *param_1;
    p_Var4 = p_Var11;
    p_Var13 = p_Var2;
LAB_0073842c:
    do {
      p_Var7 = (_Rb_tree_node_base *)p_Var4;
      if (*(uint *)(p_Var7 + 0x20) < uVar3) goto code_r0x00738438;
      if (*(uint *)(p_Var7 + 0x20) == uVar3) {
        p_Var1 = p_Var7 + 0x18;
        p_Var10 = *(_Rb_tree_node_base **)(p_Var7 + 0x10);
        while (p_Var5 = *(_Rb_tree_node_base **)p_Var1, p_Var12 = p_Var7,
              p_Var10 != (_Rb_tree_node_base *)0x0) {
          while (p_Var12 = p_Var10, uVar3 <= *(uint *)(p_Var12 + 0x20)) {
            p_Var10 = *(_Rb_tree_node_base **)(p_Var12 + 0x10);
            p_Var7 = p_Var12;
            if (*(_Rb_tree_node_base **)(p_Var12 + 0x10) == (_Rb_tree_node_base *)0x0)
            goto joined_r0x007384a8;
          }
          p_Var10 = *(_Rb_tree_node_base **)(p_Var12 + 0x18);
        }
joined_r0x007384a8:
        while (p_Var7 = p_Var5, p_Var7 != (_Rb_tree_node_base *)0x0) {
          if (uVar3 < *(uint *)(p_Var7 + 0x20)) {
            p_Var5 = *(_Rb_tree_node_base **)(p_Var7 + 0x10);
            p_Var13 = p_Var7;
          }
          else {
            p_Var5 = *(_Rb_tree_node_base **)(p_Var7 + 0x18);
          }
        }
        lVar14 = *(long *)(this + 0x28);
        if ((*(_Rb_tree_node_base **)(this + 0x18) != p_Var12) || (p_Var2 != p_Var13)) {
          if (p_Var12 != p_Var13) {
            do {
              p_Var7 = (_Rb_tree_node_base *)_Rb_tree_increment(p_Var12);
              pvVar8 = (void *)_Rb_tree_rebalance_for_erase(p_Var12,p_Var2);
              operator_delete(pvVar8);
              lVar9 = *(long *)(this + 0x28);
              *(long *)(this + 0x28) = lVar9 + -1;
              p_Var12 = p_Var7;
            } while (p_Var7 != p_Var13);
            return lVar14 - (lVar9 + -1);
          }
          goto LAB_0073845c;
        }
        goto LAB_0073853c;
      }
      p_Var4 = (_Rb_tree_node *)*(_Rb_tree_node_base **)(p_Var7 + 0x10);
      p_Var13 = p_Var7;
    } while (*(_Rb_tree_node_base **)(p_Var7 + 0x10) != (_Rb_tree_node_base *)0x0);
    goto LAB_00738440;
  }
  bVar6 = true;
  p_Var7 = p_Var2;
LAB_00738448:
  lVar14 = *(long *)(this + 0x28);
  if ((bVar6) && (*(_Rb_tree_node_base **)(this + 0x18) == p_Var7)) {
LAB_0073853c:
    _M_erase(this,p_Var11);
    *(_Rb_tree_node_base **)(this + 0x18) = p_Var2;
    *(undefined8 *)(this + 0x10) = 0;
    *(_Rb_tree_node_base **)(this + 0x20) = p_Var2;
    *(undefined8 *)(this + 0x28) = 0;
  }
  else {
LAB_0073845c:
    lVar14 = 0;
  }
  return lVar14;
code_r0x00738438:
  p_Var1 = p_Var7 + 0x18;
  p_Var4 = (_Rb_tree_node *)*(_Rb_tree_node_base **)p_Var1;
  p_Var7 = p_Var13;
  if (*(_Rb_tree_node_base **)p_Var1 == (_Rb_tree_node_base *)0x0) goto LAB_00738440;
  goto LAB_0073842c;
LAB_00738440:
  bVar6 = p_Var2 == p_Var7;
  goto LAB_00738448;
}

