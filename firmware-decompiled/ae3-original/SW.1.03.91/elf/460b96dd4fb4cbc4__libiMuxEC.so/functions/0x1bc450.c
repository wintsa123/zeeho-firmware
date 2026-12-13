// 功能：json_sax_dom_callback_parser：解析 error。
// rea decompile_all
// name: nlohmann::detail::json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>::parse_error
// address: 0x1bc450
// body: available
// range: 0x1bc450-0x1bc6cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1bc510 to 0x193ed0 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1bc584 to 0x193ed0 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1bc5e0 to 0x193ed0 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1bc63c to 0x193ed0 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1bc6a0 to 0x193ed0 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1bc6c8 to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* nlohmann::detail::json_sax_dom_callback_parser<nlohmann::basic_json<std::map, std::vector,
   std::__cxx11::string, bool, long, unsigned long, double, std::allocator,
   nlohmann::adl_serializer> >::parse_error(unsigned long, std::__cxx11::string const&,
   nlohmann::detail::exception const&) */

undefined8 __thiscall
nlohmann::detail::
json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
::parse_error(json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
              *this,ulong param_1,string *param_2,exception *param_3)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  this[0x80] = (json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                )0x1;
  if (this[0xa8] ==
      (json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
       )0x0) {
    return 0;
  }
  iVar1 = (*(int *)(param_3 + 8) / 100) % 100;
  if (iVar1 == 3) {
    puVar2 = (undefined8 *)__cxa_allocate_exception(0x20);
    *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(param_3 + 8);
    *puVar2 = &PTR__exception_00346d08;
    std::runtime_error::runtime_error
              ((runtime_error *)(puVar2 + 2),(runtime_error *)(param_3 + 0x10));
    *puVar2 = &PTR__type_error_00346d80;
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar2,&type_error::typeinfo,type_error::~type_error);
  }
  if (iVar1 < 4) {
    if (iVar1 == 1) {
      puVar2 = (undefined8 *)__cxa_allocate_exception(0x28);
      *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(param_3 + 8);
      *puVar2 = &PTR__exception_00346d08;
      std::runtime_error::runtime_error
                ((runtime_error *)(puVar2 + 2),(runtime_error *)(param_3 + 0x10));
      uVar3 = *(undefined8 *)(param_3 + 0x20);
      *puVar2 = &PTR__parse_error_00346d30;
      puVar2[4] = uVar3;
                    /* WARNING: Subroutine does not return */
      __cxa_throw(puVar2,&detail::parse_error::typeinfo,detail::parse_error::~parse_error);
    }
    if (iVar1 == 2) {
      puVar2 = (undefined8 *)__cxa_allocate_exception(0x20);
      *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(param_3 + 8);
      *puVar2 = &PTR__exception_00346d08;
      std::runtime_error::runtime_error
                ((runtime_error *)(puVar2 + 2),(runtime_error *)(param_3 + 0x10));
      *puVar2 = &PTR__invalid_iterator_00346d58;
                    /* WARNING: Subroutine does not return */
      __cxa_throw(puVar2,&invalid_iterator::typeinfo,invalid_iterator::~invalid_iterator);
    }
  }
  else {
    if (iVar1 == 4) {
      puVar2 = (undefined8 *)__cxa_allocate_exception(0x20);
      *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(param_3 + 8);
      *puVar2 = &PTR__exception_00346d08;
      std::runtime_error::runtime_error
                ((runtime_error *)(puVar2 + 2),(runtime_error *)(param_3 + 0x10));
      *puVar2 = &PTR__out_of_range_00346da8;
                    /* WARNING: Subroutine does not return */
      __cxa_throw(puVar2,&out_of_range::typeinfo,out_of_range::~out_of_range);
    }
    if (iVar1 == 5) {
      puVar2 = (undefined8 *)__cxa_allocate_exception(0x20);
      *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(param_3 + 8);
      *puVar2 = &PTR__exception_00346d08;
      std::runtime_error::runtime_error
                ((runtime_error *)(puVar2 + 2),(runtime_error *)(param_3 + 0x10));
      *puVar2 = &PTR__other_error_00346dd0;
                    /* WARNING: Subroutine does not return */
      __cxa_throw(puVar2,&other_error::typeinfo,other_error::~other_error);
    }
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail("false","./include/nlohmann/json.hpp",0xeff,
                "bool nlohmann::detail::json_sax_dom_callback_parser<BasicJsonType>::parse_error(std::size_t, const string&, const nlohmann::detail::exception&) [with BasicJsonType = nlohmann::basic_json<>; std::size_t = long unsigned int; std::__cxx11::string = std::__cxx11::basic_string<char>]"
               );
}

