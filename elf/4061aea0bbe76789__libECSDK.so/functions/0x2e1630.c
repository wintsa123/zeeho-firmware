// 功能：功能未能确认；可见对 scan、get_token_string 的调用。
// rea decompile_all
// name: nlohmann::detail::parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>::sax_parse_internal
// address: 0x2e1630
// body: available
// range: 0x2e1630-0x2e1e9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2e19f8 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2e1bb0 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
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
joined_r0x002e167c:
    if (iVar5 == 5) {
      cVar4 = (*(code *)puVar7[3])();
LAB_002e17e0:
      uVar3 = 0;
      if (cVar4 != '\0') {
LAB_002e17fc:
        uVar3 = 1;
        if (local_48 == local_38 && local_40 == local_50) goto LAB_002e174c;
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
                    /* try { // try from 002e1e54 to 002e1e57 has its CatchHandler @ 002e1fdc */
              lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
              ::get_token_string();
              uVar11 = *(undefined8 *)(param_1 + 0x40);
                    /* try { // try from 002e1e6c to 002e1e6f has its CatchHandler @ 002e1f08 */
              exception_message_abi_cxx11_(local_70,param_1,4);
                    /* try { // try from 002e1e84 to 002e1e87 has its CatchHandler @ 002e1f00 */
              parse_error::create((parse_error *)0x65,(int)uVar11,(ulong)local_70,in_x3);
                    /* try { // try from 002e1e98 to 002e1e9b has its CatchHandler @ 002e1efc */
              uVar3 = (*pcVar10)();
              goto LAB_002e16fc;
            }
            in_x2 = *(string **)(lVar9 + 0x38);
            cVar4 = (*(code *)in_x2)();
            uVar3 = 0;
            if (cVar4 == '\0') goto LAB_002e174c;
            iVar5 = lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                    ::scan(this);
            *(int *)(param_1 + 0x20) = iVar5;
            if (iVar5 != 0xc) {
              pcVar10 = *(code **)(*in_x1 + 0x58);
              lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
              ::get_token_string();
              uVar11 = *(undefined8 *)(param_1 + 0x40);
                    /* try { // try from 002e1c3c to 002e1c3f has its CatchHandler @ 002e1fec */
              exception_message_abi_cxx11_(local_70,param_1,0xc);
                    /* try { // try from 002e1c54 to 002e1c57 has its CatchHandler @ 002e1f14 */
              parse_error::create((parse_error *)0x65,(int)uVar11,(ulong)local_70,in_x3);
                    /* try { // try from 002e1c68 to 002e1c6b has its CatchHandler @ 002e1f10 */
              uVar3 = (*pcVar10)();
              goto LAB_002e16fc;
            }
            goto LAB_002e1950;
          }
          if (iVar5 != 0xb) {
            pcVar10 = *(code **)(*in_x1 + 0x58);
            lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
            ::get_token_string();
            uVar11 = *(undefined8 *)(param_1 + 0x40);
                    /* try { // try from 002e1a40 to 002e1a43 has its CatchHandler @ 002e1f34 */
            exception_message_abi_cxx11_(local_70,param_1,0xb);
                    /* try { // try from 002e1a58 to 002e1a5b has its CatchHandler @ 002e1f30 */
            parse_error::create((parse_error *)0x65,(int)uVar11,(ulong)local_70,in_x3);
                    /* try { // try from 002e1a6c to 002e1a6f has its CatchHandler @ 002e1f2c */
            uVar3 = (*pcVar10)();
            goto LAB_002e16fc;
          }
          cVar4 = (**(code **)(*in_x1 + 0x40))();
          uVar3 = 0;
          if (cVar4 == '\0') goto LAB_002e174c;
          if (local_40 == local_50 && local_48 == local_38) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("not states.empty()","./src/include/nlohmann/json.hpp",0x1153,
                          "bool nlohmann::detail::parser<BasicJsonType>::sax_parse_internal(nlohmann::detail::parser<BasicJsonType>::json_sax_t*) [with BasicJsonType = nlohmann::basic_json<>; nlohmann::detail::parser<BasicJsonType>::json_sax_t = nlohmann::json_sax<nlohmann::basic_json<> >]"
                         );
          }
        }
        else {
          iVar5 = lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                  ::scan(this);
          *(int *)(param_1 + 0x20) = iVar5;
          if (iVar5 == 0xd) goto LAB_002e1950;
          if (iVar5 != 10) {
            pcVar10 = *(code **)(*in_x1 + 0x58);
            lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
            ::get_token_string();
            uVar11 = *(undefined8 *)(param_1 + 0x40);
                    /* try { // try from 002e1abc to 002e1abf has its CatchHandler @ 002e1f28 */
            exception_message_abi_cxx11_(local_70,param_1,10);
                    /* try { // try from 002e1ad4 to 002e1ad7 has its CatchHandler @ 002e1fd4 */
            parse_error::create((parse_error *)0x65,(int)uVar11,(ulong)local_70,in_x3);
                    /* try { // try from 002e1ae8 to 002e1aeb has its CatchHandler @ 002e1fd0 */
            uVar3 = (*pcVar10)();
            goto LAB_002e16fc;
          }
          cVar4 = (**(code **)(*in_x1 + 0x50))();
          uVar3 = 0;
          if (cVar4 == '\0') goto LAB_002e174c;
          if (local_50 == local_40 && local_48 == local_38) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("not states.empty()","./src/include/nlohmann/json.hpp",0x111a,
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
        goto LAB_002e17fc;
      }
LAB_002e174c:
      if (local_50 != (string *)0x0) {
        operator_delete(local_50);
      }
      return uVar3;
    }
    if (iVar5 < 5) {
      if (iVar5 == 2) {
        cVar4 = (*(code *)puVar7[1])();
      }
      else if (iVar5 < 3) {
        if (iVar5 != 1) {
LAB_002e1b30:
          pcVar10 = (code *)puVar7[0xb];
          lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
          ::get_token_string();
          uVar11 = *(undefined8 *)(param_1 + 0x40);
                    /* try { // try from 002e1b5c to 002e1b5f has its CatchHandler @ 002e1fcc */
          exception_message_abi_cxx11_(local_70,param_1,0x10);
                    /* try { // try from 002e1b74 to 002e1b77 has its CatchHandler @ 002e1fe8 */
          parse_error::create((parse_error *)0x65,(int)uVar11,(ulong)local_70,in_x3);
                    /* try { // try from 002e1b88 to 002e1b8b has its CatchHandler @ 002e1fe4 */
          uVar3 = (*pcVar10)();
          goto LAB_002e16fc;
        }
                    /* try { // try from 002e1a88 to 002e1aa7 has its CatchHandler @ 002e1fdc */
        cVar4 = (*(code *)puVar7[1])();
      }
      else if (iVar5 == 3) {
        cVar4 = (*(code *)*puVar7)();
      }
      else {
        if (iVar5 != 4) goto LAB_002e1b30;
                    /* try { // try from 002e179c to 002e1a2b has its CatchHandler @ 002e1fdc */
        cVar4 = (*(code *)puVar7[5])();
      }
      goto LAB_002e17e0;
    }
    if (iVar5 != 8) {
      if (iVar5 < 9) {
        if (iVar5 == 6) {
          cVar4 = (*(code *)puVar7[2])();
        }
        else {
          if (iVar5 != 7) goto LAB_002e1b30;
          if (1.79769313486232e+308 < ABS(*(double *)(param_1 + 0x98))) {
            pcVar10 = (code *)puVar7[0xb];
            lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
            ::get_token_string();
                    /* try { // try from 002e1ca8 to 002e1cab has its CatchHandler @ 002e1fc4 */
            lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
            ::get_token_string();
                    /* try { // try from 002e1cc0 to 002e1cc3 has its CatchHandler @ 002e1fbc */
            std::operator+("number overflow parsing \'",(string *)local_b0);
                    /* try { // try from 002e1cd8 to 002e1cdb has its CatchHandler @ 002e1fb4 */
            std::operator+((string *)local_90,"\'");
                    /* try { // try from 002e1cec to 002e1cef has its CatchHandler @ 002e1fac */
            out_of_range::create((out_of_range *)0x196,(int)local_70,in_x2);
                    /* try { // try from 002e1d00 to 002e1d03 has its CatchHandler @ 002e1f38 */
            uVar3 = (*pcVar10)();
            local_28[0] = &PTR__exception_004adfe0;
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
            if (local_d0 != auStack_c0) {
              operator_delete(local_d0);
            }
            goto LAB_002e174c;
          }
          cVar4 = (*(code *)puVar7[4])();
        }
        goto LAB_002e17e0;
      }
      if (iVar5 != 9) {
        if (iVar5 != 0xe) goto LAB_002e1b30;
        pcVar10 = (code *)puVar7[0xb];
                    /* try { // try from 002e16b4 to 002e16b7 has its CatchHandler @ 002e1fdc */
        lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
        ::get_token_string();
        uVar11 = *(undefined8 *)(param_1 + 0x40);
                    /* try { // try from 002e16cc to 002e16cf has its CatchHandler @ 002e1fd8 */
        exception_message_abi_cxx11_(local_70,param_1,0);
                    /* try { // try from 002e16e4 to 002e16e7 has its CatchHandler @ 002e1f24 */
        parse_error::create((parse_error *)0x65,(int)uVar11,(ulong)local_70,in_x3);
                    /* try { // try from 002e16f8 to 002e16fb has its CatchHandler @ 002e1f20 */
        uVar3 = (*pcVar10)();
        goto LAB_002e16fc;
      }
      cVar4 = (*(code *)puVar7[6])();
      uVar3 = 0;
      if (cVar4 == '\0') goto LAB_002e174c;
      iVar5 = lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
              ::scan(this);
      lVar9 = *in_x1;
      *(int *)(param_1 + 0x20) = iVar5;
      if (iVar5 == 0xb) {
                    /* try { // try from 002e1c78 to 002e1c9b has its CatchHandler @ 002e1fdc */
        cVar4 = (**(code **)(lVar9 + 0x40))();
        goto LAB_002e17e0;
      }
      if (iVar5 != 4) {
        pcVar10 = *(code **)(lVar9 + 0x58);
                    /* try { // try from 002e1d90 to 002e1d93 has its CatchHandler @ 002e1fdc */
        lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
        ::get_token_string();
        uVar11 = *(undefined8 *)(param_1 + 0x40);
                    /* try { // try from 002e1da8 to 002e1dab has its CatchHandler @ 002e1f1c */
        exception_message_abi_cxx11_(local_70,param_1,4);
                    /* try { // try from 002e1dc0 to 002e1dc3 has its CatchHandler @ 002e1f18 */
        parse_error::create((parse_error *)0x65,(int)uVar11,(ulong)local_70,in_x3);
                    /* try { // try from 002e1dd4 to 002e1dd7 has its CatchHandler @ 002e1ea0 */
        uVar3 = (*pcVar10)();
LAB_002e16fc:
        local_28[0] = &PTR__exception_004adfe0;
        std::runtime_error::~runtime_error(arStack_18);
        std::exception::~exception((exception *)local_28);
        if (local_70[0] != auStack_60) {
          operator_delete(local_70[0]);
        }
        if (local_90[0] != auStack_80) {
          operator_delete(local_90[0]);
        }
        goto LAB_002e174c;
      }
      in_x2 = *(string **)(lVar9 + 0x38);
      cVar4 = (*(code *)in_x2)();
      uVar3 = 0;
      if (cVar4 == '\0') goto LAB_002e174c;
      iVar5 = lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
              ::scan(this);
      *(int *)(param_1 + 0x20) = iVar5;
      if (iVar5 != 0xc) {
        pcVar10 = *(code **)(*in_x1 + 0x58);
                    /* try { // try from 002e1df4 to 002e1df7 has its CatchHandler @ 002e1fdc */
        lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
        ::get_token_string();
        uVar11 = *(undefined8 *)(param_1 + 0x40);
                    /* try { // try from 002e1e0c to 002e1e0f has its CatchHandler @ 002e1ff8 */
        exception_message_abi_cxx11_(local_70,param_1,0xc);
                    /* try { // try from 002e1e24 to 002e1e27 has its CatchHandler @ 002e1ff4 */
        parse_error::create((parse_error *)0x65,(int)uVar11,(ulong)local_70,in_x3);
                    /* try { // try from 002e1e38 to 002e1e3b has its CatchHandler @ 002e1ff0 */
        uVar3 = (*pcVar10)();
        goto LAB_002e16fc;
      }
      std::vector<bool,std::allocator<bool>>::push_back
                ((vector<bool,std::allocator<bool>> *)&local_50,false);
LAB_002e1950:
      iVar5 = lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
              ::scan(this);
      *(int *)(param_1 + 0x20) = iVar5;
      puVar7 = (undefined8 *)*in_x1;
      goto joined_r0x002e167c;
    }
    in_x2 = (string *)puVar7[9];
                    /* try { // try from 002e1afc to 002e1b47 has its CatchHandler @ 002e1fdc */
    cVar4 = (*(code *)in_x2)();
    uVar3 = 0;
    if (cVar4 == '\0') goto LAB_002e174c;
    iVar5 = lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
            ::scan(this);
    *(int *)(param_1 + 0x20) = iVar5;
    if (iVar5 == 10) {
                    /* try { // try from 002e1bc0 to 002e1c27 has its CatchHandler @ 002e1fdc */
      cVar4 = (**(code **)(*in_x1 + 0x50))();
      goto LAB_002e17e0;
    }
    std::vector<bool,std::allocator<bool>>::push_back
              ((vector<bool,std::allocator<bool>> *)&local_50,true);
    iVar5 = *(int *)(param_1 + 0x20);
  } while( true );
}

