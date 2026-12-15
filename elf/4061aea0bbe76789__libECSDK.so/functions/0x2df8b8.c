// 功能：功能未能确认；可见对 std::__throw_bad_function_call、__assert_fail 的调用。
// rea decompile_all
// name: nlohmann::detail::json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>::end_object
// address: 0x2df8b8
// body: available
// range: 0x2df8b8-0x2dfcfb inclusive
// range: 0x2dfd28-0x2dfd2f inclusive
// range: 0x2dfd38-0x2dfd3f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2dfad4 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2dfc04 to 0x1e9bf0 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2dfc30 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2dfc60 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2dfc84 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2dfca8 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2dfcd4 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2dfcf8 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recover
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
  basic_json *pbVar6;
  long lVar7;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  *pbVar8;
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
  lVar7 = *(long *)(this + 0x10);
  if (*(long *)(lVar4 + -8) != 0) {
    local_65 = 1;
    local_64 = (int)(lVar4 - lVar7 >> 3) + -1;
    if (*(long *)(this + 0x98) == 0) {
      std::__throw_bad_function_call();
LAB_002dfc40:
                    /* WARNING: Subroutine does not return */
      __assert_fail("m_object != nullptr","./src/include/nlohmann/json.hpp",0x1326,
                    "nlohmann::detail::iter_impl<BasicJsonType>::pointer nlohmann::detail::iter_impl<BasicJsonType>::operator->() const [with BasicJsonType = nlohmann::basic_json<>; nlohmann::detail::iter_impl<BasicJsonType>::pointer = nlohmann::basic_json<>*]"
                   );
    }
    cVar3 = (**(code **)(this + 0xa0))(this + 0x88,&local_64,&local_65);
    if (cVar3 == '\0') {
      pbVar8 = *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                 **)(*(long *)(this + 0x18) + -8);
      basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
      ::basic_json((basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                    *)&local_20,(basic_json *)(this + 0xb0));
      basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
      ::operator=(pbVar8,(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                          *)&local_20);
      basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
      ::~basic_json((basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                     *)&local_20);
      lVar7 = *(long *)(this + 0x10);
      lVar4 = *(long *)(this + 0x18);
    }
    else {
      lVar7 = *(long *)(this + 0x10);
      lVar4 = *(long *)(this + 0x18);
    }
  }
  if (lVar7 == lVar4) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("not ref_stack.empty()","./src/include/nlohmann/json.hpp",0xe9f,
                  "bool nlohmann::detail::json_sax_dom_callback_parser<BasicJsonType>::end_object() [with BasicJsonType = nlohmann::basic_json<>]"
                 );
  }
  iVar1 = *(int *)(this + 0x40);
  if (*(int *)(this + 0x30) == iVar1 && *(long *)(this + 0x28) == *(long *)(this + 0x38)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("not keep_stack.empty()","./src/include/nlohmann/json.hpp",0xea0,
                  "bool nlohmann::detail::json_sax_dom_callback_parser<BasicJsonType>::end_object() [with BasicJsonType = nlohmann::basic_json<>]"
                 );
  }
  *(long *)(this + 0x18) = lVar4 + -8;
  if (iVar1 == 0) {
    *(long *)(this + 0x38) = *(long *)(this + 0x38) + -8;
    *(undefined4 *)(this + 0x40) = 0x3f;
  }
  else {
    *(int *)(this + 0x40) = iVar1 + -1;
  }
  if (((lVar4 + -8 == lVar7) ||
      (pbVar6 = *(basic_json **)(lVar4 + -0x10), pbVar6 == (basic_json *)0x0)) ||
     (*pbVar6 != (basic_json)0x1)) {
    return 1;
  }
  iter_impl<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
  ::iter_impl((iter_impl<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
               *)&local_60,pbVar6);
  if (local_60 == (string *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m_object != nullptr","./src/include/nlohmann/json.hpp",0x12bd,
                  "void nlohmann::detail::iter_impl<BasicJsonType>::set_begin() [with BasicJsonType = nlohmann::basic_json<>]"
                 );
  }
  sVar2 = *local_60;
  if (sVar2 == (string)0x1) {
    local_58 = *(_Rb_tree_node_base **)(*(long *)(local_60 + 8) + 0x18);
  }
  else if (sVar2 == (string)0x0) {
    local_48 = 1;
  }
  else if (sVar2 == (string)0x2) {
    local_50 = (char *)**(long **)(local_60 + 8);
  }
  else {
    local_48 = 0;
  }
