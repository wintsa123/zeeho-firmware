// 功能：功能未能确认；可见对 __assert_fail、get 的调用。
// rea decompile_all
// name: nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>::scan_string
// address: 0x1c4ee0
// body: available
// range: 0x1c4ee0-0x1c54ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1c54ac to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c54d4 to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c54fc to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* nlohmann::detail::lexer<nlohmann::basic_json<std::map, std::vector, std::__cxx11::string, bool,
   long, unsigned long, double, std::allocator, nlohmann::adl_serializer> >::scan_string() */

undefined8 __thiscall
nlohmann::detail::
lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
::scan_string(lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
              *this)

{
  char cVar1;
  int iVar2;
  undefined *puVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  char local_1;
  
  *(undefined8 *)(this + 0x40) = 0;
  **(undefined1 **)(this + 0x38) = 0;
  local_1 = (char)*(undefined4 *)(this + 0x10);
  *(undefined8 *)(this + 0x28) = *(undefined8 *)(this + 0x20);
  std::vector<char,std::allocator<char>>::emplace_back<char>
            ((vector<char,std::allocator<char>> *)(this + 0x20),&local_1);
  if (*(int *)(this + 0x10) != 0x22) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("current == \'\\\"\'","./include/nlohmann/json.hpp",0x89c,
                  "nlohmann::detail::lexer<BasicJsonType>::token_type nlohmann::detail::lexer<BasicJsonType>::scan_string() [with BasicJsonType = nlohmann::basic_json<>]"
                 );
  }
