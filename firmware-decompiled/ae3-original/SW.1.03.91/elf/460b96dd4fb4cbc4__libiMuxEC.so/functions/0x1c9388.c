// 功能：功能未能确认；可见对 _M_get_deleter、function 的调用。
// rea decompile_all
// name: nlohmann::operator>>
// address: 0x1c9388
// body: available
// range: 0x1c9388-0x1c98df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1c98dc to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001c9740) */
/* WARNING: Removing unreachable block (ram,0x001c9750) */
/* WARNING: Removing unreachable block (ram,0x001c941c) */
/* WARNING: Removing unreachable block (ram,0x001c96f8) */
/* WARNING: Removing unreachable block (ram,0x001c9708) */
/* nlohmann::TEMPNAMEPLACEHOLDERVALUE(std::istream&, nlohmann::basic_json<std::map, std::vector,
   std::__cxx11::string, bool, long, unsigned long, double, std::allocator,
   nlohmann::adl_serializer>&) */

istream * nlohmann::operator>>(istream *param_1,basic_json *param_2)

{
  _Sp_counted_ptr_inplace<nlohmann::detail::input_stream_adapter,std::allocator<nlohmann::detail::input_stream_adapter>,(__gnu_cxx::_Lock_policy)2>
  *p_Var1;
  _Sp_counted_ptr_inplace<nlohmann::detail::input_stream_adapter,std::allocator<nlohmann::detail::input_stream_adapter>,(__gnu_cxx::_Lock_policy)2>
  *p_Var2;
  int iVar3;
  basic_json bVar4;
  char cVar5;
  bool bVar6;
  _Sp_counted_ptr_inplace<nlohmann::detail::input_stream_adapter,std::allocator<nlohmann::detail::input_stream_adapter>,(__gnu_cxx::_Lock_policy)2>
  *p_Var7;
  undefined1 uVar8;
  ulong *puVar9;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  bVar10;
  _Sp_counted_ptr_inplace<nlohmann::detail::input_stream_adapter,std::allocator<nlohmann::detail::input_stream_adapter>,(__gnu_cxx::_Lock_policy)2>
  *this;
  lconv *plVar11;
  ulong uVar12;
  json_value *pjVar13;
  undefined8 uVar14;
  long lVar15;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  *this_00;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  local_218 [8];
  json_value ajStack_210 [8];
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  local_208 [8];
  json_value ajStack_200 [8];
  ulong *local_1f8;
  uint local_1f0;
  undefined4 uStack_1ec;
  function afStack_1e8 [16];
  code *local_1d8;
  function<bool(int,nlohmann::detail::parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>::parse_event_t,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>&)>
  afStack_1c8 [16];
  code *local_1b8;
  undefined **local_1a8;
  basic_json *pbStack_1a0;
  void *local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  char local_178;
  undefined1 local_177;
  function<bool(int,nlohmann::detail::parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>::parse_event_t,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>&)>
  afStack_170 [16];
  code *local_160;
  undefined4 local_150;
  undefined8 local_148;
  _Sp_counted_ptr_inplace<nlohmann::detail::input_stream_adapter,std::allocator<nlohmann::detail::input_stream_adapter>,(__gnu_cxx::_Lock_policy)2>
  *local_140;
  undefined4 local_138;
  undefined1 local_134;
  undefined8 local_130;
  void *local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined1 *local_110;
  undefined8 local_108;
  undefined1 local_100 [16];
  char *local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  char local_d0;
  undefined1 local_c8;
  undefined **local_c0;
  basic_json *pbStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  ulong *local_88;
  uint local_80;
  ulong *local_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined8 local_48;
  char local_40;
  function<bool(int,nlohmann::detail::parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>::parse_event_t,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>&)>
  afStack_38 [32];
  undefined1 local_18;
  undefined1 local_10;
  json_value ajStack_8 [8];
  
  this = operator_new(0x28);
  lVar15 = *(long *)param_1;
  *(undefined8 *)(this + 8) = 0x100000001;
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_00346f50;
  lVar15 = *(long *)(lVar15 + -0x18);
  *(undefined ***)(this + 0x10) = &PTR_get_character_00346df8;
  p_Var1 = this + 8;
  uVar14 = *(undefined8 *)(param_1 + lVar15 + 0xe8);
  *(istream **)(this + 0x18) = param_1;
  *(undefined8 *)(this + 0x20) = uVar14;
  local_148 = std::
              _Sp_counted_ptr_inplace<nlohmann::detail::input_stream_adapter,std::allocator<nlohmann::detail::input_stream_adapter>,(__gnu_cxx::_Lock_policy)2>
              ::_M_get_deleter(this,(type_info *)&std::_Sp_make_shared_tag::typeinfo);
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
    if (bVar6) {
      *(int *)p_Var1 = *(int *)p_Var1 + 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  local_1d8 = (code *)0x0;
                    /* try { // try from 001c9438 to 001c943b has its CatchHandler @ 001c99ac */
  std::
  function<bool(int,nlohmann::detail::parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>::parse_event_t,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>&)>
  ::function(afStack_170,afStack_1e8);
  local_138 = 0xffffffff;
  local_110 = local_100;
  local_150 = 0;
  local_134 = 0;
  local_130 = 0;
  local_128 = (void *)0x0;
  local_120 = 0;
  uStack_118 = 0;
  local_108 = 0;
  local_100[0] = 0;
  local_f0 = "";
  local_e8 = 0;
  uStack_e0 = 0;
  local_d8 = 0;
  local_140 = this;
  plVar11 = localeconv();
  if (plVar11 == (lconv *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("loc != nullptr","./include/nlohmann/json.hpp",0x82a,
                  "static char nlohmann::detail::lexer<BasicJsonType>::get_decimal_point() [with BasicJsonType = nlohmann::basic_json<>]"
                 );
  }
  if (plVar11->decimal_point == (char *)0x0) {
    local_d0 = '.';
  }
  else {
    local_d0 = *plVar11->decimal_point;
  }
  local_c8 = 1;
                    /* try { // try from 001c94a0 to 001c94a3 has its CatchHandler @ 001c99b8 */
  local_150 = detail::
              lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
              ::scan((lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                      *)&local_148);
  if (local_160 == (code *)0x0) {
    local_198 = (void *)0x0;
    uStack_190 = 0;
    local_188 = 0;
    uStack_180 = 0;
    local_1a8 = &PTR_null_00346ed0;
    local_178 = '\0';
    local_177 = local_c8;
    pbStack_1a0 = param_2;
                    /* try { // try from 001c96c4 to 001c96c7 has its CatchHandler @ 001c99e4 */
    detail::
    parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
    ::sax_parse_internal((json_sax *)afStack_170);
    FUN_001ba800(*param_2,param_2 + 8);
    if (local_178 != '\0') {
      local_218[0] = (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                      )0x8;
                    /* try { // try from 001c9840 to 001c9843 has its CatchHandler @ 001c99e4 */
      basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
      ::json_value::json_value(ajStack_210);
      FUN_001ba800(local_218[0],ajStack_210);
      basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
      ::operator=((basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                   *)param_2,local_218);
      basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
      ::~basic_json(local_218);
    }
    local_1a8 = &PTR_null_00346ed0;
    if (local_198 != (void *)0x0) {
      operator_delete(local_198);
    }
    goto LAB_001c95c4;
  }
                    /* try { // try from 001c94bc to 001c94bf has its CatchHandler @ 001c99a4 */
  std::
  function<bool(int,nlohmann::detail::parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>::parse_event_t,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>&)>
  ::function(afStack_1c8,(function *)afStack_170);
  uVar8 = local_c8;
  local_b0 = 0;
  uStack_a8 = 0;
  local_40 = '\0';
  local_c0 = &PTR_null_00346e50;
  local_a0 = 0;
  uStack_98 = 0;
  local_90 = 0;
  local_88 = (ulong *)0x0;
  local_80 = 0;
  local_78 = (ulong *)0x0;
  local_70 = 0;
  local_68 = 0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  pbStack_b8 = param_2;
                    /* try { // try from 001c9518 to 001c951b has its CatchHandler @ 001c999c */
  std::
  function<bool(int,nlohmann::detail::parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>::parse_event_t,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>&)>
  ::function(afStack_38,(function *)afStack_1c8);
  local_18 = uVar8;
  local_10 = 8;
                    /* try { // try from 001c952c to 001c952f has its CatchHandler @ 001c9994 */
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  ::json_value::json_value(ajStack_8);
  FUN_001ba800(local_10,ajStack_8);
  puVar9 = local_88;
  uVar12 = (ulong)local_80;
  if (local_88 == local_78) {
    local_1f0 = local_80;
    local_1f8 = local_88;
                    /* try { // try from 001c97ec to 001c97ef has its CatchHandler @ 001c98e0 */
    std::vector<bool,std::allocator<bool>>::_M_insert_aux
              (&uStack_98,local_88,CONCAT44(uStack_1ec,local_80),1);
  }
  else {
    if (local_80 == 0x3f) {
      local_88 = local_88 + 1;
      local_80 = 0;
    }
    else {
      local_80 = local_80 + 1;
    }
    *puVar9 = *puVar9 | 1L << (uVar12 & 0x3f);
  }
  if (local_1b8 != (code *)0x0) {
    (*local_1b8)(afStack_1c8,afStack_1c8,3);
  }
                    /* try { // try from 001c9594 to 001c9597 has its CatchHandler @ 001c9980 */
  detail::
  parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
  ::sax_parse_internal((json_sax *)afStack_170);
  bVar4 = *param_2;
  FUN_001ba800(bVar4,param_2 + 8);
  if (local_40 == '\0') {
    if (bVar4 == (basic_json)0x8) {
      pjVar13 = (json_value *)&pbStack_1a0;
      local_1a8 = (undefined **)((ulong)local_1a8 & 0xffffffffffffff00);
      basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
      ::json_value::json_value(pjVar13,0);
      this_00 = (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                 *)&local_1a8;
      bVar10 = local_1a8._0_1_;
      FUN_001ba800(local_1a8._0_1_,pjVar13);
      goto LAB_001c97a4;
    }
  }
  else {
    this_00 = local_208;
    local_208[0] = (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                    )0x8;
                    /* try { // try from 001c9798 to 001c979b has its CatchHandler @ 001c9980 */
    basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
    ::json_value::json_value(ajStack_200);
    pjVar13 = ajStack_200;
    bVar10 = local_208[0];
LAB_001c97a4:
    FUN_001ba800(bVar10,pjVar13);
    basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
    ::operator=((basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                 *)param_2,this_00);
    basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
    ::~basic_json(this_00);
  }
  detail::
  json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
  ::~json_sax_dom_callback_parser
            ((json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
              *)&local_c0);
LAB_001c95c4:
  if (local_110 != local_100) {
    operator_delete(local_110);
  }
  if (local_128 != (void *)0x0) {
    operator_delete(local_128);
  }
  p_Var7 = local_140;
  if (local_140 !=
      (_Sp_counted_ptr_inplace<nlohmann::detail::input_stream_adapter,std::allocator<nlohmann::detail::input_stream_adapter>,(__gnu_cxx::_Lock_policy)2>
       *)0x0) {
    p_Var2 = local_140 + 8;
    do {
      iVar3 = *(int *)p_Var2;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
      if (bVar6) {
        *(int *)p_Var2 = iVar3 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar3 == 1) {
      (**(code **)(*(long *)local_140 + 0x10))(local_140);
      p_Var2 = p_Var7 + 0xc;
      do {
        iVar3 = *(int *)p_Var2;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
        if (bVar6) {
          *(int *)p_Var2 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 == 1) {
        (**(code **)(*(long *)p_Var7 + 0x18))(p_Var7);
      }
    }
  }
  if (local_160 != (code *)0x0) {
    (*local_160)(afStack_170,afStack_170,3);
  }
  if (local_1d8 != (code *)0x0) {
    (*local_1d8)(afStack_1e8,afStack_1e8,3);
  }
  do {
    iVar3 = *(int *)p_Var1;
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
    if (bVar6) {
      *(int *)p_Var1 = iVar3 + -1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  if (iVar3 == 1) {
    (**(code **)(*(long *)this + 0x10))(this);
    p_Var1 = this + 0xc;
    do {
      iVar3 = *(int *)p_Var1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar6) {
        *(int *)p_Var1 = iVar3 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar3 == 1) {
      (**(code **)(*(long *)this + 0x18))(this);
    }
  }
  return param_1;
}

