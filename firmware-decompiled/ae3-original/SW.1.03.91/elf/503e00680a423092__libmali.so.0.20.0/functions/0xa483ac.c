// 功能：功能未能确认；可见对 memcmp、_Rb_tree_increment 的调用。
// rea decompile_all
// name: std::_Rb_tree<std::string,std::pair<std::string_const,unsigned_int>,std::_Select1st<std::pair<std::string_const,unsigned_int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_int>>>::_M_get_insert_hint_unique_pos
// address: 0xa483ac
// body: available
// range: 0xa483ac-0xa4861f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Rb_tree<std::string, std::pair<std::string const, unsigned int>,
   std::_Select1st<std::pair<std::string const, unsigned int> >, std::less<std::string >,
   std::allocator<std::pair<std::string const, unsigned int> >
   >::_M_get_insert_hint_unique_pos(std::_Rb_tree_const_iterator<std::pair<std::string const,
   unsigned int> >, std::string const&) */

_Rb_tree_node_base * __thiscall
std::
_Rb_tree<std::string,std::pair<std::string_const,unsigned_int>,std::_Select1st<std::pair<std::string_const,unsigned_int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_int>>>
::_M_get_insert_hint_unique_pos
          (_Rb_tree<std::string,std::pair<std::string_const,unsigned_int>,std::_Select1st<std::pair<std::string_const,unsigned_int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_int>>>
           *this,_Rb_tree_node_base *param_2,string *param_3)

{
  size_t sVar1;
  uint uVar2;
  ulong uVar3;
  _Rb_tree_node_base *p_Var4;
  long lVar5;
  ulong uVar6;
  void *__s1;
  ulong uVar7;
  void *__s2;
  
  if (param_2 == (_Rb_tree_node_base *)(this + 8)) {
    if (*(long *)(this + 0x28) != 0) {
      uVar6 = *(ulong *)((long)*(void **)param_3 + -0x18);
      uVar7 = *(ulong *)((long)*(void **)(*(long *)(this + 0x20) + 0x20) + -0x18);
      sVar1 = uVar6;
      if (uVar7 < uVar6) {
        sVar1 = uVar7;
      }
      uVar2 = memcmp(*(void **)(*(long *)(this + 0x20) + 0x20),*(void **)param_3,sVar1);
      uVar3 = (ulong)uVar2;
      if (uVar2 == 0) {
        uVar3 = uVar7 - uVar6;
        if (0x7fffffff < (long)uVar3) goto LAB_00a4848c;
        if ((long)uVar3 < -0x80000000) {
          return (_Rb_tree_node_base *)0x0;
        }
      }
      if ((int)uVar3 < 0) {
        return (_Rb_tree_node_base *)0x0;
      }
    }
    goto LAB_00a4848c;
  }
  __s1 = *(void **)param_3;
  __s2 = *(void **)(param_2 + 0x20);
  uVar6 = *(ulong *)((long)__s1 + -0x18);
  uVar7 = *(ulong *)((long)__s2 + -0x18);
  sVar1 = uVar7;
  if (uVar6 < uVar7) {
    sVar1 = uVar6;
  }
  uVar2 = memcmp(__s1,__s2,sVar1);
  uVar3 = (ulong)uVar2;
  if (uVar2 == 0) {
    uVar3 = uVar6 - uVar7;
    if (0x7fffffff < (long)uVar3) {
      uVar2 = memcmp(__s2,__s1,sVar1);
      goto joined_r0x00a48424;
    }
    if (-0x80000001 < (long)uVar3) goto LAB_00a48564;
  }
  else {
LAB_00a48564:
    if (-1 < (int)uVar3) {
      uVar2 = memcmp(__s2,__s1,sVar1);
joined_r0x00a48424:
      uVar3 = (ulong)uVar2;
      if (uVar2 == 0) {
        uVar3 = uVar7 - uVar6;
        if (0x7fffffff < (long)uVar3) {
          return param_2;
        }
        if (-0x80000001 < (long)uVar3) goto LAB_00a48540;
      }
      else {
LAB_00a48540:
        if (-1 < (int)uVar3) {
          return param_2;
        }
      }
      if (*(_Rb_tree_node_base **)(this + 0x20) == param_2) {
        return (_Rb_tree_node_base *)0x0;
      }
      p_Var4 = (_Rb_tree_node_base *)_Rb_tree_increment(param_2);
      uVar7 = *(ulong *)((long)*(void **)(p_Var4 + 0x20) + -0x18);
      sVar1 = uVar7;
      if (uVar6 < uVar7) {
        sVar1 = uVar6;
      }
      uVar2 = memcmp(__s1,*(void **)(p_Var4 + 0x20),sVar1);
      uVar3 = (ulong)uVar2;
      if (uVar2 == 0) {
        uVar3 = uVar6 - uVar7;
        if (0x7fffffff < (long)uVar3) goto LAB_00a4848c;
        if ((long)uVar3 < -0x80000000) goto LAB_00a48608;
      }
      if ((int)uVar3 < 0) {
LAB_00a48608:
        if (*(long *)(param_2 + 0x18) == 0) {
          return (_Rb_tree_node_base *)0x0;
        }
        return p_Var4;
      }
      goto LAB_00a4848c;
    }
  }
  if (*(_Rb_tree_node_base **)(this + 0x18) == param_2) {
    return param_2;
  }
  lVar5 = _Rb_tree_decrement(param_2);
  uVar7 = *(ulong *)((long)*(void **)(lVar5 + 0x20) + -0x18);
  sVar1 = uVar7;
  if (uVar6 < uVar7) {
    sVar1 = uVar6;
  }
  uVar2 = memcmp(*(void **)(lVar5 + 0x20),__s1,sVar1);
  uVar3 = (ulong)uVar2;
  if (uVar2 == 0) {
    uVar3 = uVar7 - uVar6;
    if (0x7fffffff < (long)uVar3) goto LAB_00a4848c;
    if ((long)uVar3 < -0x80000000) goto LAB_00a48514;
  }
  if ((int)uVar3 < 0) {
LAB_00a48514:
    if (*(long *)(lVar5 + 0x18) == 0) {
      return (_Rb_tree_node_base *)0x0;
    }
    return param_2;
  }
LAB_00a4848c:
  p_Var4 = (_Rb_tree_node_base *)_M_get_insert_unique_pos(this,param_3);
  return p_Var4;
}