LAB_001c4f4c:
  do {
    iVar2 = get(this);
    if (iVar2 < 0xe0) {
      if (iVar2 < 0xc2) {
        if (iVar2 == 0x22) {
          return 4;
        }
        cVar1 = (char)this;
        if (iVar2 < 0x23) {
          if (iVar2 < 0x20) {
            if (-1 < iVar2) {
              *(char **)(this + 0x58) = "invalid string: control character must be escaped";
              return 0xe;
            }
            if (iVar2 == -1) {
              *(char **)(this + 0x58) = "invalid string: missing closing quote";
              return 0xe;
            }
LAB_001c50ec:
            *(char **)(this + 0x58) = "invalid string: ill-formed UTF-8 byte";
            return 0xe;
          }
        }
        else {
          if (iVar2 == 0x5c) {
            iVar2 = get(this);
            if (iVar2 == 0x66) {
              std::__cxx11::string::push_back(cVar1 + '8');
              goto LAB_001c4f4c;
            }
            if (iVar2 < 0x67) {
              if (iVar2 == 0x2f) {
                std::__cxx11::string::push_back(cVar1 + '8');
                goto LAB_001c4f4c;
              }
              if (iVar2 < 0x30) {
                if (iVar2 == 0x22) {
                  std::__cxx11::string::push_back(cVar1 + '8');
                  goto LAB_001c4f4c;
                }
              }
              else {
                if (iVar2 == 0x5c) {
                  std::__cxx11::string::push_back(cVar1 + '8');
                  goto LAB_001c4f4c;
                }
                if (iVar2 == 0x62) {
                  std::__cxx11::string::push_back(cVar1 + '8');
                  goto LAB_001c4f4c;
                }
              }
            }
            else {
              if (iVar2 == 0x72) {
                std::__cxx11::string::push_back(cVar1 + '8');
                goto LAB_001c4f4c;
              }
              if (iVar2 < 0x73) {
                if (iVar2 == 0x6e) {
                  std::__cxx11::string::push_back(cVar1 + '8');
                  goto LAB_001c4f4c;
                }
              }
              else {
                if (iVar2 == 0x74) {
                  std::__cxx11::string::push_back(cVar1 + '8');
                  goto LAB_001c4f4c;
                }
                if (iVar2 == 0x75) {
                  if (*(int *)(this + 0x10) != 0x75) {
                    /* WARNING: Subroutine does not return */
                    __assert_fail("current == \'u\'","./include/nlohmann/json.hpp",0x844,
                                  "int nlohmann::detail::lexer<BasicJsonType>::get_codepoint() [with BasicJsonType = nlohmann::basic_json<>]"
                                 );
                  }
                  lVar5 = 0;
                  uVar4 = 0xc;
                  uVar7 = 0;
                  *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
                  iVar2 = 0x75;
                  if (this[0x14] ==
                      (lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                       )0x0) goto LAB_001c51fc;
LAB_001c51a4:
                  this[0x14] = (lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                                )0x0;
                  lVar6 = lVar5;
                  do {
                    if (iVar2 == -1) {
LAB_001c5430:
                      *(char **)(this + 0x58) =
                           "invalid string: \'\\u\' must be followed by 4 hex digits";
                      return 0xe;
                    }
                    local_1 = (char)iVar2;
                    std::vector<char,std::allocator<char>>::emplace_back<char>
                              ((vector<char,std::allocator<char>> *)(this + 0x20),&local_1);
                    iVar2 = *(int *)(this + 0x10);
                    if (iVar2 - 0x30U < 10) {
                      uVar7 = uVar7 + (iVar2 - 0x30U << (ulong)(uVar4 & 0x1f));
                    }
                    else if (iVar2 - 0x41U < 6) {
                      uVar7 = uVar7 + (iVar2 + -0x37 << (ulong)(uVar4 & 0x1f));
                    }
                    else {
                      if (5 < iVar2 - 0x61U) goto LAB_001c5430;
                      uVar7 = uVar7 + (iVar2 + -0x57 << (ulong)(uVar4 & 0x1f));
                    }
                    lVar5 = lVar6 + 4;
                    if (lVar5 == 0x10) {
                      if (0xffff < uVar7) {
                    /* WARNING: Subroutine does not return */
                        __assert_fail("0x0000 <= codepoint and codepoint <= 0xFFFF",
                                      "./include/nlohmann/json.hpp",0x85e,
                                      "int nlohmann::detail::lexer<BasicJsonType>::get_codepoint() [with BasicJsonType = nlohmann::basic_json<>]"
                                     );
                      }
                      if (uVar7 - 0xd800 < 0x400) {
                        iVar2 = get(this);
                        if ((iVar2 != 0x5c) || (iVar2 = get(this), iVar2 != 0x75)) {
LAB_001c544c:
                          *(char **)(this + 0x58) =
                               "invalid string: surrogate U+DC00..U+DFFF must be followed by U+DC00..U+DFFF"
                          ;
                          return 0xe;
                        }
                        iVar2 = get_codepoint(this);
                        if (iVar2 == -1) goto LAB_001c5430;
                        if (0x3ff < iVar2 - 0xdc00U) goto LAB_001c544c;
                        uVar7 = iVar2 + uVar7 * 0x400 + 0xfca02400;
                      }
                      else {
                        if (uVar7 - 0xdc00 < 0x400) {
                          *(char **)(this + 0x58) =
                               "invalid string: surrogate U+DC00..U+DFFF must follow U+D800..U+DBFF"
                          ;
                          return 0xe;
                        }
                        if ((int)uVar7 < 0x80) {
                          std::__cxx11::string::push_back(cVar1 + '8');
                          goto LAB_001c4f4c;
                        }
                      }
                      cVar1 = cVar1 + '8';
                      if ((int)uVar7 < 0x800) {
                        std::__cxx11::string::push_back(cVar1);
                        std::__cxx11::string::push_back(cVar1);
                      }
                      else {
                        if (0xffff < (int)uVar7) {
                          std::__cxx11::string::push_back(cVar1);
                        }
                        std::__cxx11::string::push_back(cVar1);
                        std::__cxx11::string::push_back(cVar1);
                        std::__cxx11::string::push_back(cVar1);
                      }
                      goto LAB_001c4f4c;
                    }
                    *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
                    uVar4 = *(uint *)((long)&DAT_002ed25c + lVar6);
                    if (this[0x14] !=
                        (lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                         )0x0) goto LAB_001c51a4;
LAB_001c51fc:
                    iVar2 = (**(code **)**(undefined8 **)this)(*(undefined8 **)this);
                    *(int *)(this + 0x10) = iVar2;
                    lVar6 = lVar5;
                  } while( true );
                }
              }
            }
            *(char **)(this + 0x58) = "invalid string: forbidden character after backslash";
            return 0xe;
          }
          if ((0x5b < iVar2) && (0x7f < iVar2)) goto LAB_001c50ec;
        }
        std::__cxx11::string::push_back(cVar1 + '8');
        goto LAB_001c4f4c;
      }
      cVar1 = next_byte_in_range(this,&DAT_002ed390,2);
    }
    else if (iVar2 < 0xf0) {
      if ((iVar2 < 0xee) &&
         ((puVar3 = &DAT_002ed3b8, 0xec < iVar2 || (puVar3 = &DAT_002ed398, iVar2 < 0xe1)))) {
        cVar1 = next_byte_in_range(this,puVar3,4);
      }
      else {
        cVar1 = next_byte_in_range(this,&DAT_002ed3a8,4);
      }
    }
    else {
      if (iVar2 < 0xf4) {
        puVar3 = &DAT_002ed3c8;
        if (0xf0 < iVar2) {
          puVar3 = &DAT_002ed3e0;
        }
      }
      else {
        if (iVar2 != 0xf4) goto LAB_001c50ec;
        puVar3 = &DAT_002ed3f8;
      }
      cVar1 = next_byte_in_range(this,puVar3,6);
    }
    if (cVar1 == '\0') {
      return 0xe;
    }
  } while( true );
}

