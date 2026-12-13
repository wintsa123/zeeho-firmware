// 功能：_Rb_tree：查找指定内容。
// rea decompile_all
// name: std::_Rb_tree<std::string,std::pair<std::string_const,unsigned_int>,std::_Select1st<std::pair<std::string_const,unsigned_int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_int>>>::find
// address: 0xfea4cc
// body: available
// range: 0xfea4cc-0xfea5e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Rb_tree<std::string, std::pair<std::string const, unsigned int>,
   std::_Select1st<std::pair<std::string const, unsigned int> >, std::less<std::string >,
   std::allocator<std::pair<std::string const, unsigned int> > >::find(std::string const&) const */

_Rb_tree<std::string,std::pair<std::string_const,unsigned_int>,std::_Select1st<std::pair<std::string_const,unsigned_int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_int>>>
* __thiscall
std::
_Rb_tree<std::string,std::pair<std::string_const,unsigned_int>,std::_Select1st<std::pair<std::string_const,unsigned_int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_int>>>
::find(_Rb_tree<std::string,std::pair<std::string_const,unsigned_int>,std::_Select1st<std::pair<std::string_const,unsigned_int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_int>>>
       *this,string *param_1)

{
  _Rb_tree<std::string,std::pair<std::string_const,unsigned_int>,std::_Select1st<std::pair<std::string_const,unsigned_int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_int>>>
  *p_Var1;
  size_t sVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  _Rb_tree<std::string,std::pair<std::string_const,unsigned_int>,std::_Select1st<std::pair<std::string_const,unsigned_int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_int>>>
  *p_Var8;
  _Rb_tree<std::string,std::pair<std::string_const,unsigned_int>,std::_Select1st<std::pair<std::string_const,unsigned_int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_int>>>
  *p_Var9;
  ulong uVar10;
  void *__s2;
  _Rb_tree<std::string,std::pair<std::string_const,unsigned_int>,std::_Select1st<std::pair<std::string_const,unsigned_int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_int>>>
  *p_Var11;
  
  p_Var1 = this + 8;
  if (*(_Rb_tree<std::string,std::pair<std::string_const,unsigned_int>,std::_Select1st<std::pair<std::string_const,unsigned_int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_int>>>
        **)(this + 0x10) ==
      (_Rb_tree<std::string,std::pair<std::string_const,unsigned_int>,std::_Select1st<std::pair<std::string_const,unsigned_int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_int>>>
       *)0x0) {
    p_Var9 = p_Var1;
  }
  else {
    __s2 = *(void **)param_1;
    uVar10 = *(ulong *)((long)__s2 + -0x18);
    p_Var9 = *(_Rb_tree<std::string,std::pair<std::string_const,unsigned_int>,std::_Select1st<std::pair<std::string_const,unsigned_int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_int>>>
               **)(this + 0x10);
    p_Var11 = p_Var1;
    do {
      while( true ) {
        p_Var8 = p_Var9;
        uVar6 = *(ulong *)((long)*(void **)(p_Var8 + 0x20) + -0x18);
        sVar2 = uVar6;
        if (uVar10 < uVar6) {
          sVar2 = uVar10;
        }
        lVar7 = uVar6 - uVar10;
        iVar3 = memcmp(*(void **)(p_Var8 + 0x20),__s2,sVar2);
        if (iVar3 != 0) break;
        if (lVar7 < 0x80000000) {
          iVar3 = (int)lVar7;
          if (-0x80000001 < lVar7) break;
          goto LAB_00fea5a0;
        }
LAB_00fea53c:
        p_Var9 = *(_Rb_tree<std::string,std::pair<std::string_const,unsigned_int>,std::_Select1st<std::pair<std::string_const,unsigned_int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_int>>>
                   **)(p_Var8 + 0x10);
        p_Var11 = p_Var8;
        if (*(_Rb_tree<std::string,std::pair<std::string_const,unsigned_int>,std::_Select1st<std::pair<std::string_const,unsigned_int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_int>>>
              **)(p_Var8 + 0x10) ==
            (_Rb_tree<std::string,std::pair<std::string_const,unsigned_int>,std::_Select1st<std::pair<std::string_const,unsigned_int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_int>>>
             *)0x0) goto LAB_00fea548;
      }
      if (-1 < iVar3) goto LAB_00fea53c;
LAB_00fea5a0:
      p_Var9 = *(_Rb_tree<std::string,std::pair<std::string_const,unsigned_int>,std::_Select1st<std::pair<std::string_const,unsigned_int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_int>>>
                 **)(p_Var8 + 0x18);
    } while (*(_Rb_tree<std::string,std::pair<std::string_const,unsigned_int>,std::_Select1st<std::pair<std::string_const,unsigned_int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_int>>>
               **)(p_Var8 + 0x18) !=
             (_Rb_tree<std::string,std::pair<std::string_const,unsigned_int>,std::_Select1st<std::pair<std::string_const,unsigned_int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_int>>>
              *)0x0);
LAB_00fea548:
    p_Var9 = p_Var11;
    if (p_Var1 != p_Var11) {
      uVar6 = *(ulong *)((long)*(void **)(p_Var11 + 0x20) + -0x18);
      sVar2 = uVar6;
      if (uVar10 < uVar6) {
        sVar2 = uVar10;
      }
      uVar4 = memcmp(__s2,*(void **)(p_Var11 + 0x20),sVar2);
      uVar5 = (ulong)uVar4;
      if ((uVar4 != 0) ||
         ((uVar5 = uVar10 - uVar6, (long)uVar5 < 0x80000000 &&
          (p_Var9 = p_Var1, -0x80000001 < (long)uVar5)))) {
        if ((int)uVar5 < 0) {
          p_Var11 = p_Var1;
        }
        return p_Var11;
      }
    }
  }
  return p_Var9;
}

