// 功能：功能未能确认；可见对 __cxx11::string::compare、_M_get_insert_unique_pos 的调用。
// rea decompile_all
// name: std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,std::_Select1st<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>>::_M_get_insert_hint_unique_pos
// address: 0x2d8560
// body: available
// range: 0x2d8560-0x2d86e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2d866c to 0x1ee730 std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,std::_Select1st<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>>::_M_get_insert_unique_pos (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2d86d8 to 0x1ee730 std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,std::_Select1st<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>>::_M_get_insert_unique_pos (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   nlohmann::basic_json<std::map, std::vector, std::__cxx11::string, bool, long, unsigned long,
   double, std::allocator, nlohmann::adl_serializer> >,
   std::_Select1st<std::pair<std::__cxx11::string const, nlohmann::basic_json<std::map, std::vector,
   std::__cxx11::string, bool, long, unsigned long, double, std::allocator,
   nlohmann::adl_serializer> > >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, nlohmann::basic_json<std::map, std::vector,
   std::__cxx11::string, bool, long, unsigned long, double, std::allocator,
   nlohmann::adl_serializer> > >
   >::_M_get_insert_hint_unique_pos(std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string
   const, nlohmann::basic_json<std::map, std::vector, std::__cxx11::string, bool, long, unsigned
   long, double, std::allocator, nlohmann::adl_serializer> > >, std::__cxx11::string const&) */

undefined1  [16] __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,std::_Select1st<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>>
::_M_get_insert_hint_unique_pos
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,std::_Select1st<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>>
           *this,_Rb_tree_node_base *param_2,string *param_3)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  
  if (param_2 == (_Rb_tree_node_base *)(this + 8)) {
    if (*(long *)(this + 0x28) != 0) {
      p_Var3 = *(_Rb_tree_node_base **)(this + 0x20);
      param_2 = (_Rb_tree_node_base *)0x0;
      iVar1 = __cxx11::string::compare((string *)(p_Var3 + 0x20),param_3);
      if (iVar1 < 0) goto LAB_002d85c0;
    }
    auVar5 = _M_get_insert_unique_pos(this,param_3);
    return auVar5;
  }
  iVar1 = __cxx11::string::compare(param_3,(string *)(param_2 + 0x20));
  if (iVar1 < 0) {
    p_Var3 = *(_Rb_tree_node_base **)(this + 0x18);
    if (p_Var3 != param_2) {
      p_Var3 = (_Rb_tree_node_base *)_Rb_tree_decrement(param_2);
      iVar1 = __cxx11::string::compare((string *)(p_Var3 + 0x20),param_3);
      if (iVar1 < 0) {
        if (*(long *)(p_Var3 + 0x18) == 0) {
          param_2 = p_Var3;
          p_Var3 = (_Rb_tree_node_base *)0x0;
        }
        else {
          p_Var3 = param_2;
        }
        auVar5._8_8_ = param_2;
        auVar5._0_8_ = p_Var3;
        return auVar5;
      }
LAB_002d86bc:
      auVar5 = _M_get_insert_unique_pos(this,param_3);
      return auVar5;
    }
    param_2 = p_Var3;
  }
  else {
    iVar1 = __cxx11::string::compare((string *)(param_2 + 0x20),param_3);
    p_Var3 = (_Rb_tree_node_base *)0x0;
    if (iVar1 < 0) {
      p_Var3 = *(_Rb_tree_node_base **)(this + 0x20);
      if (p_Var3 == param_2) {
        param_2 = (_Rb_tree_node_base *)0x0;
      }
      else {
        p_Var2 = (_Rb_tree_node_base *)_Rb_tree_increment(param_2);
        iVar1 = __cxx11::string::compare(param_3,(string *)(p_Var2 + 0x20));
        if (-1 < iVar1) goto LAB_002d86bc;
        p_Var3 = p_Var2;
        if (*(long *)(param_2 + 0x18) == 0) {
          p_Var2 = (_Rb_tree_node_base *)0x0;
          p_Var3 = param_2;
        }
        param_2 = p_Var2;
      }
    }
  }
LAB_002d85c0:
  auVar4._8_8_ = p_Var3;
  auVar4._0_8_ = param_2;
  return auVar4;
}

