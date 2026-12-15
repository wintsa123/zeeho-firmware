// 功能：lexer：读取 codepoint。
// rea decompile_all
// name: nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>::get_codepoint
// address: 0x2ddac8
// body: available
// range: 0x2ddac8-0x2ddc63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2ddc3c to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2ddc60 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* nlohmann::detail::lexer<nlohmann::basic_json<std::map, std::vector, std::__cxx11::string, bool,
   long, unsigned long, double, std::allocator, nlohmann::adl_serializer> >::get_codepoint() */

uint __thiscall
nlohmann::detail::
lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
::get_codepoint(lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                *this)

{
  int iVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  char local_1;
  
  if (*(int *)(this + 0x10) != 0x75) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("current == \'u\'","./src/include/nlohmann/json.hpp",0x844,
                  "int nlohmann::detail::lexer<BasicJsonType>::get_codepoint() [with BasicJsonType = nlohmann::basic_json<>]"
                 );
  }
  *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
  lVar5 = 0;
  uVar6 = 0xc;
  uVar7 = 0;
  iVar3 = 0x75;
  if (this[0x14] ==
      (lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
       )0x0) goto LAB_002ddb7c;
LAB_002ddb24:
  this[0x14] = (lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
                )0x0;
  lVar2 = lVar5;
  do {
    if (iVar3 == -1) {
      return 0xffffffff;
    }
    local_1 = (char)iVar3;
    std::vector<char,std::allocator<char>>::emplace_back<char>
              ((vector<char,std::allocator<char>> *)(this + 0x20),&local_1);
    iVar3 = *(int *)(this + 0x10);
    uVar4 = iVar3 - 0x30;
    if (uVar4 < 10) {
LAB_002ddb50:
      iVar1 = uVar4 << (ulong)(uVar6 & 0x1f);
    }
    else {
      if (5 < iVar3 - 0x41U) {
        if (5 < iVar3 - 0x61U) {
          return 0xffffffff;
        }
        uVar4 = iVar3 - 0x57;
        goto LAB_002ddb50;
      }
      iVar1 = iVar3 + -0x37 << (ulong)(uVar6 & 0x1f);
    }
    uVar7 = uVar7 + iVar1;
    if (lVar2 == 0xc) {
      if (0xffff < uVar7) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("0x0000 <= codepoint and codepoint <= 0xFFFF",
                      "./src/include/nlohmann/json.hpp",0x85e,
                      "int nlohmann::detail::lexer<BasicJsonType>::get_codepoint() [with BasicJsonType = nlohmann::basic_json<>]"
                     );
      }
      return uVar7;
    }
    lVar5 = lVar2 + 4;
    *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
    uVar6 = *(uint *)((long)&DAT_0041f0dc + lVar2);
    if (this[0x14] !=
        (lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
         )0x0) goto LAB_002ddb24;
LAB_002ddb7c:
    iVar3 = (**(code **)**(undefined8 **)this)(*(undefined8 **)this);
    *(int *)(this + 0x10) = iVar3;
    lVar2 = lVar5;
  } while( true );
}

