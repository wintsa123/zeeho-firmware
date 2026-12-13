// 功能：功能未能确认；可见对 __assert_fail、std::__throw_bad_function_call 的调用。
// rea decompile_all
// name: nlohmann::detail::json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>::string
// address: 0x1c0398
// body: available
// range: 0x1c0398-0x1c060f inclusive
// range: 0x1c0624-0x1c066b inclusive
// range: 0x1c0684-0x1c06a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1c0608 to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c060c to 0x196c00 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c0644 to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c0668 to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c06a4 to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler fai
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* nlohmann::detail::json_sax_dom_callback_parser<nlohmann::basic_json<std::map, std::vector,
   std::__cxx11::string, bool, long, unsigned long, double, std::allocator,
   nlohmann::adl_serializer> >::string(std::__cxx11::string&) */

undefined8 __thiscall
nlohmann::detail::
json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
::string(json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
         *this,string *param_1)

{
  long lVar1;
  uint uVar2;
  basic_json bVar3;
  char cVar4;
  long *plVar5;
  ulong *puVar7;
  ulong uVar6;
  char *pcVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  *pbVar12;
  undefined1 local_25;
  undefined4 local_24;
  basic_json local_20 [8];
  long *local_18;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  abStack_10 [16];
  
  uVar2 = *(uint *)(this + 0x40);
  if (*(long *)(this + 0x28) == *(long *)(this + 0x38) && *(uint *)(this + 0x30) == uVar2) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("not keep_stack.empty()","./include/nlohmann/json.hpp",0xf1d,
                  "std::pair<bool, BasicJsonType*> nlohmann::detail::json_sax_dom_callback_parser<BasicJsonType>::handle_value(Value&&, bool) [with Value = std::__cxx11::basic_string<char>&; BasicJsonType = nlohmann::basic_json<>]"
                 );
  }
  uVar6 = (ulong)uVar2 - 1;
  uVar10 = (ulong)uVar2 + 0x3e;
  if (-1 < (long)uVar6) {
    uVar10 = uVar6;
  }
  uVar9 = uVar6 & 0x3f;
  if (-1 < (long)-uVar6) {
    uVar9 = -(-uVar6 & 0x3f);
  }
  puVar7 = (ulong *)(*(long *)(this + 0x38) + ((long)uVar10 >> 6) * 8);
  if (uVar9 == 0xffffffffffffffff) {
    puVar7 = puVar7 + -1;
    uVar10 = 0x8000000000000000;
  }
  else {
    uVar10 = 1L << (uVar9 & 0x3f);
  }
  if ((uVar10 & *puVar7) == 0) {
    return 1;
  }
  local_20[0] = (basic_json)0x3;
  local_18 = (long *)0x0;
  plVar5 = operator_new(0x20);
  lVar11 = *(long *)param_1;
  lVar1 = *(long *)(param_1 + 8);
  *plVar5 = (long)(plVar5 + 2);
                    /* try { // try from 001c0450 to 001c0453 has its CatchHandler @ 001c066c */
  FUN_001ba890(plVar5,lVar11,lVar11 + lVar1);
  bVar3 = local_20[0];
  local_18 = plVar5;
  FUN_001ba800(local_20[0],&local_18);
  FUN_001ba800(bVar3,&local_18);
  local_25 = 5;
  local_24 = (undefined4)(*(long *)(this + 0x18) - *(long *)(this + 0x10) >> 3);
  if (*(long *)(this + 0x98) == 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_function_call();
  }
                    /* try { // try from 001c04b4 to 001c060f has its CatchHandler @ 001c0610 */
  cVar4 = (**(code **)(this + 0xa0))(this + 0x88,&local_24,&local_25,local_20);
  if (cVar4 == '\0') goto LAB_001c057c;
  if (*(long *)(this + 0x10) == *(long *)(this + 0x18)) {
    pbVar12 = *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                **)(this + 8);
  }
  else {
    pcVar8 = *(char **)(*(long *)(this + 0x18) + -8);
    cVar4 = *pcVar8;
    if (cVar4 == '\x02') {
      std::
      vector<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>,std::allocator<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>
      ::
      emplace_back<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                (*(vector<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>,std::allocator<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>
                   **)(pcVar8 + 8),local_20);
      goto LAB_001c057c;
    }
    if (cVar4 != '\x01') {
                    /* WARNING: Subroutine does not return */
      __assert_fail("ref_stack.back()->is_array() or ref_stack.back()->is_object()",
                    "./include/nlohmann/json.hpp",0xf39,
                    "std::pair<bool, BasicJsonType*> nlohmann::detail::json_sax_dom_callback_parser<BasicJsonType>::handle_value(Value&&, bool) [with Value = std::__cxx11::basic_string<char>&; BasicJsonType = nlohmann::basic_json<>]"
                   );
    }
    uVar2 = *(uint *)(this + 0x68);
    lVar11 = *(long *)(this + 0x60);
    if (*(uint *)(this + 0x58) == uVar2 && *(long *)(this + 0x50) == lVar11) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("not key_keep_stack.empty()","./include/nlohmann/json.hpp",0xf42,
                    "std::pair<bool, BasicJsonType*> nlohmann::detail::json_sax_dom_callback_parser<BasicJsonType>::handle_value(Value&&, bool) [with Value = std::__cxx11::basic_string<char>&; BasicJsonType = nlohmann::basic_json<>]"
                   );
    }
    uVar6 = (ulong)uVar2 - 1;
    uVar10 = (ulong)uVar2 + 0x3e;
    if (-1 < (long)uVar6) {
      uVar10 = uVar6;
    }
    uVar9 = uVar6 & 0x3f;
    if (-1 < (long)-uVar6) {
      uVar9 = -(-uVar6 & 0x3f);
    }
    puVar7 = (ulong *)(lVar11 + ((long)uVar10 >> 6) * 8);
    if (uVar9 == 0xffffffffffffffff) {
      puVar7 = puVar7 + -1;
      uVar10 = 0x8000000000000000;
    }
    else {
      uVar10 = 1L << (uVar9 & 0x3f);
    }
    uVar6 = *puVar7;
    if (uVar2 == 0) {
      *(long *)(this + 0x60) = lVar11 + -8;
      *(undefined4 *)(this + 0x68) = 0x3f;
    }
    else {
      *(uint *)(this + 0x68) = uVar2 - 1;
    }
    if ((uVar10 & uVar6) == 0) goto LAB_001c057c;
    pbVar12 = *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                **)(this + 0x78);
    if (pbVar12 ==
        (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
         *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("object_element","./include/nlohmann/json.hpp",0xf4b,
                    "std::pair<bool, BasicJsonType*> nlohmann::detail::json_sax_dom_callback_parser<BasicJsonType>::handle_value(Value&&, bool) [with Value = std::__cxx11::basic_string<char>&; BasicJsonType = nlohmann::basic_json<>]"
                   );
    }
  }
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  ::basic_json(abStack_10,local_20);
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  ::operator=(pbVar12,abStack_10);
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  ::~basic_json(abStack_10);
LAB_001c057c:
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  ::~basic_json((basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                 *)local_20);
  return 1;
}

