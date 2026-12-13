// 功能：功能未能确认；可见对 basic_json、__assert_fail 的调用。
// rea decompile_all
// name: nlohmann::detail::json_sax_dom_parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>::string
// address: 0x2e0668
// body: available
// range: 0x2e0668-0x2e08c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2e08a0 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2e08c4 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* nlohmann::detail::json_sax_dom_parser<nlohmann::basic_json<std::map, std::vector,
   std::__cxx11::string, bool, long, unsigned long, double, std::allocator,
   nlohmann::adl_serializer> >::string(std::__cxx11::string&) */

undefined8 __thiscall
nlohmann::detail::
json_sax_dom_parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
::string(json_sax_dom_parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
         *this,string *param_1)

{
  undefined1 *puVar1;
  long lVar2;
  undefined1 uVar3;
  char cVar4;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  bVar5;
  long *plVar6;
  char *pcVar7;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  *pbVar8;
  long lVar9;
  vector<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>,std::allocator<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>
  *pvVar10;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  local_10 [8];
  long *local_8;
  
  if (*(long *)(this + 0x10) == *(long *)(this + 0x18)) {
    local_10[0] = (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                   )0x3;
    pbVar8 = *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
               **)(this + 8);
    local_8 = (long *)0x0;
    plVar6 = operator_new(0x20);
    lVar9 = *(long *)param_1;
    lVar2 = *(long *)(param_1 + 8);
    *plVar6 = (long)(plVar6 + 2);
                    /* try { // try from 002e0784 to 002e0787 has its CatchHandler @ 002e08dc */
    FUN_002d2e40(plVar6,lVar9,lVar9 + lVar2);
    bVar5 = local_10[0];
    local_8 = plVar6;
    FUN_002d2db0(local_10[0],&local_8);
    FUN_002d2db0(bVar5,&local_8);
    basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
    ::operator=(pbVar8,local_10);
    basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
    ::~basic_json(local_10);
    return 1;
  }
  pcVar7 = *(char **)(*(long *)(this + 0x18) + -8);
  cVar4 = *pcVar7;
  if (cVar4 == '\x02') {
    pvVar10 = *(vector<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>,std::allocator<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>
                **)(pcVar7 + 8);
    puVar1 = *(undefined1 **)(pvVar10 + 8);
    if (puVar1 != *(undefined1 **)(pvVar10 + 0x10)) {
      lVar9 = 0;
      if (puVar1 != (undefined1 *)0x0) {
        *puVar1 = 3;
        *(undefined8 *)(puVar1 + 8) = 0;
        plVar6 = operator_new(0x20);
        lVar9 = *(long *)param_1;
        lVar2 = *(long *)(param_1 + 8);
        *plVar6 = (long)(plVar6 + 2);
                    /* try { // try from 002e0820 to 002e0823 has its CatchHandler @ 002e08f4 */
        FUN_002d2e40(plVar6,lVar9,lVar9 + lVar2);
        *(long **)(puVar1 + 8) = plVar6;
        uVar3 = *puVar1;
        FUN_002d2db0(uVar3,puVar1 + 8);
        FUN_002d2db0(uVar3,puVar1 + 8);
        lVar9 = *(long *)(pvVar10 + 8);
      }
      *(long *)(pvVar10 + 8) = lVar9 + 0x10;
      return 1;
    }
    std::
    vector<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>,std::allocator<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>
    ::_M_realloc_insert<std::__cxx11::string&>(pvVar10,puVar1,param_1);
  }
  else {
    if (cVar4 != '\x01') {
                    /* WARNING: Subroutine does not return */
      __assert_fail("ref_stack.back()->is_array() or ref_stack.back()->is_object()",
                    "./src/include/nlohmann/json.hpp",0xe19,
                    "BasicJsonType* nlohmann::detail::json_sax_dom_parser<BasicJsonType>::handle_value(Value&&) [with Value = std::__cxx11::basic_string<char>&; BasicJsonType = nlohmann::basic_json<>]"
                   );
    }
    pbVar8 = *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
               **)(this + 0x28);
    if (pbVar8 == (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                   *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("object_element","./src/include/nlohmann/json.hpp",0xe21,
                    "BasicJsonType* nlohmann::detail::json_sax_dom_parser<BasicJsonType>::handle_value(Value&&) [with Value = std::__cxx11::basic_string<char>&; BasicJsonType = nlohmann::basic_json<>]"
                   );
    }
    local_10[0] = (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                   )0x3;
    local_8 = (long *)0x0;
    plVar6 = operator_new(0x20);
    lVar9 = *(long *)param_1;
    lVar2 = *(long *)(param_1 + 8);
    *plVar6 = (long)(plVar6 + 2);
                    /* try { // try from 002e06d4 to 002e06d7 has its CatchHandler @ 002e08c8 */
    FUN_002d2e40(plVar6,lVar9,lVar9 + lVar2);
    bVar5 = local_10[0];
    local_8 = plVar6;
    FUN_002d2db0(local_10[0],&local_8);
    FUN_002d2db0(bVar5,&local_8);
    FUN_002d2db0(bVar5,&local_8);
    local_10[0] = *pbVar8;
    *pbVar8 = bVar5;
    plVar6 = *(long **)(pbVar8 + 8);
    *(long **)(pbVar8 + 8) = local_8;
    local_8 = plVar6;
    FUN_002d2db0(bVar5);
    basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
    ::~basic_json(local_10);
  }
  return 1;
}

