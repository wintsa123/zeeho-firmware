// 功能：json_sax_dom_callback_parser：启动 object。
// rea decompile_all
// name: nlohmann::detail::json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>::start_object
// address: 0x2e00c8
// body: available
// range: 0x2e00c8-0x2e0323 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2e02cc to 0x1e9bf0 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2e0320 to 0x1eed50 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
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
  long unaff_x21;
  undefined1 local_65;
  undefined4 local_64;
  undefined1 local_60 [16];
  ulong *local_50;
  uint local_48;
  undefined4 uStack_44;
  json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
  *local_40 [2];
  json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
  ajStack_30 [16];
  value_t local_20;
  undefined7 uStack_1f;
  undefined1 auStack_10 [16];
  
  local_65 = 0;
  local_64 = (undefined4)(*(long *)(this + 0x18) - *(long *)(this + 0x10) >> 3);
  if (*(long *)(this + 0x98) == 0) {
    uVar6 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 002e028c with catch @ 002e02e4 */
    if ((void *)CONCAT71(uStack_1f,local_20) != (void *)(unaff_x21 + 0x10)) {
      operator_delete((void *)CONCAT71(uStack_1f,local_20));
    }
    if (local_40[0] != this + 0x10) {
      operator_delete(local_40[0]);
    }
    __cxa_free_exception();
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar6);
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
      psVar10 = (string *)&DAT_0041fc18;
                    /* try { // try from 002e0268 to 002e026b has its CatchHandler @ 002e032c */
      __gnu_cxx::__to_xstring<std::__cxx11::string,char>
                (vsnprintf,0x20,"%lu",(string *)local_40,param_1);
                    /* try { // try from 002e027c to 002e027f has its CatchHandler @ 002e0324 */
      std::operator+("excessive object size: ",(string *)local_40);
                    /* try { // try from 002e028c to 002e028f has its CatchHandler @ 002e02e4 */
      out_of_range::create((out_of_range *)0x198,(int)&local_20,psVar10);
      if ((undefined1 *)CONCAT71(uStack_1f,local_20) != auStack_10) {
        operator_delete((undefined1 *)CONCAT71(uStack_1f,local_20));
      }
      if (local_40[0] != ajStack_30) {
        operator_delete(local_40[0]);
      }
                    /* WARNING: Subroutine does not return */
      __cxa_throw(uVar6,&out_of_range::typeinfo,out_of_range::~out_of_range);
    }
  }
  return 1;
}

