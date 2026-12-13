// 功能：功能未能确认；可见对 _M_get_insert_unique_pos、_M_insert_node 的调用。
// rea decompile_all
// name: std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,std::_Select1st<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>>::_M_emplace_unique<std::__cxx11::string,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
// address: 0x1c0ec0
// body: available
// range: 0x1c0ec0-0x1c0fe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string const,
   nlohmann::basic_json<std::map, std::vector, std::__cxx11::string, bool, long, unsigned long,
   double, std::allocator, nlohmann::adl_serializer> > >, bool> std::_Rb_tree<std::__cxx11::string,
   std::pair<std::__cxx11::string const, nlohmann::basic_json<std::map, std::vector,
   std::__cxx11::string, bool, long, unsigned long, double, std::allocator,
   nlohmann::adl_serializer> >, std::_Select1st<std::pair<std::__cxx11::string const,
   nlohmann::basic_json<std::map, std::vector, std::__cxx11::string, bool, long, unsigned long,
   double, std::allocator, nlohmann::adl_serializer> > >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, nlohmann::basic_json<std::map, std::vector,
   std::__cxx11::string, bool, long, unsigned long, double, std::allocator,
   nlohmann::adl_serializer> > > >::_M_emplace_unique<std::__cxx11::string,
   nlohmann::basic_json<std::map, std::vector, std::__cxx11::string, bool, long, unsigned long,
   double, std::allocator, nlohmann::adl_serializer> >(std::__cxx11::string&&,
   nlohmann::basic_json<std::map, std::vector, std::__cxx11::string, bool, long, unsigned long,
   double, std::allocator, nlohmann::adl_serializer>&&) */

undefined1  [16] __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,std::_Select1st<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>>
::
_M_emplace_unique<std::__cxx11::string,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,std::_Select1st<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>>
           *this,string *param_1,basic_json *param_2)

{
  _Rb_tree_node _Var1;
  _Rb_tree_node *p_Var2;
  string *psVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  
  p_Var2 = operator_new(0x50);
  psVar3 = *(string **)param_1;
  *(_Rb_tree_node **)(p_Var2 + 0x20) = p_Var2 + 0x30;
  if (psVar3 == param_1 + 0x10) {
    uVar4 = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(p_Var2 + 0x30) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(p_Var2 + 0x38) = uVar4;
  }
  else {
    uVar4 = *(undefined8 *)(param_1 + 0x10);
    *(string **)(p_Var2 + 0x20) = psVar3;
    *(undefined8 *)(p_Var2 + 0x30) = uVar4;
  }
  uVar4 = *(undefined8 *)(param_1 + 8);
  *(string **)param_1 = param_1 + 0x10;
  *(undefined8 *)(param_1 + 8) = 0;
  param_1[0x10] = (string)0x0;
  *(undefined8 *)(p_Var2 + 0x28) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 8);
  _Var1 = *(_Rb_tree_node *)param_2;
  p_Var2[0x40] = _Var1;
  *(undefined8 *)(p_Var2 + 0x48) = uVar4;
  FUN_001ba800(_Var1);
  *param_2 = (basic_json)0x0;
  *(undefined8 *)(param_2 + 8) = 0;
  FUN_001ba800(_Var1,p_Var2 + 0x48);
  auVar5 = _M_get_insert_unique_pos(this,(string *)(p_Var2 + 0x20));
  if (auVar5._8_8_ != (_Rb_tree_node_base *)0x0) {
    auVar6._0_8_ = _M_insert_node(this,auVar5._0_8_,auVar5._8_8_,p_Var2);
    auVar6._8_8_ = 1;
    return auVar6;
  }
  nlohmann::
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  ::~basic_json((basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                 *)(p_Var2 + 0x40));
  if (p_Var2 + 0x30 != *(_Rb_tree_node **)(p_Var2 + 0x20)) {
    operator_delete(*(_Rb_tree_node **)(p_Var2 + 0x20));
  }
  operator_delete(p_Var2);
  auVar5._8_8_ = 0;
  return auVar5;
}

