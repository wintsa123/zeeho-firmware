// 功能：功能未能确认；可见对 scan、get_token_string 的调用。
// rea decompile_all
// name: nlohmann::detail::parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>::sax_parse_internal
// address: 0x1c89c0
// body: available
// range: 0x1c89c0-0x1c922b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1c8d80 to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c8f40 to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* nlohmann::detail::parser<nlohmann::basic_json<std::map, std::vector, std::__cxx11::string, bool,
   long, unsigned long, double, std::allocator, nlohmann::adl_serializer>
   >::sax_parse_internal(nlohmann::json_sax<nlohmann::basic_json<std::map, std::vector,
   std::__cxx11::string, bool, long, unsigned long, double, std::allocator,
   nlohmann::adl_serializer> >*) */

undefined1
nlohmann::detail::
parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
::sax_parse_internal(json_sax *param_1)

{
  lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
  *this;
  string *psVar1;
  ulong uVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  string *psVar6;
  long *in_x1;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  string *in_x2;
  string *in_x3;
  code *pcVar10;
  undefined8 uVar11;
  undefined1 *local_d0;
  undefined1 auStack_c0 [16];
  undefined1 *local_b0 [2];
  undefined1 auStack_a0 [16];
  undefined1 *local_90 [2];
  undefined1 auStack_80 [16];
  undefined1 *local_70 [2];
  undefined1 auStack_60 [16];
  string *local_50;
  uint local_48;
  string *local_40;
  uint local_38;
  undefined8 local_30;
  undefined **local_28 [2];
  runtime_error arStack_18 [24];
  
  this = (lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
          *)(param_1 + 0x28);
  iVar5 = *(int *)(param_1 + 0x20);
  local_50 = (string *)0x0;
  local_48 = 0;
  local_40 = (string *)0x0;
  local_38 = 0;
  local_30 = 0;
  do {
    puVar7 = (undefined8 *)*in_x1;
joined_r0x001c8a0c:
    if (iVar5 == 5) {
      cVar4 = (*(code *)puVar7[3])();
LAB_001c8b68:
      if (cVar4 != '\0') {
LAB_001c8b84:
        uVar3 = 1;
        if (local_38 == local_48 && local_40 == local_50) goto LAB_001c8ad8;
        uVar2 = (ulong)local_38 - 1;
        uVar8 = (ulong)local_38 + 0x3e;
        if (-1 < (long)uVar2) {
          uVar8 = uVar2;
        }
        in_x2 = (string *)(uVar2 & 0x3f);
        psVar1 = in_x2;
        if (-1 < (long)-uVar2) {
          psVar1 = (string *)-(-uVar2 & 0x3f);
        }
        psVar6 = local_40 + ((long)uVar8 >> 6) * 8;
        if (psVar1 == (string *)0xffffffffffffffff) {
          psVar6 = psVar6 + -8;
          uVar8 = 0x8000000000000000;
        }
        else {
          uVar8 = 1L << ((ulong)psVar1 & 0x3f);
        }
        in_x3 = local_40;
        if ((uVar8 & *(ulong *)psVar6) == 0) {
          iVar5 = lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                  ::scan(this);
          *(int *)(param_1 + 0x20) = iVar5;
          if (iVar5 == 0xd) {
            iVar5 = lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                    ::scan(this);
            lVar9 = *in_x1;
            *(int *)(param_1 + 0x20) = iVar5;
            if (iVar5 != 4) {
              pcVar10 = *(code **)(lVar9 + 0x58);
                    /* try { // try from 001c91e0 to 001c91e3 has its CatchHandler @ 001c9360 */
              lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
              ::get_token_string();
              uVar11 = *(undefined8 *)(param_1 + 0x40);
                    /* try { // try from 001c91f8 to 001c91fb has its CatchHandler @ 001c9294 */
              exception_message_abi_cxx11_(local_70,param_1,4);
                    /* try { // try from 001c9210 to 001c9213 has its CatchHandler @ 001c928c */
              parse_error::create((parse_error *)0x65,(int)uVar11,(ulong)local_70,in_x3);
                    /* try { // try from 001c9224 to 001c9227 has its CatchHandler @ 001c9288 */
              uVar3 = (*pcVar10)();
              goto LAB_001c8a8c;
            }
            in_x2 = *(string **)(lVar9 + 0x38);
            cVar4 = (*(code *)in_x2)();
            if (cVar4 == '\0') goto LAB_001c8d9c;
            iVar5 = lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                    ::scan(this);
            *(int *)(param_1 + 0x20) = iVar5;
            if (iVar5 != 0xc) {
              pcVar10 = *(code **)(*in_x1 + 0x58);
              lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
              ::get_token_string();
              uVar11 = *(undefined8 *)(param_1 + 0x40);
                    /* try { // try from 001c8fcc to 001c8fcf has its CatchHandler @ 001c92b4 */
              exception_message_abi_cxx11_(local_70,param_1,0xc);
                    /* try { // try from 001c8fe4 to 001c8fe7 has its CatchHandler @ 001c92a0 */
              parse_error::create((parse_error *)0x65,(int)uVar11,(ulong)local_70,in_x3);
                    /* try { // try from 001c8ff8 to 001c8ffb has its CatchHandler @ 001c929c */
              uVar3 = (*pcVar10)();
              goto LAB_001c8a8c;
            }
            goto LAB_001c8cd8;
          }
          if (iVar5 != 0xb) {
            pcVar10 = *(code **)(*in_x1 + 0x58);
            lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
            ::get_token_string();
            uVar11 = *(undefined8 *)(param_1 + 0x40);
                    /* try { // try from 001c8dd0 to 001c8dd3 has its CatchHandler @ 001c9384 */
            exception_message_abi_cxx11_(local_70,param_1,0xb);
                    /* try { // try from 001c8de8 to 001c8deb has its CatchHandler @ 001c9380 */
            parse_error::create((parse_error *)0x65,(int)uVar11,(ulong)local_70,in_x3);
                    /* try { // try from 001c8dfc to 001c8dff has its CatchHandler @ 001c937c */
            uVar3 = (*pcVar10)();
            goto LAB_001c8a8c;
          }
          cVar4 = (**(code **)(*in_x1 + 0x40))();
          if (cVar4 == '\0') goto LAB_001c8d9c;
          if (local_50 == local_40 && local_48 == local_38) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("not states.empty()","./include/nlohmann/json.hpp",0x1153,
                          "bool nlohmann::detail::parser<BasicJsonType>::sax_parse_internal(nlohmann::detail::parser<BasicJsonType>::json_sax_t*) [with BasicJsonType = nlohmann::basic_json<>; nlohmann::detail::parser<BasicJsonType>::json_sax_t = nlohmann::json_sax<nlohmann::basic_json<> >]"
                         );
          }
        }
        else {
          iVar5 = lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                  ::scan(this);
          *(int *)(param_1 + 0x20) = iVar5;
          if (iVar5 == 0xd) goto LAB_001c8cd8;
          if (iVar5 != 10) {
            pcVar10 = *(code **)(*in_x1 + 0x58);
            lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
            ::get_token_string();
            uVar11 = *(undefined8 *)(param_1 + 0x40);
                    /* try { // try from 001c8e4c to 001c8e4f has its CatchHandler @ 001c9378 */
            exception_message_abi_cxx11_(local_70,param_1,10);
                    /* try { // try from 001c8e64 to 001c8e67 has its CatchHandler @ 001c9374 */
            parse_error::create((parse_error *)0x65,(int)uVar11,(ulong)local_70,in_x3);
                    /* try { // try from 001c8e78 to 001c8e7b has its CatchHandler @ 001c9370 */
            uVar3 = (*pcVar10)();
            goto LAB_001c8a8c;
          }
          cVar4 = (**(code **)(*in_x1 + 0x50))();
          if (cVar4 == '\0') goto LAB_001c8d9c;
          if (local_50 == local_40 && local_48 == local_38) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("not states.empty()","./include/nlohmann/json.hpp",0x111a,
                          "bool nlohmann::detail::parser<BasicJsonType>::sax_parse_internal(nlohmann::detail::parser<BasicJsonType>::json_sax_t*) [with BasicJsonType = nlohmann::basic_json<>; nlohmann::detail::parser<BasicJsonType>::json_sax_t = nlohmann::json_sax<nlohmann::basic_json<> >]"
                         );
          }
        }
        if (local_38 == 0) {
          local_40 = local_40 + -8;
          local_38 = 0x3f;
        }
        else {
          local_38 = local_38 - 1;
        }
        goto LAB_001c8b84;
      }
LAB_001c8d9c:
      uVar3 = 0;
LAB_001c8ad8:
      std::_Bvector_base<std::allocator<bool>>::_M_deallocate
                ((_Bvector_base<std::allocator<bool>> *)&local_50);
      return uVar3;
    }
    if (iVar5 < 5) {
      if (iVar5 == 2) {
        cVar4 = (*(code *)puVar7[1])();
      }
      else if (iVar5 < 3) {
        if (iVar5 != 1) {
LAB_001c8e80:
          pcVar10 = (code *)puVar7[0xb];
                    /* try { // try from 001c8e94 to 001c8e97 has its CatchHandler @ 001c9360 */
          lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
          ::get_token_string();
          uVar11 = *(undefined8 *)(param_1 + 0x40);
                    /* try { // try from 001c8eac to 001c8eaf has its CatchHandler @ 001c936c */
          exception_message_abi_cxx11_(local_70,param_1,0x10);
                    /* try { // try from 001c8ec4 to 001c8ec7 has its CatchHandler @ 001c9368 */
          parse_error::create((parse_error *)0x65,(int)uVar11,(ulong)local_70,in_x3);
                    /* try { // try from 001c8ed8 to 001c8edb has its CatchHandler @ 001c9358 */
          uVar3 = (*pcVar10)();
          goto LAB_001c8a8c;
        }
                    /* try { // try from 001c8e18 to 001c8e37 has its CatchHandler @ 001c9360 */
        cVar4 = (*(code *)puVar7[1])();
      }
      else if (iVar5 == 3) {
        cVar4 = (*(code *)*puVar7)();
      }
      else {
        if (iVar5 != 4) goto LAB_001c8e80;
                    /* try { // try from 001c8b24 to 001c8dbb has its CatchHandler @ 001c9360 */
        cVar4 = (*(code *)puVar7[5])();
      }
      goto LAB_001c8b68;
    }
    if (iVar5 != 8) {
      if (iVar5 < 9) {
        if (iVar5 == 6) {
          cVar4 = (*(code *)puVar7[2])();
        }
        else {
          if (iVar5 != 7) goto LAB_001c8e80;
          if (1.79769313486232e+308 < ABS(*(double *)(param_1 + 0x98))) {
            pcVar10 = (code *)puVar7[0xb];
            lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
            ::get_token_string();
                    /* try { // try from 001c9038 to 001c903b has its CatchHandler @ 001c9350 */
            lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
            ::get_token_string();
                    /* try { // try from 001c9050 to 001c9053 has its CatchHandler @ 001c9348 */
            std::operator+("number overflow parsing \'",(string *)local_b0);
                    /* try { // try from 001c9068 to 001c906b has its CatchHandler @ 001c9340 */
            std::operator+((string *)local_90,"\'");
                    /* try { // try from 001c907c to 001c907f has its CatchHandler @ 001c9338 */
            out_of_range::create((out_of_range *)0x196,(int)local_70,in_x2);
                    /* try { // try from 001c9090 to 001c9093 has its CatchHandler @ 001c92c4 */
            uVar3 = (*pcVar10)();
            local_28[0] = &PTR__exception_00346d08;
            std::runtime_error::~runtime_error(arStack_18);
            std::exception::~exception((exception *)local_28);
            if (local_70[0] != auStack_60) {
              operator_delete(local_70[0]);
            }
            if (local_90[0] != auStack_80) {
              operator_delete(local_90[0]);
            }
            if (local_b0[0] != auStack_a0) {
              operator_delete(local_b0[0]);
            }
            local_90[0] = local_d0;
            if (local_d0 == auStack_c0) goto LAB_001c8ad8;
LAB_001c8ad4:
            operator_delete(local_90[0]);
            goto LAB_001c8ad8;
          }
          cVar4 = (*(code *)puVar7[4])();
        }
        goto LAB_001c8b68;
      }
      if (iVar5 != 9) {
        if (iVar5 != 0xe) goto LAB_001c8e80;
        pcVar10 = (code *)puVar7[0xb];
                    /* try { // try from 001c8a44 to 001c8a47 has its CatchHandler @ 001c9360 */
        lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
        ::get_token_string();
        uVar11 = *(undefined8 *)(param_1 + 0x40);
                    /* try { // try from 001c8a5c to 001c8a5f has its CatchHandler @ 001c935c */
        exception_message_abi_cxx11_(local_70,param_1,0);
                    /* try { // try from 001c8a74 to 001c8a77 has its CatchHandler @ 001c92b0 */
        parse_error::create((parse_error *)0x65,(int)uVar11,(ulong)local_70,in_x3);
                    /* try { // try from 001c8a88 to 001c8a8b has its CatchHandler @ 001c92ac */
        uVar3 = (*pcVar10)();
        goto LAB_001c8a8c;
      }
      cVar4 = (*(code *)puVar7[6])();
      if (cVar4 == '\0') goto LAB_001c8d9c;
      iVar5 = lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
              ::scan(this);
      lVar9 = *in_x1;
      *(int *)(param_1 + 0x20) = iVar5;
      if (iVar5 == 0xb) {
                    /* try { // try from 001c9008 to 001c902b has its CatchHandler @ 001c9360 */
        cVar4 = (**(code **)(lVar9 + 0x40))();
        goto LAB_001c8b68;
      }
      if (iVar5 != 4) {
        pcVar10 = *(code **)(lVar9 + 0x58);
                    /* try { // try from 001c911c to 001c911f has its CatchHandler @ 001c9360 */
        lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
        ::get_token_string();
        uVar11 = *(undefined8 *)(param_1 + 0x40);
                    /* try { // try from 001c9134 to 001c9137 has its CatchHandler @ 001c92a8 */
        exception_message_abi_cxx11_(local_70,param_1,4);
                    /* try { // try from 001c914c to 001c914f has its CatchHandler @ 001c92a4 */
        parse_error::create((parse_error *)0x65,(int)uVar11,(ulong)local_70,in_x3);
                    /* try { // try from 001c9160 to 001c9163 has its CatchHandler @ 001c922c */
        uVar3 = (*pcVar10)();
LAB_001c8a8c:
        local_28[0] = &PTR__exception_00346d08;
        std::runtime_error::~runtime_error(arStack_18);
        std::exception::~exception((exception *)local_28);
        if (local_70[0] != auStack_60) {
          operator_delete(local_70[0]);
        }
        if (local_90[0] == auStack_80) goto LAB_001c8ad8;
        goto LAB_001c8ad4;
      }
      in_x2 = *(string **)(lVar9 + 0x38);
      cVar4 = (*(code *)in_x2)();
      if (cVar4 == '\0') goto LAB_001c8d9c;
      iVar5 = lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
              ::scan(this);
      *(int *)(param_1 + 0x20) = iVar5;
      if (iVar5 != 0xc) {
        pcVar10 = *(code **)(*in_x1 + 0x58);
                    /* try { // try from 001c9180 to 001c9183 has its CatchHandler @ 001c9360 */
        lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
        ::get_token_string();
        uVar11 = *(undefined8 *)(param_1 + 0x40);
                    /* try { // try from 001c9198 to 001c919b has its CatchHandler @ 001c92c0 */
        exception_message_abi_cxx11_(local_70,param_1,0xc);
                    /* try { // try from 001c91b0 to 001c91b3 has its CatchHandler @ 001c92bc */
        parse_error::create((parse_error *)0x65,(int)uVar11,(ulong)local_70,in_x3);
                    /* try { // try from 001c91c4 to 001c91c7 has its CatchHandler @ 001c92b8 */
        uVar3 = (*pcVar10)();
        goto LAB_001c8a8c;
      }
      std::vector<bool,std::allocator<bool>>::push_back
                ((vector<bool,std::allocator<bool>> *)&local_50,false);
LAB_001c8cd8:
      iVar5 = lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
              ::scan(this);
      *(int *)(param_1 + 0x20) = iVar5;
      puVar7 = (undefined8 *)*in_x1;
      goto joined_r0x001c8a0c;
    }
    in_x2 = (string *)puVar7[9];
                    /* try { // try from 001c8eec to 001c8fb7 has its CatchHandler @ 001c9360 */
    cVar4 = (*(code *)in_x2)();
    if (cVar4 == '\0') goto LAB_001c8d9c;
    iVar5 = lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
            ::scan(this);
    *(int *)(param_1 + 0x20) = iVar5;
    if (iVar5 == 10) {
      cVar4 = (**(code **)(*in_x1 + 0x50))();
      goto LAB_001c8b68;
    }
    std::vector<bool,std::allocator<bool>>::push_back
              ((vector<bool,std::allocator<bool>> *)&local_50,true);
    iVar5 = *(int *)(param_1 + 0x20);
  } while( true );
}

