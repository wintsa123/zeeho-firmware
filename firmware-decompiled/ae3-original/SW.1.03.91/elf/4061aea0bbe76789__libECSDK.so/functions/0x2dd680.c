// 功能：功能未能确认；可见对 std::__cxx11::string::push_back、get 的调用。
// rea decompile_all
// name: nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>::scan_number
// address: 0x2dd680
// body: available
// range: 0x2dd680-0x2ddac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2dda34 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2dda58 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2dda7c to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2ddaa0 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2ddac4 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* nlohmann::detail::lexer<nlohmann::basic_json<std::map, std::vector, std::__cxx11::string, bool,
   long, unsigned long, double, std::allocator, nlohmann::adl_serializer> >::scan_number() */

undefined4 __thiscall
nlohmann::detail::
lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
::scan_number(lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
              *this)

{
  int iVar1;
  int *piVar2;
  char *__nptr;
  ulonglong uVar3;
  longlong lVar4;
  string *psVar5;
  int iVar6;
  double dVar7;
  char *local_8;
  
  *(undefined8 *)(this + 0x40) = 0;
  **(undefined1 **)(this + 0x38) = 0;
  local_8 = (char *)CONCAT71(local_8._1_7_,(char)*(undefined4 *)(this + 0x10));
  *(undefined8 *)(this + 0x28) = *(undefined8 *)(this + 0x20);
  std::vector<char,std::allocator<char>>::emplace_back<char>
            ((vector<char,std::allocator<char>> *)(this + 0x20),(char *)&local_8);
  iVar1 = *(int *)(this + 0x10);
  if (iVar1 == 0x30) {
    iVar6 = 5;
    std::__cxx11::string::push_back((string *)(this + 0x38),'0');
LAB_002dd850:
    iVar1 = get(this);
    if ((iVar1 == 0x45) || (iVar1 == 0x65)) {
LAB_002dd868:
      psVar5 = (string *)(this + 0x38);
      std::__cxx11::string::push_back(psVar5,(char)this[0x10]);
      iVar1 = get(this);
      if (iVar1 == 0x2d) {
LAB_002dd8c8:
        std::__cxx11::string::push_back(psVar5,(char)this[0x10]);
        iVar1 = get(this);
        if (9 < iVar1 - 0x30U) {
          *(char **)(this + 0x58) = "invalid number; expected digit after exponent sign";
          return 0xe;
        }
      }
      else {
        if (iVar1 < 0x2e) {
          if (iVar1 != 0x2b) goto LAB_002dd964;
          goto LAB_002dd8c8;
        }
        if (9 < iVar1 - 0x30U) {
LAB_002dd964:
          *(char **)(this + 0x58) = "invalid number; expected \'+\', \'-\', or digit after exponent"
          ;
          return 0xe;
        }
      }
      do {
        std::__cxx11::string::push_back(psVar5,(char)this[0x10]);
        iVar1 = get(this);
      } while (iVar1 - 0x30U < 10);
      iVar6 = 7;
      goto LAB_002dd7b0;
    }
  }
  else {
    if (iVar1 < 0x31) {
      if (iVar1 != 0x2d) goto LAB_002dda14;
      psVar5 = (string *)(this + 0x38);
      std::__cxx11::string::push_back(psVar5,'-');
      iVar1 = get(this);
      if (iVar1 != 0x30) {
        if ((iVar1 < 0x30) || (0x39 < iVar1)) {
          *(char **)(this + 0x58) = "invalid number; expected digit after \'-\'";
          return 0xe;
        }
        iVar6 = 6;
        std::__cxx11::string::push_back(psVar5,(char)this[0x10]);
        iVar1 = get(this);
        goto joined_r0x002dd798;
      }
      iVar6 = 6;
      std::__cxx11::string::push_back(psVar5,(char)this[0x10]);
      goto LAB_002dd850;
    }
    if (0x39 < iVar1) {
LAB_002dda14:
                    /* WARNING: Subroutine does not return */
      __assert_fail("false","./src/include/nlohmann/json.hpp",0xaa5,
                    "nlohmann::detail::lexer<BasicJsonType>::token_type nlohmann::detail::lexer<BasicJsonType>::scan_number() [with BasicJsonType = nlohmann::basic_json<>]"
                   );
    }
    iVar6 = 5;
    std::__cxx11::string::push_back((string *)(this + 0x38),(char)iVar1);
    while( true ) {
      iVar1 = get(this);
joined_r0x002dd798:
      if (0x39 < iVar1) {
        if ((iVar1 == 0x45) || (iVar1 == 0x65)) goto LAB_002dd868;
        goto LAB_002dd7b0;
      }
      if (iVar1 < 0x30) break;
      std::__cxx11::string::push_back((string *)(this + 0x38),(char)this[0x10]);
    }
  }
  if (iVar1 == 0x2e) {
    std::__cxx11::string::push_back((string *)(this + 0x38),(char)this[0x78]);
    iVar1 = get(this);
    if (9 < iVar1 - 0x30U) {
      *(char **)(this + 0x58) = "invalid number; expected digit after \'.\'";
      return 0xe;
    }
    do {
      std::__cxx11::string::push_back((string *)(this + 0x38),(char)this[0x10]);
      iVar1 = get(this);
      if (iVar1 == 0x45) goto LAB_002dd868;
      if (0x45 < iVar1) {
        if (iVar1 == 0x65) goto LAB_002dd868;
        iVar6 = 7;
        goto LAB_002dd7b0;
      }
    } while (iVar1 - 0x30U < 10);
    iVar6 = 7;
  }
LAB_002dd7b0:
  this[0x14] = (lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                )0x1;
  *(long *)(this + 0x18) = *(long *)(this + 0x18) + -1;
  if (*(int *)(this + 0x10) != -1) {
    if (*(long *)(this + 0x28) == *(long *)(this + 0x20)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("token_string.size() != 0","./src/include/nlohmann/json.hpp",0xc0f,
                    "void nlohmann::detail::lexer<BasicJsonType>::unget() [with BasicJsonType = nlohmann::basic_json<>]"
                   );
    }
    *(long *)(this + 0x28) = *(long *)(this + 0x28) + -1;
  }
  local_8 = (char *)0x0;
  piVar2 = __errno_location();
  *piVar2 = 0;
  __nptr = *(char **)(this + 0x38);
  if (iVar6 == 5) {
    uVar3 = strtoull(__nptr,&local_8,10);
    __nptr = *(char **)(this + 0x38);
    if (local_8 != __nptr + *(long *)(this + 0x40)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("endptr == token_buffer.data() + token_buffer.size()",
                    "./src/include/nlohmann/json.hpp",0xb9d,
                    "nlohmann::detail::lexer<BasicJsonType>::token_type nlohmann::detail::lexer<BasicJsonType>::scan_number() [with BasicJsonType = nlohmann::basic_json<>]"
                   );
    }
    if (*piVar2 == 0) {
      *(ulonglong *)(this + 0x68) = uVar3;
      return 5;
    }
  }
  else if (iVar6 == 6) {
    lVar4 = strtoll(__nptr,&local_8,10);
    __nptr = *(char **)(this + 0x38);
    if (local_8 != __nptr + *(long *)(this + 0x40)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("endptr == token_buffer.data() + token_buffer.size()",
                    "./src/include/nlohmann/json.hpp",0xbad,
                    "nlohmann::detail::lexer<BasicJsonType>::token_type nlohmann::detail::lexer<BasicJsonType>::scan_number() [with BasicJsonType = nlohmann::basic_json<>]"
                   );
    }
    if (*piVar2 == 0) {
      *(longlong *)(this + 0x60) = lVar4;
      return 6;
    }
  }
  dVar7 = strtod(__nptr,&local_8);
  *(double *)(this + 0x70) = dVar7;
  if (local_8 != (char *)(*(long *)(this + 0x38) + *(long *)(this + 0x40))) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("endptr == token_buffer.data() + token_buffer.size()",
                  "./src/include/nlohmann/json.hpp",0xbbe,
                  "nlohmann::detail::lexer<BasicJsonType>::token_type nlohmann::detail::lexer<BasicJsonType>::scan_number() [with BasicJsonType = nlohmann::basic_json<>]"
                 );
  }
  return 7;
}

