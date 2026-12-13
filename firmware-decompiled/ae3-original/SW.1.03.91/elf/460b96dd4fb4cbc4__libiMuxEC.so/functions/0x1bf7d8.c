// 功能：功能未能确认；可见对 memcmp、std::_Rb_tree_decrement 的调用。
// rea decompile_all
// name: std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,std::_Select1st<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>>::_M_get_insert_unique_pos
// address: 0x1bf7d8
// body: available
// range: 0x1bf7d8-0x1bf973 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   nlohmann::basic_json<std::map, std::vector, std::__cxx11::string, bool, long, unsigned long,
   double, std::allocator, nlohmann::adl_serializer> >,
   std::_Select1st<std::pair<std::__cxx11::string const, nlohmann::basic_json<std::map, std::vector,
   std::__cxx11::string, bool, long, unsigned long, double, std::allocator,
   nlohmann::adl_serializer> > >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, nlohmann::basic_json<std::map, std::vector,
   std::__cxx11::string, bool, long, unsigned long, double, std::allocator,
   nlohmann::adl_serializer> > > >::_M_get_insert_unique_pos(std::__cxx11::string const&) */

undefined1  [16] __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,std::_Select1st<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>>
::_M_get_insert_unique_pos
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,std::_Select1st<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>>
           *this,string *param_1)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  uint uVar5;
  _Rb_tree_node_base *p_Var6;
  ulong uVar7;
  long lVar8;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,std::_Select1st<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>>
  *p_Var9;
  ulong uVar10;
  ulong uVar11;
  size_t __n;
  void *__s2;
  void *__s1;
  undefined1 auVar12 [16];
  
  if (*(_Rb_tree_node_base **)(this + 0x10) != (_Rb_tree_node_base *)0x0) {
    __s1 = *(void **)param_1;
    uVar11 = *(ulong *)(param_1 + 8);
    p_Var9 = (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,std::_Select1st<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>>
              *)*(_Rb_tree_node_base **)(this + 0x10);
    do {
      __s2 = *(void **)(p_Var9 + 0x20);
      uVar10 = *(ulong *)(p_Var9 + 0x28);
      __n = uVar11;
      if (uVar10 < uVar11) {
        __n = uVar10;
      }
      if ((__n == 0) || (iVar4 = memcmp(__s1,__s2,__n), iVar4 == 0)) {
        lVar8 = uVar11 - uVar10;
        iVar4 = (int)lVar8;
        if (lVar8 < 0x80000000) {
          if (-0x80000001 < lVar8) goto LAB_001bf854;
          goto LAB_001bf858;
        }
LAB_001bf86c:
        p_Var6 = *(_Rb_tree_node_base **)(p_Var9 + 0x18);
        bVar1 = false;
      }
      else {
LAB_001bf854:
        if (-1 < iVar4) goto LAB_001bf86c;
LAB_001bf858:
        p_Var6 = *(_Rb_tree_node_base **)(p_Var9 + 0x10);
        bVar1 = true;
      }
      if (p_Var6 == (_Rb_tree_node_base *)0x0) goto LAB_001bf878;
      p_Var9 = (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,std::_Select1st<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>>
                *)p_Var6;
    } while( true );
  }
  p_Var9 = this + 8;
LAB_001bf8d0:
  if (*(_Rb_tree_node_base **)(this + 0x18) == (_Rb_tree_node_base *)p_Var9) {
    auVar3._8_8_ = 0;
    auVar3._0_8_ = p_Var9;
    return auVar3 << 0x40;
  }
  p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_decrement((_Rb_tree_node_base *)p_Var9);
  __s1 = *(void **)param_1;
  uVar11 = *(ulong *)(param_1 + 8);
  __s2 = *(void **)(p_Var6 + 0x20);
  uVar10 = *(ulong *)(p_Var6 + 0x28);
  __n = uVar11;
  if (uVar10 < uVar11) {
    __n = uVar10;
  }
  if (__n != 0) goto LAB_001bf928;
LAB_001bf888:
  uVar7 = uVar10 - uVar11;
joined_r0x001bf948:
  if (0x7fffffff < (long)uVar7) goto LAB_001bf904;
  if ((long)uVar7 < -0x80000000) goto LAB_001bf8a8;
LAB_001bf8a4:
  if ((int)uVar7 < 0) {
LAB_001bf8a8:
    auVar2._8_8_ = 0;
    auVar2._0_8_ = p_Var9;
    return auVar2 << 0x40;
  }
LAB_001bf904:
  auVar12._8_8_ = 0;
  auVar12._0_8_ = p_Var6;
  return auVar12;
LAB_001bf878:
  if (bVar1) goto LAB_001bf8d0;
  p_Var6 = (_Rb_tree_node_base *)p_Var9;
  if (__n == 0) goto LAB_001bf888;
LAB_001bf928:
  uVar5 = memcmp(__s2,__s1,__n);
  uVar7 = (ulong)uVar5;
  if (uVar5 == 0) {
    uVar7 = uVar10 - uVar11;
    goto joined_r0x001bf948;
  }
  goto LAB_001bf8a4;
}

