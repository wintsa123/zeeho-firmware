// 功能：功能未能确认；可见对 __assert_fail、std::__cxx11::string::push_back 的调用。
// rea decompile_all
// name: nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>::next_byte_in_range
// address: 0x2ddc68
// body: available
// range: 0x2ddc68-0x2dde0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2dde08 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* nlohmann::detail::lexer<nlohmann::basic_json<std::map, std::vector, std::__cxx11::string, bool,
   long, unsigned long, double, std::allocator, nlohmann::adl_serializer>
   >::next_byte_in_range(std::initializer_list<int>) */

bool nlohmann::detail::
     lexer<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
     ::next_byte_in_range(undefined8 *param_1,int *param_2,ulong param_3)

{
  ulong uVar1;
  int *piVar2;
  ulong uVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  undefined8 *puVar7;
  char local_1;
  
  bVar4 = (param_3 & 0xfffffffffffffffb) == 2;
  if (param_3 != 4 && !bVar4) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("ranges.size() == 2 or ranges.size() == 4 or ranges.size() == 6",
                  "./src/include/nlohmann/json.hpp",0x873,
                  "bool nlohmann::detail::lexer<BasicJsonType>::next_byte_in_range(std::initializer_list<int>) [with BasicJsonType = nlohmann::basic_json<>]"
                 );
  }
  piVar2 = param_2 + param_3;
  std::__cxx11::string::push_back((string *)(param_1 + 7),*(char *)(param_1 + 2));
  if (param_2 != piVar2) {
    do {
      param_1[3] = param_1[3] + 1;
      if (*(char *)((long)param_1 + 0x14) == '\0') {
        iVar5 = (*(code *)**(undefined8 **)*param_1)((undefined8 *)*param_1);
        *(int *)(param_1 + 2) = iVar5;
      }
      else {
        iVar5 = *(int *)(param_1 + 2);
        *(undefined1 *)((long)param_1 + 0x14) = 0;
      }
      if (iVar5 != -1) {
        local_1 = (char)iVar5;
        std::vector<char,std::allocator<char>>::emplace_back<char>
                  ((vector<char,std::allocator<char>> *)(param_1 + 4),&local_1);
        iVar5 = *(int *)(param_1 + 2);
      }
      if ((iVar5 < *param_2) || (param_2[1] < iVar5)) {
        param_1[0xb] = "invalid string: ill-formed UTF-8 byte";
        return false;
      }
      puVar7 = (undefined8 *)param_1[7];
      uVar3 = param_1[8];
      uVar6 = 0xf;
      uVar1 = uVar3 + 1;
      if (puVar7 != param_1 + 9) {
        uVar6 = param_1[9];
      }
      if (uVar6 < uVar1) {
        std::__cxx11::string::_M_mutate((string *)(param_1 + 7),uVar3,0,(char *)0x0,1);
        puVar7 = (undefined8 *)param_1[7];
      }
      *(char *)((long)puVar7 + uVar3) = (char)iVar5;
      param_2 = param_2 + 2;
      param_1[8] = uVar1;
      *(undefined1 *)(param_1[7] + uVar1) = 0;
    } while (param_2 != piVar2);
  }
  return param_3 == 4 || bVar4;
}