LAB_002dfa14:
  local_20 = *(char **)(*(long *)(this + 0x18) + -8);
  do {
    if (local_20 == (char *)0x0) {
      local_8 = 0x8000000000000000;
      local_10 = 0;
      local_18 = 0;
                    /* WARNING: Subroutine does not return */
      __assert_fail("m_object != nullptr","./src/include/nlohmann/json.hpp",0x1280,
                    "nlohmann::detail::iter_impl<BasicJsonType>::iter_impl(nlohmann::detail::iter_impl<BasicJsonType>::pointer) [with BasicJsonType = nlohmann::basic_json<>; nlohmann::detail::iter_impl<BasicJsonType>::pointer = nlohmann::basic_json<>*]"
                   );
    }
    local_8 = 0x8000000000000000;
    local_10 = 0;
    local_18 = 0;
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
    if (local_60 == (string *)0x0) goto LAB_002dfc40;
    sVar2 = *local_60;
    if (sVar2 == (string)0x1) {
      if (local_58 == (_Rb_tree_node_base *)(*(long *)(local_60 + 8) + 8)) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("m_it.object_iterator != m_object->m_value.object->end()",
                      "./src/include/nlohmann/json.hpp",0x132c,
                      "nlohmann::detail::iter_impl<BasicJsonType>::pointer nlohmann::detail::iter_impl<BasicJsonType>::operator->() const [with BasicJsonType = nlohmann::basic_json<>; nlohmann::detail::iter_impl<BasicJsonType>::pointer = nlohmann::basic_json<>*]"
                     );
      }
      if (local_58[0x40] == (_Rb_tree_node_base)0x8) goto LAB_002dfb60;
LAB_002dfb48:
      local_58 = (_Rb_tree_node_base *)std::_Rb_tree_increment(local_58);
      goto LAB_002dfa14;
    }
    if (sVar2 == (string)0x2) {
      if (*(char **)(*(long *)(local_60 + 8) + 8) == local_50) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("m_it.array_iterator != m_object->m_value.array->end()",
                      "./src/include/nlohmann/json.hpp",0x1332,
                      "nlohmann::detail::iter_impl<BasicJsonType>::pointer nlohmann::detail::iter_impl<BasicJsonType>::operator->() const [with BasicJsonType = nlohmann::basic_json<>; nlohmann::detail::iter_impl<BasicJsonType>::pointer = nlohmann::basic_json<>*]"
                     );
      }
      if (*local_50 == '\b') {
LAB_002dfb60:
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
    }
    else {
      if (local_48 != 0) {
        uVar5 = __cxa_allocate_exception(0x20);
                    /* try { // try from 002dfbc8 to 002dfbcb has its CatchHandler @ 002dfd30 */
        FUN_002d2f20((iter_impl *)&local_20,"cannot get value");
                    /* try { // try from 002dfbd8 to 002dfbdb has its CatchHandler @ 002dfcfc */
        invalid_iterator::create((invalid_iterator *)0xd6,(int)(iter_impl *)&local_20,local_60);
        if (local_20 != (char *)&local_10) {
          operator_delete(local_20);
        }
                    /* WARNING: Subroutine does not return */
        __cxa_throw(uVar5,&invalid_iterator::typeinfo,invalid_iterator::~invalid_iterator);
      }
      if (sVar2 == (string)0x8) goto LAB_002dfb60;
      if (sVar2 == (string)0x1) goto LAB_002dfb48;
      if (sVar2 != (string)0x2) break;
    }
    local_50 = local_50 + 0x10;
    local_20 = *(char **)(*(long *)(this + 0x18) + -8);
  } while( true );
  local_48 = 1;
  goto LAB_002dfa14;
}

