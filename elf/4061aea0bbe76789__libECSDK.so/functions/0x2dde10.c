// 功能：功能未能确认；可见对 __assert_fail、get 的调用。
// rea decompile_all
// name: nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>::scan_string
// address: 0x2dde10
// body: available
// range: 0x2dde10-0x2de42f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2de3dc to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2de404 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2de42c to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* nlohmann::detail::lexer<nlohmann::basic_json<std::map, std::vector, std::__cxx11::string, bool,
   long, unsigned long, double, std::allocator, nlohmann::adl_serializer> >::scan_string() */

undefined8 __thiscall
nlohmann::detail::
lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
::scan_string(lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
              *this)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  undefined *puVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  string *this_00;
  uint uVar10;
  char local_1;
  
  *(undefined8 *)(this + 0x40) = 0;
  **(undefined1 **)(this + 0x38) = 0;
  local_1 = (char)*(undefined4 *)(this + 0x10);
  *(undefined8 *)(this + 0x28) = *(undefined8 *)(this + 0x20);
  std::vector<char,std::allocator<char>>::emplace_back<char>
            ((vector<char,std::allocator<char>> *)(this + 0x20),&local_1);
  if (*(int *)(this + 0x10) != 0x22) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("current == \'\\\"\'","./src/include/nlohmann/json.hpp",0x89c,
                  "nlohmann::detail::lexer<BasicJsonType>::token_type nlohmann::detail::lexer<BasicJsonType>::scan_string() [with BasicJsonType = nlohmann::basic_json<>]"
                 );
  }
