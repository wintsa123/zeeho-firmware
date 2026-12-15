// 功能：功能未能确认；可见对 string::compare、memcmp 的调用。
// rea decompile_all
// name: std::_Rb_tree<std::string,std::pair<std::string_const,llvm::Bifrost::HeaderFlagTy>,std::_Select1st<std::pair<std::string_const,llvm::Bifrost::HeaderFlagTy>>,std::less<std::string>,std::allocator<std::pair<std::string_const,llvm::Bifrost::HeaderFlagTy>>>::_M_get_insert_hint_unique_pos
// address: 0x6d13d0
// body: available
// range: 0x6d13d0-0x6d158f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Rb_tree<std::string, std::pair<std::string const, llvm::Bifrost::HeaderFlagTy>,
   std::_Select1st<std::pair<std::string const, llvm::Bifrost::HeaderFlagTy> >,
   std::less<std::string >, std::allocator<std::pair<std::string const, llvm::Bifrost::HeaderFlagTy>
   > >::_M_get_insert_hint_unique_pos(std::_Rb_tree_const_iterator<std::pair<std::string const,
   llvm::Bifrost::HeaderFlagTy> >, std::string const&) */

undefined1  [16] __thiscall
std::
_Rb_tree<std::string,std::pair<std::string_const,llvm::Bifrost::HeaderFlagTy>,std::_Select1st<std::pair<std::string_const,llvm::Bifrost::HeaderFlagTy>>,std::less<std::string>,std::allocator<std::pair<std::string_const,llvm::Bifrost::HeaderFlagTy>>>
::_M_get_insert_hint_unique_pos
          (_Rb_tree<std::string,std::pair<std::string_const,llvm::Bifrost::HeaderFlagTy>,std::_Select1st<std::pair<std::string_const,llvm::Bifrost::HeaderFlagTy>>,std::less<std::string>,std::allocator<std::pair<std::string_const,llvm::Bifrost::HeaderFlagTy>>>
           *this,_Rb_tree_node_base *param_2,string *param_3)

{
  size_t __n;
  uint uVar1;
  int iVar2;
  ulong uVar3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  ulong uVar6;
  ulong uVar7;
  void *__s2;
  void *__s1;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  if (param_2 == (_Rb_tree_node_base *)(this + 8)) {
    if (*(long *)(this + 0x28) == 0) goto LAB_006d1560;
    p_Var5 = *(_Rb_tree_node_base **)(this + 0x20);
    iVar2 = string::compare((string *)(p_Var5 + 0x20),param_3);
    if (-1 < iVar2) goto LAB_006d1560;
    goto LAB_006d1588;
  }
  __s1 = *(void **)param_3;
  __s2 = *(void **)(param_2 + 0x20);
  uVar6 = *(ulong *)((long)__s1 + -0x18);
  uVar7 = *(ulong *)((long)__s2 + -0x18);
  __n = uVar7;
  if (uVar6 < uVar7) {
    __n = uVar6;
  }
  uVar1 = memcmp(__s1,__s2,__n);
  uVar3 = (ulong)uVar1;
  if (uVar1 == 0) {
    uVar3 = uVar6 - uVar7;
    if ((long)uVar3 < 0x80000000) {
      if (-0x80000001 < (long)uVar3) goto LAB_006d1528;
      goto LAB_006d14b0;
    }
    uVar1 = memcmp(__s2,__s1,__n);
    uVar3 = (ulong)uVar1;
    if (uVar1 == 0) {
LAB_006d144c:
      uVar3 = uVar7 - uVar6;
      if (0x7fffffff < (long)uVar3) goto LAB_006d1508;
      if (-0x80000001 < (long)uVar3) goto LAB_006d1504;
    }
    else {
LAB_006d1504:
      if (-1 < (int)uVar3) {
LAB_006d1508:
        p_Var5 = (_Rb_tree_node_base *)0x0;
        p_Var4 = param_2;
        goto LAB_006d1510;
      }
    }
    p_Var5 = param_2;
    if (*(_Rb_tree_node_base **)(this + 0x20) == param_2) {
LAB_006d1588:
      p_Var4 = (_Rb_tree_node_base *)0x0;
      goto LAB_006d1510;
    }
    p_Var4 = (_Rb_tree_node_base *)_Rb_tree_increment(param_2);
    iVar2 = string::compare(param_3,(string *)(p_Var4 + 0x20));
    if (-1 < iVar2) goto LAB_006d1560;
    if (*(long *)(param_2 + 0x18) == 0) goto LAB_006d1588;
    param_2 = p_Var4;
  }
  else {
LAB_006d1528:
    if (-1 < (int)uVar3) {
      uVar1 = memcmp(__s2,__s1,__n);
      uVar3 = (ulong)uVar1;
      if (uVar1 == 0) goto LAB_006d144c;
      goto LAB_006d1504;
    }
LAB_006d14b0:
    if (*(_Rb_tree_node_base **)(this + 0x18) != param_2) {
      p_Var5 = (_Rb_tree_node_base *)_Rb_tree_decrement(param_2);
      iVar2 = string::compare((string *)(p_Var5 + 0x20),param_3);
      if (-1 < iVar2) {
LAB_006d1560:
        auVar9 = _M_get_insert_unique_pos(this,param_3);
        return auVar9;
      }
      p_Var4 = (_Rb_tree_node_base *)0x0;
      if (*(long *)(p_Var5 + 0x18) != 0) {
        auVar9._8_8_ = param_2;
        auVar9._0_8_ = param_2;
        return auVar9;
      }
      goto LAB_006d1510;
    }
  }
  p_Var4 = param_2;
  p_Var5 = param_2;
LAB_006d1510:
  auVar8._8_8_ = p_Var5;
  auVar8._0_8_ = p_Var4;
  return auVar8;
}

