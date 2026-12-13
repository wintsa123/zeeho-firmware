// 功能：功能未能确认；可见对 __assert_fail、json_value::json_value 的调用。
// rea decompile_all
// name: nlohmann::detail::json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>::null
// address: 0x1bfe20
// body: available
// range: 0x1bfe20-0x1c006b inclusive
// range: 0x1c0080-0x1c00eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1c0064 to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c0068 to 0x196c00 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c00a0 to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c00c4 to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c00e8 to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler fai
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* nlohmann::detail::json_sax_dom_callback_parser<nlohmann::basic_json<std::map, std::vector,
   std::__cxx11::string, bool, long, unsigned long, double, std::allocator,
   nlohmann::adl_serializer> >::null() */

undefined8 __thiscall
nlohmann::detail::
json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
::null(json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
       *this)

{
  uint uVar1;
  basic_json bVar2;
  char cVar3;
  ulong *puVar5;
  ulong uVar4;
  ulong uVar6;
  ulong uVar7;
  char *pcVar8;
  long lVar9;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  *pbVar10;
  undefined1 local_25;
  undefined4 local_24;
  basic_json local_20 [8];
  json_value ajStack_18 [8];
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  abStack_10 [16];
  
  uVar1 = *(uint *)(this + 0x40);
  if (*(long *)(this + 0x28) == *(long *)(this + 0x38) && *(uint *)(this + 0x30) == uVar1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("not keep_stack.empty()","./include/nlohmann/json.hpp",0xf1d,
                  "std::pair<bool, BasicJsonType*> nlohmann::detail::json_sax_dom_callback_parser<BasicJsonType>::handle_value(Value&&, bool) [with Value = std::nullptr_t; BasicJsonType = nlohmann::basic_json<>]"
                 );
  }
  uVar4 = (ulong)uVar1 - 1;
  uVar7 = (ulong)uVar1 + 0x3e;
  if (-1 < (long)uVar4) {
    uVar7 = uVar4;
  }
  uVar6 = uVar4 & 0x3f;
  if (-1 < (long)-uVar4) {
    uVar6 = -(-uVar4 & 0x3f);
  }
  puVar5 = (ulong *)(*(long *)(this + 0x38) + ((long)uVar7 >> 6) * 8);
  if (uVar6 == 0xffffffffffffffff) {
    puVar5 = puVar5 + -1;
    uVar7 = 0x8000000000000000;
  }
  else {
    uVar7 = 1L << (uVar6 & 0x3f);
  }
  if ((uVar7 & *puVar5) == 0) {
    return 1;
  }
  local_20[0] = (basic_json)0x0;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  ::json_value::json_value(ajStack_18,0);
  bVar2 = local_20[0];
  FUN_001ba800(local_20[0],ajStack_18);
  FUN_001ba800(bVar2,ajStack_18);
  local_25 = 5;
  local_24 = (undefined4)(*(long *)(this + 0x18) - *(long *)(this + 0x10) >> 3);
  if (*(long *)(this + 0x98) == 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_function_call();
  }
                    /* try { // try from 001bff10 to 001c006b has its CatchHandler @ 001c006c */
  cVar3 = (**(code **)(this + 0xa0))(this + 0x88,&local_24,&local_25,local_20);
  if (cVar3 == '\0') goto LAB_001bffd8;
  if (*(long *)(this + 0x10) == *(long *)(this + 0x18)) {
    pbVar10 = *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                **)(this + 8);
  }
  else {
    pcVar8 = *(char **)(*(long *)(this + 0x18) + -8);
    cVar3 = *pcVar8;
    if (cVar3 == '\x02') {
      std::
      vector<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>,std::allocator<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>
      ::
      emplace_back<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                (*(vector<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>,std::allocator<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>
                   **)(pcVar8 + 8),local_20);
      goto LAB_001bffd8;
    }
    if (cVar3 != '\x01') {
                    /* WARNING: Subroutine does not return */
      __assert_fail("ref_stack.back()->is_array() or ref_stack.back()->is_object()",
                    "./include/nlohmann/json.hpp",0xf39,
                    "std::pair<bool, BasicJsonType*> nlohmann::detail::json_sax_dom_callback_parser<BasicJsonType>::handle_value(Value&&, bool) [with Value = std::nullptr_t; BasicJsonType = nlohmann::basic_json<>]"
                   );
    }
    uVar1 = *(uint *)(this + 0x68);
    lVar9 = *(long *)(this + 0x60);
    if (*(uint *)(this + 0x58) == uVar1 && *(long *)(this + 0x50) == lVar9) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("not key_keep_stack.empty()","./include/nlohmann/json.hpp",0xf42,
                    "std::pair<bool, BasicJsonType*> nlohmann::detail::json_sax_dom_callback_parser<BasicJsonType>::handle_value(Value&&, bool) [with Value = std::nullptr_t; BasicJsonType = nlohmann::basic_json<>]"
                   );
    }
    uVar4 = (ulong)uVar1 - 1;
    uVar7 = (ulong)uVar1 + 0x3e;
    if (-1 < (long)uVar4) {
      uVar7 = uVar4;
    }
    uVar6 = uVar4 & 0x3f;
    if (-1 < (long)-uVar4) {
      uVar6 = -(-uVar4 & 0x3f);
    }
    puVar5 = (ulong *)(lVar9 + ((long)uVar7 >> 6) * 8);
    if (uVar6 == 0xffffffffffffffff) {
      puVar5 = puVar5 + -1;
      uVar7 = 0x8000000000000000;
    }
    else {
      uVar7 = 1L << (uVar6 & 0x3f);
    }
    uVar4 = *puVar5;
    if (uVar1 == 0) {
      *(long *)(this + 0x60) = lVar9 + -8;
      *(undefined4 *)(this + 0x68) = 0x3f;
    }
    else {
      *(uint *)(this + 0x68) = uVar1 - 1;
    }
    if ((uVar7 & uVar4) == 0) goto LAB_001bffd8;
    pbVar10 = *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                **)(this + 0x78);
    if (pbVar10 ==
        (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
         *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("object_element","./include/nlohmann/json.hpp",0xf4b,
                    "std::pair<bool, BasicJsonType*> nlohmann::detail::json_sax_dom_callback_parser<BasicJsonType>::handle_value(Value&&, bool) [with Value = std::nullptr_t; BasicJsonType = nlohmann::basic_json<>]"
                   );
    }
  }
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  ::basic_json(abStack_10,local_20);
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  ::operator=(pbVar10,abStack_10);
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  ::~basic_json(abStack_10);
LAB_001bffd8:
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  ::~basic_json((basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                 *)local_20);
  return 1;
}

