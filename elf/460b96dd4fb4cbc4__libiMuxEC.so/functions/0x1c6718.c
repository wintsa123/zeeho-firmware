// 功能：功能未能确认；可见对 std::__throw_bad_function_call、basic_json 的调用。
// rea decompile_all
// name: nlohmann::detail::json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>::end_object
// address: 0x1c6718
// body: available
// range: 0x1c6718-0x1c6aef inclusive
// range: 0x1c6b24-0x1c6b2b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1c69f0 to 0x193ed0 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c6a1c to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c6a28 to 0x196c00 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c6a4c to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c6a70 to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c6a94 to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c6ab8 to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c6ae4 to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpo
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* nlohmann::detail::json_sax_dom_callback_parser<nlohmann::basic_json<std::map, std::vector,
   std::__cxx11::string, bool, long, unsigned long, double, std::allocator,
   nlohmann::adl_serializer> >::end_object() */

undefined8 __thiscall
nlohmann::detail::
json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
::end_object(json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
             *this)

{
  int iVar1;
  string sVar2;
  char cVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  string *psVar7;
  long lVar8;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  *pbVar9;
  undefined1 local_65;
  int local_64;
  string *local_60;
  _Rb_tree_node_base *local_58;
  char *local_50;
  long local_48;
  string *local_40;
  _Rb_tree_node_base *local_38;
  char *pcStack_30;
  long local_28;
  char *local_20;
  long local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  lVar4 = *(long *)(this + 0x18);
  lVar6 = *(long *)(this + 0x10);
  if (*(long *)(lVar4 + -8) != 0) {
    local_65 = 1;
    local_64 = (int)(lVar4 - lVar6 >> 3) + -1;
    if (*(long *)(this + 0x98) == 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_function_call();
    }
    cVar3 = (**(code **)(this + 0xa0))(this + 0x88,&local_64,&local_65);
    if (cVar3 == '\0') {
      pbVar9 = *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                 **)(*(long *)(this + 0x18) + -8);
      basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
      ::basic_json((basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                    *)&local_20,(basic_json *)(this + 0xb0));
      basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
      ::operator=(pbVar9,(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                          *)&local_20);
      basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
      ::~basic_json((basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                     *)&local_20);
      lVar6 = *(long *)(this + 0x10);
      lVar4 = *(long *)(this + 0x18);
    }
    else {
      lVar6 = *(long *)(this + 0x10);
      lVar4 = *(long *)(this + 0x18);
    }
  }
  if (lVar4 == lVar6) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("not ref_stack.empty()","./include/nlohmann/json.hpp",0xe9f,
                  "bool nlohmann::detail::json_sax_dom_callback_parser<BasicJsonType>::end_object() [with BasicJsonType = nlohmann::basic_json<>]"
                 );
  }
  iVar1 = *(int *)(this + 0x40);
  if (*(int *)(this + 0x30) == iVar1 && *(long *)(this + 0x28) == *(long *)(this + 0x38)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("not keep_stack.empty()","./include/nlohmann/json.hpp",0xea0,
                  "bool nlohmann::detail::json_sax_dom_callback_parser<BasicJsonType>::end_object() [with BasicJsonType = nlohmann::basic_json<>]"
                 );
  }
  lVar8 = lVar4 + -8;
  *(long *)(this + 0x18) = lVar8;
  if (iVar1 == 0) {
    *(long *)(this + 0x38) = *(long *)(this + 0x38) + -8;
    *(undefined4 *)(this + 0x40) = 0x3f;
  }
  else {
    *(int *)(this + 0x40) = iVar1 + -1;
  }
  if (((lVar8 == lVar6) || (local_60 = *(string **)(lVar4 + -0x10), local_60 == (string *)0x0)) ||
     (*local_60 != (string)0x1)) {
    return 1;
  }
  local_58 = *(_Rb_tree_node_base **)(*(long *)(local_60 + 8) + 0x18);
  local_50 = (char *)0x0;
  local_48 = -0x8000000000000000;
  do {
    while( true ) {
      local_20 = *(char **)(lVar8 + -8);
      local_18 = 0;
      local_10 = 0;
      local_8 = 0x8000000000000000;
      if (local_20 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("m_object != nullptr","./include/nlohmann/json.hpp",0x1280,
                      "nlohmann::detail::iter_impl<BasicJsonType>::iter_impl(nlohmann::detail::iter_impl<BasicJsonType>::pointer) [with BasicJsonType = nlohmann::basic_json<>; nlohmann::detail::iter_impl<BasicJsonType>::pointer = nlohmann::basic_json<>*]"
                     );
      }
      if (*local_20 == '\x01') {
        local_18 = *(long *)(local_20 + 8) + 8;
      }
      else if (*local_20 == '\x02') {
        local_10 = *(undefined8 *)(*(long *)(local_20 + 8) + 8);
      }
      else {
        local_8 = 1;
      }
      cVar3 = iter_impl<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
              ::operator==((iter_impl<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                            *)&local_60,(iter_impl *)&local_20);
      if (cVar3 != '\0') {
        return 1;
      }
      if (local_60 == (string *)0x0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("m_object != nullptr","./include/nlohmann/json.hpp",0x1326,
                      "nlohmann::detail::iter_impl<BasicJsonType>::pointer nlohmann::detail::iter_impl<BasicJsonType>::operator->() const [with BasicJsonType = nlohmann::basic_json<>; nlohmann::detail::iter_impl<BasicJsonType>::pointer = nlohmann::basic_json<>*]"
                     );
      }
      sVar2 = *local_60;
      if (sVar2 != (string)0x1) break;
      if (local_58 == (_Rb_tree_node_base *)(*(long *)(local_60 + 8) + 8)) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("m_it.object_iterator != m_object->m_value.object->end()",
                      "./include/nlohmann/json.hpp",0x132c,
                      "nlohmann::detail::iter_impl<BasicJsonType>::pointer nlohmann::detail::iter_impl<BasicJsonType>::operator->() const [with BasicJsonType = nlohmann::basic_json<>; nlohmann::detail::iter_impl<BasicJsonType>::pointer = nlohmann::basic_json<>*]"
                     );
      }
      if (local_58[0x40] == (_Rb_tree_node_base)0x8) goto LAB_001c6968;
LAB_001c694c:
      local_58 = (_Rb_tree_node_base *)std::_Rb_tree_increment(local_58);
      lVar8 = *(long *)(this + 0x18);
    }
    if (sVar2 == (string)0x2) {
      if (*(char **)(*(long *)(local_60 + 8) + 8) == local_50) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("m_it.array_iterator != m_object->m_value.array->end()",
                      "./include/nlohmann/json.hpp",0x1332,
                      "nlohmann::detail::iter_impl<BasicJsonType>::pointer nlohmann::detail::iter_impl<BasicJsonType>::operator->() const [with BasicJsonType = nlohmann::basic_json<>; nlohmann::detail::iter_impl<BasicJsonType>::pointer = nlohmann::basic_json<>*]"
                     );
      }
      if (*local_50 == '\b') {
LAB_001c6968:
        local_40 = local_60;
        local_38 = local_58;
        pcStack_30 = local_50;
        local_28 = local_48;
        basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
        ::
        erase<nlohmann::detail::iter_impl<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,0>
                  ((iter_impl *)&local_20,*(undefined8 *)(*(long *)(this + 0x18) + -8),&local_40);
        return 1;
      }
LAB_001c68d8:
      local_50 = local_50 + 0x10;
      lVar8 = *(long *)(this + 0x18);
    }
    else {
      if (local_48 != 0) {
        psVar7 = local_60;
        uVar5 = __cxa_allocate_exception(0x20);
                    /* try { // try from 001c69b4 to 001c69b7 has its CatchHandler @ 001c6b1c */
        FUN_001ba970((iter_impl *)&local_20,"cannot get value");
                    /* try { // try from 001c69c4 to 001c69c7 has its CatchHandler @ 001c6af0 */
        invalid_iterator::create((invalid_iterator *)0xd6,(int)(iter_impl *)&local_20,psVar7);
        if (local_20 != (char *)&local_10) {
          operator_delete(local_20);
        }
                    /* WARNING: Subroutine does not return */
        __cxa_throw(uVar5,&invalid_iterator::typeinfo,invalid_iterator::~invalid_iterator);
      }
      if (sVar2 == (string)0x8) goto LAB_001c6968;
      if (sVar2 == (string)0x1) goto LAB_001c694c;
      if (sVar2 == (string)0x2) goto LAB_001c68d8;
      local_48 = 1;
      lVar8 = *(long *)(this + 0x18);
    }
  } while( true );
}

