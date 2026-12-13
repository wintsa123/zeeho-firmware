// 功能：json_sax_dom_callback_parser：启动 object。
// rea decompile_all
// name: nlohmann::detail::json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>::start_object
// address: 0x1c6eb8
// body: available
// range: 0x1c6eb8-0x1c70d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1c70bc to 0x193ed0 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c70d0 to 0x196c00 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* nlohmann::detail::json_sax_dom_callback_parser<nlohmann::basic_json<std::map, std::vector,
   std::__cxx11::string, bool, long, unsigned long, double, std::allocator,
   nlohmann::adl_serializer> >::start_object(unsigned long) */

undefined8 __thiscall
nlohmann::detail::
json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
::start_object(json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
               *this,ulong param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  char *pcVar5;
  undefined8 uVar6;
  ulong *puVar7;
  ulong uVar8;
  ulong uVar9;
  string *psVar10;
  undefined1 local_65;
  undefined4 local_64;
  undefined1 local_60 [16];
  ulong *local_50;
  uint local_48;
  undefined4 uStack_44;
  undefined1 *local_40 [2];
  undefined1 auStack_30 [16];
  value_t local_20;
  undefined7 uStack_1f;
  undefined1 auStack_10 [16];
  
  local_65 = 0;
  local_64 = (undefined4)(*(long *)(this + 0x18) - *(long *)(this + 0x10) >> 3);
  if (*(long *)(this + 0x98) == 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_function_call();
  }
  uVar4 = (**(code **)(this + 0xa0))(this + 0x88,&local_64,&local_65,this + 0xb0);
  puVar7 = *(ulong **)(this + 0x38);
  uVar2 = *(uint *)(this + 0x40);
  if (puVar7 == *(ulong **)(this + 0x48)) {
    local_50 = puVar7;
    local_48 = uVar2;
    std::vector<bool,std::allocator<bool>>::_M_insert_aux
              (this + 0x28,puVar7,CONCAT44(uStack_44,uVar2),uVar4);
  }
  else {
    if (uVar2 == 0x3f) {
      *(ulong **)(this + 0x38) = puVar7 + 1;
      *(undefined4 *)(this + 0x40) = 0;
    }
    else {
      *(uint *)(this + 0x40) = uVar2 + 1;
    }
    uVar9 = 1L << ((ulong)uVar2 & 0x3f);
    uVar8 = *puVar7 | uVar9;
    if ((uVar4 & 0xff) == 0) {
      uVar8 = *puVar7 & (uVar9 ^ 0xffffffffffffffff);
    }
    *puVar7 = uVar8;
  }
  local_20 = 1;
  local_60 = handle_value<nlohmann::detail::value_t>(this,&local_20,true);
  puVar1 = *(undefined8 **)(this + 0x18);
  if (puVar1 == *(undefined8 **)(this + 0x20)) {
    std::
    vector<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>*,std::allocator<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>*>>
    ::
    _M_realloc_insert<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>*const&>
              ((vector<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>*,std::allocator<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>*>>
                *)(this + 0x10),puVar1,local_60 + 8);
    pcVar5 = *(char **)(*(long *)(this + 0x18) + -8);
  }
  else {
    if (puVar1 == (undefined8 *)0x0) {
      pcVar5 = pcRam0000000000000000;
    }
    else {
      *puVar1 = local_60._8_8_;
      pcVar5 = local_60._8_8_;
    }
    *(undefined8 **)(this + 0x18) = puVar1 + 1;
  }
  if (pcVar5 != (char *)0x0 && param_1 != 0xffffffffffffffff) {
    cVar3 = *pcVar5;
    if (cVar3 == '\x01') {
      uVar8 = 0x333333333333333;
    }
    else {
      uVar8 = 0xfffffffffffffff;
      if (cVar3 != '\x02') {
        uVar8 = (ulong)(cVar3 != '\0');
      }
    }
    if (uVar8 < param_1) {
      uVar6 = __cxa_allocate_exception(0x20);
      psVar10 = (string *)&DAT_002e8df0;
                    /* try { // try from 001c7058 to 001c705b has its CatchHandler @ 001c711c */
      __gnu_cxx::__to_xstring<std::__cxx11::string,char>
                (vsnprintf,0x20,"%lu",(string *)local_40,param_1);
                    /* try { // try from 001c706c to 001c706f has its CatchHandler @ 001c7114 */
      std::operator+("excessive object size: ",(string *)local_40);
                    /* try { // try from 001c707c to 001c707f has its CatchHandler @ 001c70d4 */
      out_of_range::create((out_of_range *)0x198,(int)&local_20,psVar10);
      if ((undefined1 *)CONCAT71(uStack_1f,local_20) != auStack_10) {
        operator_delete((undefined1 *)CONCAT71(uStack_1f,local_20));
      }
      if (local_40[0] != auStack_30) {
        operator_delete(local_40[0]);
      }
                    /* WARNING: Subroutine does not return */
      __cxa_throw(uVar6,&out_of_range::typeinfo,out_of_range::~out_of_range);
    }
  }
  return 1;
}

