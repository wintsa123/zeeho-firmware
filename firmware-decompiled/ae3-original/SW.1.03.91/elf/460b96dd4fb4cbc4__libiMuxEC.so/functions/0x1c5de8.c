// 功能：功能未能确认；可见对 std::__throw_bad_function_call、basic_json 的调用。
// rea decompile_all
// name: nlohmann::detail::json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>::end_array
// address: 0x1c5de8
// body: available
// range: 0x1c5de8-0x1c5f87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1c5f54 to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c5f5c to 0x196c00 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c5f84 to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* nlohmann::detail::json_sax_dom_callback_parser<nlohmann::basic_json<std::map, std::vector,
   std::__cxx11::string, bool, long, unsigned long, double, std::allocator,
   nlohmann::adl_serializer> >::end_array() */

undefined8 __thiscall
nlohmann::detail::
json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
::end_array(json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
            *this)

{
  int iVar1;
  byte bVar2;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  *pbVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined1 local_15;
  int local_14;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  abStack_10 [16];
  
  lVar5 = *(long *)(this + 0x10);
  lVar4 = *(long *)(this + 0x18);
  if (*(long *)(lVar4 + -8) == 0) {
    bVar2 = 1;
  }
  else {
    local_15 = 3;
    local_14 = (int)(lVar4 - lVar5 >> 3) + -1;
    if (*(long *)(this + 0x98) == 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_function_call();
    }
    bVar2 = (**(code **)(this + 0xa0))(this + 0x88,&local_14,&local_15);
    if (bVar2 == 0) {
      pbVar3 = *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                 **)(*(long *)(this + 0x18) + -8);
      basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
      ::basic_json(abStack_10,(basic_json *)(this + 0xb0));
      basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
      ::operator=(pbVar3,abStack_10);
      basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
      ::~basic_json(abStack_10);
      lVar5 = *(long *)(this + 0x10);
      lVar4 = *(long *)(this + 0x18);
    }
    else {
      lVar5 = *(long *)(this + 0x10);
      lVar4 = *(long *)(this + 0x18);
    }
  }
  if (lVar4 == lVar5) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("not ref_stack.empty()","./include/nlohmann/json.hpp",0xeda,
                  "bool nlohmann::detail::json_sax_dom_callback_parser<BasicJsonType>::end_array() [with BasicJsonType = nlohmann::basic_json<>]"
                 );
  }
  iVar1 = *(int *)(this + 0x40);
  if (*(long *)(this + 0x28) == *(long *)(this + 0x38) && *(int *)(this + 0x30) == iVar1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("not keep_stack.empty()","./include/nlohmann/json.hpp",0xedb,
                  "bool nlohmann::detail::json_sax_dom_callback_parser<BasicJsonType>::end_array() [with BasicJsonType = nlohmann::basic_json<>]"
                 );
  }
  lVar6 = lVar4 + -8;
  *(long *)(this + 0x18) = lVar6;
  if (iVar1 == 0) {
    *(long *)(this + 0x38) = *(long *)(this + 0x38) + -8;
    *(undefined4 *)(this + 0x40) = 0x3f;
    bVar2 = lVar6 != lVar5 & (bVar2 ^ 1);
  }
  else {
    *(int *)(this + 0x40) = iVar1 + -1;
    bVar2 = lVar6 != lVar5 & (bVar2 ^ 1);
  }
  if ((bVar2 != 0) && (**(char **)(lVar4 + -0x10) == '\x02')) {
    lVar5 = *(long *)(*(char **)(lVar4 + -0x10) + 8);
    pbVar3 = (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
              *)(*(long *)(lVar5 + 8) + -0x10);
    *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
      **)(lVar5 + 8) = pbVar3;
    basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
    ::~basic_json(pbVar3);
  }
  return 1;
}