LAB_002dde7c:
  do {
    iVar3 = get(this);
    if (iVar3 < 0xe0) {
      if (iVar3 < 0xc2) {
        if (iVar3 == 0x22) {
          return 4;
        }
        if (iVar3 < 0x23) {
          if (iVar3 < 0x20) {
            if (-1 < iVar3) {
              *(char **)(this + 0x58) = "invalid string: control character must be escaped";
              return 0xe;
            }
            if (iVar3 == -1) {
              *(char **)(this + 0x58) = "invalid string: missing closing quote";
              return 0xe;
            }
LAB_002de01c:
            *(char **)(this + 0x58) = "invalid string: ill-formed UTF-8 byte";
            return 0xe;
          }
        }
        else {
          if (iVar3 == 0x5c) {
            iVar3 = get(this);
            if (iVar3 == 0x66) {
              std::__cxx11::string::push_back((string *)(this + 0x38),'\f');
              goto LAB_002dde7c;
            }
            if (iVar3 < 0x67) {
              if (iVar3 == 0x2f) {
                std::__cxx11::string::push_back((string *)(this + 0x38),'/');
                goto LAB_002dde7c;
              }
              if (iVar3 < 0x30) {
                if (iVar3 == 0x22) {
                  std::__cxx11::string::push_back((string *)(this + 0x38),'\"');
                  goto LAB_002dde7c;
                }
              }
              else {
                if (iVar3 == 0x5c) {
                  std::__cxx11::string::push_back((string *)(this + 0x38),'\\');
                  goto LAB_002dde7c;
                }
                if (iVar3 == 0x62) {
                  std::__cxx11::string::push_back((string *)(this + 0x38),'\b');
                  goto LAB_002dde7c;
                }
              }
            }
            else {
              if (iVar3 == 0x72) {
                std::__cxx11::string::push_back((string *)(this + 0x38),'\r');
                goto LAB_002dde7c;
              }
              if (iVar3 < 0x73) {
                if (iVar3 == 0x6e) {
                  std::__cxx11::string::push_back((string *)(this + 0x38),'\n');
                  goto LAB_002dde7c;
                }
              }
              else {
                if (iVar3 == 0x74) {
                  std::__cxx11::string::push_back((string *)(this + 0x38),'\t');
                  goto LAB_002dde7c;
                }
                if (iVar3 == 0x75) {
                  if (*(int *)(this + 0x10) != 0x75) {
                    /* WARNING: Subroutine does not return */
                    __assert_fail("current == \'u\'","./src/include/nlohmann/json.hpp",0x844,
                                  "int nlohmann::detail::lexer<BasicJsonType>::get_codepoint() [with BasicJsonType = nlohmann::basic_json<>]"
                                 );
                  }
                  lVar8 = 0;
                  uVar7 = 0xc;
                  uVar10 = 0;
                  *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
                  iVar3 = 0x75;
                  if (this[0x14] ==
                      (lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                       )0x0) goto LAB_002de12c;
LAB_002de0d4:
                  this[0x14] = (lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                                )0x0;
                  lVar9 = lVar8;
                  do {
                    if (iVar3 == -1) {
LAB_002de360:
                      *(char **)(this + 0x58) =
                           "invalid string: \'\\u\' must be followed by 4 hex digits";
                      return 0xe;
                    }
                    local_1 = (char)iVar3;
                    std::vector<char,std::allocator<char>>::emplace_back<char>
                              ((vector<char,std::allocator<char>> *)(this + 0x20),&local_1);
                    iVar3 = *(int *)(this + 0x10);
                    if (iVar3 - 0x30U < 10) {
                      uVar10 = uVar10 + (iVar3 - 0x30U << (ulong)(uVar7 & 0x1f));
                    }
                    else if (iVar3 - 0x41U < 6) {
                      uVar10 = uVar10 + (iVar3 + -0x37 << (ulong)(uVar7 & 0x1f));
                    }
                    else {
                      if (5 < iVar3 - 0x61U) goto LAB_002de360;
                      uVar10 = uVar10 + (iVar3 + -0x57 << (ulong)(uVar7 & 0x1f));
                    }
                    lVar8 = lVar9 + 4;
                    if (lVar8 == 0x10) {
                      if (0xffff < uVar10) {
                    /* WARNING: Subroutine does not return */
                        __assert_fail("0x0000 <= codepoint and codepoint <= 0xFFFF",
                                      "./src/include/nlohmann/json.hpp",0x85e,
                                      "int nlohmann::detail::lexer<BasicJsonType>::get_codepoint() [with BasicJsonType = nlohmann::basic_json<>]"
                                     );
                      }
                      if (uVar10 - 0xd800 < 0x400) {
                        iVar3 = get(this);
                        if ((iVar3 != 0x5c) || (iVar3 = get(this), iVar3 != 0x75)) {
LAB_002de37c:
                          *(char **)(this + 0x58) =
                               "invalid string: surrogate U+DC00..U+DFFF must be followed by U+DC00..U+DFFF"
                          ;
                          return 0xe;
                        }
                        iVar3 = get_codepoint(this);
                        if (iVar3 == -1) goto LAB_002de360;
                        if (0x3ff < iVar3 - 0xdc00U) goto LAB_002de37c;
                        uVar10 = iVar3 + uVar10 * 0x400 + 0xfca02400;
                      }
                      else {
                        if (uVar10 - 0xdc00 < 0x400) {
                          *(char **)(this + 0x58) =
                               "invalid string: surrogate U+DC00..U+DFFF must follow U+D800..U+DBFF"
                          ;
                          return 0xe;
                        }
                        if ((int)uVar10 < 0x80) {
                          std::__cxx11::string::push_back((string *)(this + 0x38),(char)uVar10);
                          goto LAB_002dde7c;
                        }
                      }
                      this_00 = (string *)(this + 0x38);
                      bVar4 = (byte)uVar10 & 0x3f | 0x80;
                      bVar1 = (byte)((int)uVar10 >> 6);
                      if ((int)uVar10 < 0x800) {
                        std::__cxx11::string::push_back(this_00,bVar1 | 0xc0);
                        std::__cxx11::string::push_back(this_00,bVar4);
                      }
                      else {
                        bVar5 = (byte)((int)uVar10 >> 0xc);
                        if ((int)uVar10 < 0x10000) {
                          bVar5 = bVar5 | 0xe0;
                        }
                        else {
                          std::__cxx11::string::push_back
                                    (this_00,(byte)((int)uVar10 >> 0x12) | 0xf0);
                          bVar5 = bVar5 & 0x3f | 0x80;
                        }
                        std::__cxx11::string::push_back(this_00,bVar5);
                        std::__cxx11::string::push_back(this_00,bVar1 & 0x3f | 0x80);
                        std::__cxx11::string::push_back(this_00,bVar4);
                      }
                      goto LAB_002dde7c;
                    }
                    *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
                    uVar7 = *(uint *)((long)&DAT_0041f0dc + lVar9);
                    if (this[0x14] !=
                        (lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                         )0x0) goto LAB_002de0d4;
LAB_002de12c:
                    iVar3 = (**(code **)**(undefined8 **)this)(*(undefined8 **)this);
                    *(int *)(this + 0x10) = iVar3;
                    lVar9 = lVar8;
                  } while( true );
                }
              }
            }
            *(char **)(this + 0x58) = "invalid string: forbidden character after backslash";
            return 0xe;
          }
          if ((0x5b < iVar3) && (0x7f < iVar3)) goto LAB_002de01c;
        }
        std::__cxx11::string::push_back((string *)(this + 0x38),(char)this[0x10]);
        goto LAB_002dde7c;
      }
      cVar2 = next_byte_in_range(this,&DAT_0041f210,2);
    }
    else if (iVar3 < 0xf0) {
      if ((iVar3 < 0xee) &&
         ((puVar6 = &DAT_0041f238, 0xec < iVar3 || (puVar6 = &DAT_0041f218, iVar3 < 0xe1)))) {
        cVar2 = next_byte_in_range(this,puVar6,4);
      }
      else {
        cVar2 = next_byte_in_range(this,&DAT_0041f228,4);
      }
    }
    else {
      if (iVar3 < 0xf4) {
        puVar6 = &DAT_0041f248;
        if (0xf0 < iVar3) {
          puVar6 = &DAT_0041f260;
        }
      }
      else {
        if (iVar3 != 0xf4) goto LAB_002de01c;
        puVar6 = &DAT_0041f278;
      }
      cVar2 = next_byte_in_range(this,puVar6,6);
    }
    if (cVar2 == '\0') {
      return 0xe;
    }
  } while( true );
}

