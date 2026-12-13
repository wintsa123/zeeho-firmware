// 功能：功能未能确认；可见对 memcmp、_Rb_tree_decrement 的调用。
// rea decompile_all
// name: std::_Rb_tree<std::string,std::pair<std::string_const,unsigned_int>,std::_Select1st<std::pair<std::string_const,unsigned_int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_int>>>::_M_get_insert_unique_pos
// address: 0xa48248
// body: available
// range: 0xa48248-0xa483ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Rb_tree<std::string, std::pair<std::string const, unsigned int>,
   std::_Select1st<std::pair<std::string const, unsigned int> >, std::less<std::string >,
   std::allocator<std::pair<std::string const, unsigned int> >
   >::_M_get_insert_unique_pos(std::string const&) */

undefined1  [16] __thiscall
std::
_Rb_tree<std::string,std::pair<std::string_const,unsigned_int>,std::_Select1st<std::pair<std::string_const,unsigned_int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_int>>>
::_M_get_insert_unique_pos
          (_Rb_tree<std::string,std::pair<std::string_const,unsigned_int>,std::_Select1st<std::pair<std::string_const,unsigned_int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_int>>>
           *this,string *param_1)

{
  bool bVar1;
  undefined1 auVar2 [16];
  int iVar3;
  uint uVar4;
  _Rb_tree_node_base *p_Var5;
  ulong uVar6;
  long lVar7;
  _Rb_tree<std::string,std::pair<std::string_const,unsigned_int>,std::_Select1st<std::pair<std::string_const,unsigned_int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_int>>>
  *p_Var8;
  size_t __n;
  ulong uVar9;
  ulong uVar10;
  void *__s2;
  void *__s1;
  undefined1 auVar11 [16];
  
  if (*(_Rb_tree_node_base **)(this + 0x10) != (_Rb_tree_node_base *)0x0) {
    __s1 = *(void **)param_1;
    uVar10 = *(ulong *)((long)__s1 + -0x18);
    p_Var8 = (_Rb_tree<std::string,std::pair<std::string_const,unsigned_int>,std::_Select1st<std::pair<std::string_const,unsigned_int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_int>>>
              *)*(_Rb_tree_node_base **)(this + 0x10);
    do {
      __s2 = *(void **)(p_Var8 + 0x20);
      uVar9 = *(ulong *)((long)__s2 + -0x18);
      __n = uVar9;
      if (uVar10 < uVar9) {
        __n = uVar10;
      }
      iVar3 = memcmp(__s1,__s2,__n);
      lVar7 = uVar10 - uVar9;
      bVar1 = false;
      if (iVar3 == 0) {
        if (lVar7 < 0x80000000) {
          iVar3 = (int)lVar7;
          if (-0x80000001 < lVar7) goto LAB_00a482c0;
          goto LAB_00a482c4;
        }
LAB_00a482d8:
        p_Var5 = *(_Rb_tree_node_base **)(p_Var8 + 0x18);
      }
      else {
LAB_00a482c0:
        if (-1 < iVar3) goto LAB_00a482d8;
LAB_00a482c4:
        p_Var5 = *(_Rb_tree_node_base **)(p_Var8 + 0x10);
        bVar1 = true;
      }
      if (p_Var5 == (_Rb_tree_node_base *)0x0) goto LAB_00a482e0;
      p_Var8 = (_Rb_tree<std::string,std::pair<std::string_const,unsigned_int>,std::_Select1st<std::pair<std::string_const,unsigned_int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_int>>>
                *)p_Var5;
    } while( true );
  }
  p_Var8 = this + 8;
LAB_00a48368:
  if (*(_Rb_tree_node_base **)(this + 0x18) == (_Rb_tree_node_base *)p_Var8) {
    p_Var5 = (_Rb_tree_node_base *)0x0;
    goto LAB_00a48314;
  }
  p_Var5 = (_Rb_tree_node_base *)_Rb_tree_decrement((_Rb_tree_node_base *)p_Var8);
  __s1 = *(void **)param_1;
  __s2 = *(void **)(p_Var5 + 0x20);
  uVar10 = *(ulong *)((long)__s1 + -0x18);
  uVar9 = *(ulong *)((long)__s2 + -0x18);
  __n = uVar9;
  if (uVar10 < uVar9) {
    __n = uVar10;
  }
LAB_00a482ec:
  uVar4 = memcmp(__s2,__s1,__n);
  uVar6 = (ulong)uVar4;
  if (uVar4 == 0) {
    uVar6 = uVar9 - uVar10;
    if ((long)uVar6 < 0x80000000) {
      if ((long)uVar6 < -0x80000000) goto LAB_00a48340;
      goto LAB_00a4833c;
    }
  }
  else {
LAB_00a4833c:
    if ((int)uVar6 < 0) {
LAB_00a48340:
      auVar2._8_8_ = 0;
      auVar2._0_8_ = p_Var8;
      return auVar2 << 0x40;
    }
  }
  p_Var8 = (_Rb_tree<std::string,std::pair<std::string_const,unsigned_int>,std::_Select1st<std::pair<std::string_const,unsigned_int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_int>>>
            *)0x0;
LAB_00a48314:
  auVar11._8_8_ = p_Var8;
  auVar11._0_8_ = p_Var5;
  return auVar11;
LAB_00a482e0:
  if (bVar1) goto LAB_00a48368;
  p_Var5 = (_Rb_tree_node_base *)p_Var8;
  goto LAB_00a482ec;
}

