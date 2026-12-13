// 功能：功能未能确认；可见对 memcmp、_Rb_tree_decrement 的调用。
// rea decompile_all
// name: std::_Rb_tree<std::string,std::pair<std::string_const,llvm::Bifrost::HeaderFlagTy>,std::_Select1st<std::pair<std::string_const,llvm::Bifrost::HeaderFlagTy>>,std::less<std::string>,std::allocator<std::pair<std::string_const,llvm::Bifrost::HeaderFlagTy>>>::_M_get_insert_unique_pos
// address: 0x6d12dc
// body: available
// range: 0x6d12dc-0x6d13cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Rb_tree<std::string, std::pair<std::string const, llvm::Bifrost::HeaderFlagTy>,
   std::_Select1st<std::pair<std::string const, llvm::Bifrost::HeaderFlagTy> >,
   std::less<std::string >, std::allocator<std::pair<std::string const, llvm::Bifrost::HeaderFlagTy>
   > >::_M_get_insert_unique_pos(std::string const&) */

undefined1  [16] __thiscall
std::
_Rb_tree<std::string,std::pair<std::string_const,llvm::Bifrost::HeaderFlagTy>,std::_Select1st<std::pair<std::string_const,llvm::Bifrost::HeaderFlagTy>>,std::less<std::string>,std::allocator<std::pair<std::string_const,llvm::Bifrost::HeaderFlagTy>>>
::_M_get_insert_unique_pos
          (_Rb_tree<std::string,std::pair<std::string_const,llvm::Bifrost::HeaderFlagTy>,std::_Select1st<std::pair<std::string_const,llvm::Bifrost::HeaderFlagTy>>,std::less<std::string>,std::allocator<std::pair<std::string_const,llvm::Bifrost::HeaderFlagTy>>>
           *this,string *param_1)

{
  size_t __n;
  bool bVar1;
  int iVar2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree<std::string,std::pair<std::string_const,llvm::Bifrost::HeaderFlagTy>,std::_Select1st<std::pair<std::string_const,llvm::Bifrost::HeaderFlagTy>>,std::less<std::string>,std::allocator<std::pair<std::string_const,llvm::Bifrost::HeaderFlagTy>>>
  *p_Var5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  void *__s1;
  undefined1 auVar9 [16];
  
  if (*(_Rb_tree_node_base **)(this + 0x10) != (_Rb_tree_node_base *)0x0) {
    __s1 = *(void **)param_1;
    uVar8 = *(ulong *)((long)__s1 + -0x18);
    p_Var4 = *(_Rb_tree_node_base **)(this + 0x10);
    do {
      uVar6 = *(ulong *)((long)*(void **)(p_Var4 + 0x20) + -0x18);
      __n = uVar6;
      if (uVar8 < uVar6) {
        __n = uVar8;
      }
      lVar7 = uVar8 - uVar6;
      iVar2 = memcmp(__s1,*(void **)(p_Var4 + 0x20),__n);
      bVar1 = false;
      if (iVar2 == 0) {
        if (lVar7 < 0x80000000) {
          iVar2 = (int)lVar7;
          if (-0x80000001 < lVar7) goto LAB_006d134c;
          goto LAB_006d1350;
        }
LAB_006d1364:
        p_Var3 = *(_Rb_tree_node_base **)(p_Var4 + 0x18);
      }
      else {
LAB_006d134c:
        if (-1 < iVar2) goto LAB_006d1364;
LAB_006d1350:
        p_Var3 = *(_Rb_tree_node_base **)(p_Var4 + 0x10);
        bVar1 = true;
      }
      if (p_Var3 == (_Rb_tree_node_base *)0x0) goto LAB_006d136c;
      p_Var4 = p_Var3;
    } while( true );
  }
  p_Var5 = this + 8;
LAB_006d13a8:
  if (*(_Rb_tree_node_base **)(this + 0x18) == (_Rb_tree_node_base *)p_Var5) {
    p_Var4 = (_Rb_tree_node_base *)0x0;
    goto LAB_006d138c;
  }
  p_Var4 = (_Rb_tree_node_base *)_Rb_tree_decrement((_Rb_tree_node_base *)p_Var5);
LAB_006d1374:
  iVar2 = string::compare((string *)(p_Var4 + 0x20),param_1);
  if (iVar2 < 0) {
    p_Var4 = (_Rb_tree_node_base *)0x0;
  }
  else {
    p_Var5 = (_Rb_tree<std::string,std::pair<std::string_const,llvm::Bifrost::HeaderFlagTy>,std::_Select1st<std::pair<std::string_const,llvm::Bifrost::HeaderFlagTy>>,std::less<std::string>,std::allocator<std::pair<std::string_const,llvm::Bifrost::HeaderFlagTy>>>
              *)0x0;
  }
LAB_006d138c:
  auVar9._8_8_ = p_Var5;
  auVar9._0_8_ = p_Var4;
  return auVar9;
LAB_006d136c:
  p_Var5 = (_Rb_tree<std::string,std::pair<std::string_const,llvm::Bifrost::HeaderFlagTy>,std::_Select1st<std::pair<std::string_const,llvm::Bifrost::HeaderFlagTy>>,std::less<std::string>,std::allocator<std::pair<std::string_const,llvm::Bifrost::HeaderFlagTy>>>
            *)p_Var4;
  if (bVar1) goto LAB_006d13a8;
  goto LAB_006d1374;
}

