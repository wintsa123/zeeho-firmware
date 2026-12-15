// 功能：功能未能确认；可见对 std::__throw_bad_function_call、basic_json 的调用。
// rea decompile_all
// name: nlohmann::detail::json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>::end_array
// address: 0x2ded18
// body: available
// range: 0x2ded18-0x2deeb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2dee84 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2deeb4 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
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
      std::__throw_bad_function_call();
      goto LAB_002dee90;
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
    __assert_fail("not ref_stack.empty()","./src/include/nlohmann/json.hpp",0xeda,
                  "bool nlohmann::detail::json_sax_dom_callback_parser<BasicJsonType>::end_array() [with BasicJsonType = nlohmann::basic_json<>]"
                 );
  }
  iVar1 = *(int *)(this + 0x40);
  if (*(long *)(this + 0x28) != *(long *)(this + 0x38) || *(int *)(this + 0x30) != iVar1) {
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
LAB_002dee90:
                    /* WARNING: Subroutine does not return */
  __assert_fail("not keep_stack.empty()","./src/include/nlohmann/json.hpp",0xedb,
                "bool nlohmann::detail::json_sax_dom_callback_parser<BasicJsonType>::end_array() [with BasicJsonType = nlohmann::basic_json<>]"
               );
}

