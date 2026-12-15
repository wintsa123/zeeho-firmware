// 功能：功能未能确认；可见对 get、__assert_fail 的调用。
// rea decompile_all
// name: nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>::scan
// address: 0x1c5500
// body: available
// range: 0x1c5500-0x1c593f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1c566c to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* nlohmann::detail::lexer<nlohmann::basic_json<std::map, std::vector, std::__cxx11::string, bool,
   long, unsigned long, double, std::allocator, nlohmann::adl_serializer> >::scan() */

undefined8 __thiscall
nlohmann::detail::
lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
::scan(lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
       *this)

{
  vector<char,std::allocator<char>> *this_00;
  lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
  lVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  long lVar5;
  char *pcVar6;
  undefined *puVar7;
  char local_1;
  
  lVar5 = *(long *)(this + 0x18);
  if (lVar5 == 0) {
    iVar2 = get(this);
    if (iVar2 == 0xef) {
      iVar2 = get(this);
      if ((iVar2 != 0xbb) || (iVar2 = get(this), iVar2 != 0xbf)) {
        *(char **)(this + 0x58) = "invalid BOM; must be 0xEF 0xBB 0xBF if given";
        return 0xe;
      }
      lVar1 = this[0x14];
      lVar5 = *(long *)(this + 0x18);
    }
    else {
      lVar5 = *(long *)(this + 0x18) + -1;
      this[0x14] = (lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                    )0x1;
      *(long *)(this + 0x18) = lVar5;
      if (*(int *)(this + 0x10) == -1) {
        lVar1 = (lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                 )0x1;
      }
      else {
        if (*(long *)(this + 0x28) == *(long *)(this + 0x20)) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("token_string.size() != 0","./include/nlohmann/json.hpp",0xc0f,
                        "void nlohmann::detail::lexer<BasicJsonType>::unget() [with BasicJsonType = nlohmann::basic_json<>]"
                       );
        }
        lVar1 = (lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                 )0x1;
        *(long *)(this + 0x28) = *(long *)(this + 0x28) + -1;
      }
    }
  }
  else {
    lVar1 = this[0x14];
  }
  this_00 = (vector<char,std::allocator<char>> *)(this + 0x20);
  while( true ) {
    *(long *)(this + 0x18) = lVar5 + 1;
    if (lVar1 == (lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                  )0x0) {
      iVar2 = (**(code **)**(undefined8 **)this)(*(undefined8 **)this);
      *(int *)(this + 0x10) = iVar2;
    }
    else {
      iVar2 = *(int *)(this + 0x10);
      this[0x14] = (lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                    )0x0;
    }
    if (iVar2 == -1) {
      return 0xf;
    }
    local_1 = (char)iVar2;
    std::vector<char,std::allocator<char>>::emplace_back<char>(this_00,&local_1);
    iVar2 = *(int *)(this + 0x10);
    if (((iVar2 != 0x20 && iVar2 != 0xd) && iVar2 != 9) &&
        ((iVar2 == 0x20 || iVar2 == 0xd) || iVar2 != 10)) break;
    lVar1 = this[0x14];
    lVar5 = *(long *)(this + 0x18);
  }
  if (iVar2 == 0x3a) {
    return 0xc;
  }
  if (iVar2 < 0x3b) {
    if (iVar2 == 0x2c) {
      return 0xd;
    }
    if (iVar2 < 0x2d) {
      if (-2 < iVar2) {
        if (iVar2 < 1) {
          return 0xf;
        }
        if (iVar2 == 0x22) {
          uVar4 = scan_string(this);
          return uVar4;
        }
      }
    }
    else if ((iVar2 == 0x2d) || (0x2f < iVar2)) {
      uVar4 = scan_number(this);
      return uVar4;
    }
    goto LAB_001c56a8;
  }
  if (iVar2 == 0x6e) {
    puVar7 = &DAT_002ee740;
    uVar3 = 0x6e;
    while( true ) {
      *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
      if (this[0x14] ==
          (lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
           )0x0) {
        uVar3 = (**(code **)**(undefined8 **)this)(*(undefined8 **)this);
        *(uint *)(this + 0x10) = uVar3;
      }
      else {
        this[0x14] = (lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                      )0x0;
      }
      if (uVar3 == 0xffffffff) break;
      local_1 = (char)uVar3;
      std::vector<char,std::allocator<char>>::emplace_back<char>(this_00,&local_1);
      uVar3 = *(uint *)(this + 0x10);
      if (uVar3 != (byte)puVar7[1]) break;
      puVar7 = puVar7 + 1;
      if (puVar7 == &UNK_002ee743) {
        return 3;
      }
    }
  }
  else if (iVar2 < 0x6f) {
    if (iVar2 == 0x5d) {
      return 10;
    }
    if (iVar2 != 0x66) {
      if (iVar2 == 0x5b) {
        return 8;
      }
LAB_001c56a8:
      *(char **)(this + 0x58) = "invalid literal";
      return 0xe;
    }
    pcVar6 = "false";
    uVar3 = 0x66;
    while( true ) {
      *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
      if (this[0x14] ==
          (lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
           )0x0) {
        uVar3 = (**(code **)**(undefined8 **)this)(*(undefined8 **)this);
        *(uint *)(this + 0x10) = uVar3;
      }
      else {
        this[0x14] = (lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                      )0x0;
      }
      if (uVar3 == 0xffffffff) break;
      local_1 = (char)uVar3;
      std::vector<char,std::allocator<char>>::emplace_back<char>(this_00,&local_1);
      uVar3 = *(uint *)(this + 0x10);
      if (uVar3 != (byte)pcVar6[1]) break;
      pcVar6 = pcVar6 + 1;
      if (pcVar6 == "e") {
        return 2;
      }
    }
  }
  else {
    if (iVar2 == 0x7b) {
      return 9;
    }
    if (iVar2 == 0x7d) {
      return 0xb;
    }
    if (iVar2 != 0x74) goto LAB_001c56a8;
    puVar7 = &DAT_002edd90;
    uVar3 = 0x74;
    while( true ) {
      *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
      if (this[0x14] ==
          (lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
           )0x0) {
        uVar3 = (**(code **)**(undefined8 **)this)(*(undefined8 **)this);
        *(uint *)(this + 0x10) = uVar3;
      }
      else {
        this[0x14] = (lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                      )0x0;
      }
      if (uVar3 == 0xffffffff) break;
      local_1 = (char)uVar3;
      std::vector<char,std::allocator<char>>::emplace_back<char>(this_00,&local_1);
      uVar3 = *(uint *)(this + 0x10);
      if (uVar3 != (byte)puVar7[1]) break;
      puVar7 = puVar7 + 1;
      if (puVar7 == &UNK_002edd93) {
        return 1;
      }
    }
  }
  *(char **)(this + 0x58) = "invalid literal";
  return 0xe;
}

