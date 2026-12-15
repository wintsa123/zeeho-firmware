// 功能：功能未能确认；可见对 _Rb_tree_decrement、_Rb_tree_insert_and_rebalance 的调用。
// rea decompile_all
// name: std::_Rb_tree<std::pair<unsigned_int,unsigned_int>,std::pair<unsigned_int,unsigned_int>,std::_Identity<std::pair<unsigned_int,unsigned_int>>,std::function<bool(std::pair<unsigned_int,unsigned_int>const&,std::pair<unsigned_int,unsigned_int>const&)>,std::allocator<std::pair<unsigned_int,unsigned_int>>>::_M_insert_unique<std::pair<unsigned_int,unsigned_int>const&>
// address: 0x79a22c
// body: available
// range: 0x79a22c-0x79a3b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x79a3ac to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::pair<std::_Rb_tree_iterator<std::pair<unsigned int, unsigned int> >, bool>
   std::_Rb_tree<std::pair<unsigned int, unsigned int>, std::pair<unsigned int, unsigned int>,
   std::_Identity<std::pair<unsigned int, unsigned int> >, std::function<bool (std::pair<unsigned
   int, unsigned int> const&, std::pair<unsigned int, unsigned int> const&)>,
   std::allocator<std::pair<unsigned int, unsigned int> > >::_M_insert_unique<std::pair<unsigned
   int, unsigned int> const&>(std::pair<unsigned int, unsigned int> const&) */

undefined1  [16] __thiscall
std::
_Rb_tree<std::pair<unsigned_int,unsigned_int>,std::pair<unsigned_int,unsigned_int>,std::_Identity<std::pair<unsigned_int,unsigned_int>>,std::function<bool(std::pair<unsigned_int,unsigned_int>const&,std::pair<unsigned_int,unsigned_int>const&)>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
::_M_insert_unique<std::pair<unsigned_int,unsigned_int>const&>
          (_Rb_tree<std::pair<unsigned_int,unsigned_int>,std::pair<unsigned_int,unsigned_int>,std::_Identity<std::pair<unsigned_int,unsigned_int>>,std::function<bool(std::pair<unsigned_int,unsigned_int>const&,std::pair<unsigned_int,unsigned_int>const&)>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
           *this,pair *param_1)

{
  _Rb_tree_node_base *p_Var1;
  bool bVar2;
  _Rb_tree_node_base *p_Var3;
  char cVar4;
  undefined1 uVar5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  p_Var1 = (_Rb_tree_node_base *)(this + 0x20);
  p_Var6 = *(_Rb_tree_node_base **)(this + 0x28);
  if (p_Var6 == (_Rb_tree_node_base *)0x0) {
    p_Var7 = p_Var1;
LAB_0079a2b8:
    if (p_Var7 != *(_Rb_tree_node_base **)(this + 0x30)) {
      p_Var6 = (_Rb_tree_node_base *)_Rb_tree_decrement(p_Var7);
LAB_0079a2d0:
      if (*(long *)(this + 0x10) == 0) goto LAB_0079a3ac;
      cVar4 = (**(code **)(this + 0x18))(this,p_Var6 + 0x20,param_1);
      if (cVar4 == '\0') {
LAB_0079a2f4:
        auVar8._8_8_ = 0;
        auVar8._0_8_ = p_Var6;
        return auVar8;
      }
      if (p_Var7 == (_Rb_tree_node_base *)0x0) {
        p_Var6 = (_Rb_tree_node_base *)0x0;
        goto LAB_0079a2f4;
      }
    }
    if (p_Var1 == p_Var7) {
      uVar5 = true;
    }
    else {
      if (*(long *)(this + 0x10) == 0) goto LAB_0079a3ac;
      uVar5 = (**(code **)(this + 0x18))(this,param_1,p_Var7 + 0x20);
    }
    auVar9._0_8_ = operator_new(0x28);
    *(undefined8 *)(auVar9._0_8_ + 0x20) = *(undefined8 *)param_1;
    _Rb_tree_insert_and_rebalance((bool)uVar5,auVar9._0_8_,p_Var7,p_Var1);
    *(long *)(this + 0x40) = *(long *)(this + 0x40) + 1;
    auVar9._8_8_ = 1;
    return auVar9;
  }
  if (*(long *)(this + 0x10) != 0) {
    cVar4 = (**(code **)(this + 0x18))(this,param_1,p_Var6 + 0x20);
    if (cVar4 == '\0') goto LAB_0079a2a8;
    do {
      bVar2 = true;
      p_Var3 = *(_Rb_tree_node_base **)(p_Var6 + 0x10);
      p_Var7 = p_Var6;
      while( true ) {
        p_Var6 = p_Var3;
        if (p_Var6 == (_Rb_tree_node_base *)0x0) {
          if (bVar2) goto LAB_0079a2b8;
          p_Var6 = p_Var7;
          goto LAB_0079a2d0;
        }
        if (*(long *)(this + 0x10) == 0) goto LAB_0079a3ac;
        cVar4 = (**(code **)(this + 0x18))(this,param_1,p_Var6 + 0x20);
        if (cVar4 != '\0') break;
LAB_0079a2a8:
        bVar2 = false;
        p_Var3 = *(_Rb_tree_node_base **)(p_Var6 + 0x18);
        p_Var7 = p_Var6;
      }
    } while( true );
  }
LAB_0079a3ac:
                    /* WARNING: Subroutine does not return */
  __throw_bad_function_call();
}

