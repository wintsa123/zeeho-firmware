// 功能：功能未能确认；可见对 json_value::json_value、basic_json 的调用。
// rea decompile_all
// name: nlohmann::detail::json_sax_dom_parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>::null
// address: 0x1c13b0
// body: available
// range: 0x1c13b0-0x1c1737 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1c1704 to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c1730 to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c1734 to 0x1943f0 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* nlohmann::detail::json_sax_dom_parser<nlohmann::basic_json<std::map, std::vector,
   std::__cxx11::string, bool, long, unsigned long, double, std::allocator,
   nlohmann::adl_serializer> >::null() */

undefined8 __thiscall
nlohmann::detail::
json_sax_dom_parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
::null(json_sax_dom_parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
       *this)

{
  char cVar1;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  bVar2;
  undefined8 uVar3;
  ulong uVar4;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  *pbVar5;
  ulong uVar6;
  char *pcVar7;
  long lVar8;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  *pbVar9;
  vector<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>,std::allocator<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>
  *this_00;
  json_value *pjVar10;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  *pbVar11;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  *pbVar12;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  *pbVar13;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  *pbVar14;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  local_10 [8];
  undefined8 local_8;
  
  if (*(long *)(this + 0x10) == *(long *)(this + 0x18)) {
    pbVar9 = *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
               **)(this + 8);
    local_10[0] = (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                   )0x0;
    basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
    ::json_value::json_value((json_value *)&local_8,0);
    bVar2 = local_10[0];
    FUN_001ba800(local_10[0],(json_value *)&local_8);
    FUN_001ba800(bVar2,(json_value *)&local_8);
    basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
    ::operator=(pbVar9,local_10);
    basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
    ::~basic_json(local_10);
    return 1;
  }
  pcVar7 = *(char **)(*(long *)(this + 0x18) + -8);
  cVar1 = *pcVar7;
  if (cVar1 != '\x02') {
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      __assert_fail("ref_stack.back()->is_array() or ref_stack.back()->is_object()",
                    "./include/nlohmann/json.hpp",0xe19,
                    "BasicJsonType* nlohmann::detail::json_sax_dom_parser<BasicJsonType>::handle_value(Value&&) [with Value = std::nullptr_t; BasicJsonType = nlohmann::basic_json<>]"
                   );
    }
    pbVar9 = *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
               **)(this + 0x28);
    if (pbVar9 == (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                   *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("object_element","./include/nlohmann/json.hpp",0xe21,
                    "BasicJsonType* nlohmann::detail::json_sax_dom_parser<BasicJsonType>::handle_value(Value&&) [with Value = std::nullptr_t; BasicJsonType = nlohmann::basic_json<>]"
                   );
    }
    local_10[0] = (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                   )0x0;
    basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
    ::json_value::json_value((json_value *)&local_8,0);
    bVar2 = local_10[0];
    FUN_001ba800(local_10[0],(json_value *)&local_8);
    FUN_001ba800(bVar2,(json_value *)&local_8);
    FUN_001ba800(bVar2,(json_value *)&local_8);
    local_10[0] = *pbVar9;
    *pbVar9 = bVar2;
    uVar3 = *(undefined8 *)(pbVar9 + 8);
    *(undefined8 *)(pbVar9 + 8) = local_8;
    local_8 = uVar3;
    FUN_001ba800(bVar2);
    basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
    ::~basic_json(local_10);
    return 1;
  }
  this_00 = *(vector<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>,std::allocator<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>
              **)(pcVar7 + 8);
  pbVar9 = *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
             **)(this_00 + 8);
  if (pbVar9 != *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                  **)(this_00 + 0x10)) {
    lVar8 = 0;
    if (pbVar9 != (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                   *)0x0) {
      pjVar10 = (json_value *)(pbVar9 + 8);
      *pbVar9 = (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                 )0x0;
      basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
      ::json_value::json_value(pjVar10,0);
      bVar2 = *pbVar9;
      FUN_001ba800(bVar2,pjVar10);
      FUN_001ba800(bVar2,pjVar10);
      lVar8 = *(long *)(this_00 + 8);
    }
    *(long *)(this_00 + 8) = lVar8 + 0x10;
    return 1;
  }
  uVar4 = std::
          vector<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>,std::allocator<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>
          ::_M_check_len(this_00,1,"vector::_M_realloc_insert");
  lVar8 = (long)pbVar9 - *(long *)this_00;
  if (uVar4 == 0) {
    pbVar12 = (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
               *)0x10;
    pbVar5 = (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
              *)0x0;
    uVar4 = 0;
  }
  else {
    if (0xfffffffffffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    uVar4 = uVar4 << 4;
    pbVar5 = operator_new(uVar4);
    pbVar12 = pbVar5 + 0x10;
  }
  if (pbVar5 + lVar8 !=
      (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
       *)0x0) {
    pbVar5[lVar8] =
         (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
          )0x0;
    pjVar10 = (json_value *)(pbVar5 + lVar8 + 8);
    basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
    ::json_value::json_value(pjVar10,0);
    bVar2 = pbVar5[lVar8];
    FUN_001ba800(bVar2,pjVar10);
    FUN_001ba800(bVar2,pjVar10);
  }
  pbVar13 = *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
              **)this_00;
  pbVar14 = pbVar9;
  if (pbVar9 == pbVar13) {
    pbVar11 = *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                **)(this_00 + 8);
    if (pbVar9 == pbVar11) goto LAB_001c1688;
    pbVar13 = pbVar12;
LAB_001c1628:
    do {
      if (pbVar13 !=
          (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
           *)0x0) {
        basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
        ::basic_json(pbVar13,(basic_json *)pbVar14);
      }
      pbVar14 = pbVar14 + 0x10;
      pbVar13 = pbVar13 + 0x10;
    } while (pbVar14 != pbVar11);
    uVar6 = (long)pbVar11 - (long)(pbVar9 + 0x10);
    pbVar11 = *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                **)(this_00 + 8);
    pbVar12 = pbVar12 + (uVar6 & 0xfffffffffffffff0) + 0x10;
  }
  else {
    pbVar12 = pbVar13;
    pbVar11 = pbVar5;
    do {
      if (pbVar11 !=
          (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
           *)0x0) {
        basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
        ::basic_json(pbVar11,(basic_json *)pbVar12);
      }
      pbVar12 = pbVar12 + 0x10;
      pbVar11 = pbVar11 + 0x10;
    } while (pbVar9 != pbVar12);
    pbVar11 = *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                **)(this_00 + 8);
    pbVar12 = pbVar5 + ((long)pbVar9 - (long)(pbVar13 + 0x10) & 0xfffffffffffffff0U) + 0x20;
    if (pbVar9 != pbVar11) {
      pbVar13 = pbVar12;
      goto LAB_001c1628;
    }
  }
  pbVar9 = *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
             **)this_00;
  if (pbVar11 != pbVar9) {
    do {
      pbVar14 = pbVar9 + 0x10;
      basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
      ::~basic_json(pbVar9);
      pbVar9 = pbVar14;
    } while (pbVar11 != pbVar14);
    pbVar9 = *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
               **)this_00;
  }
LAB_001c1688:
  if (pbVar9 != (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                 *)0x0) {
    operator_delete(pbVar9);
  }
  *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
    **)this_00 = pbVar5;
  *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
    **)(this_00 + 8) = pbVar12;
  *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
    **)(this_00 + 0x10) = pbVar5 + uVar4;
  return 1;
}

