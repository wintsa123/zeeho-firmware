// 功能：功能未能确认；可见对 std::__cxx11::string::push_back、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: FUN_004445a4
// address: 0x4445a4
// body: available
// range: 0x4445a4-0x4446b3 inclusive
// range: 0x4446e8-0x4446f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004445a4(string *param_1,undefined1 param_2,undefined8 param_3,int param_4)

{
  ulong uVar1;
  undefined1 auStack_60 [32];
  string asStack_40 [32];
  string asStack_20 [32];
  
  if (*(long *)(param_1 + 8) != 0) {
    if (param_4 == 1) {
      FUN_00443ef8(auStack_60," ");
                    /* try { // try from 00444610 to 0044461f has its CatchHandler @ 004446e0 */
      std::__cxx11::string::push_back((char)auStack_60);
      std::__cxx11::string::string(asStack_40,param_1);
      while (uVar1 = std::__cxx11::string::find_first_of(asStack_40,(ulong)auStack_60),
            uVar1 != 0xffffffffffffffff) {
                    /* try { // try from 0044464c to 0044464f has its CatchHandler @ 004446d8 */
        std::__cxx11::string::string(asStack_20,asStack_40,0,uVar1);
                    /* try { // try from 00444658 to 0044465b has its CatchHandler @ 004446b4 */
        FUN_0040b5a8(param_3,asStack_20);
        std::__cxx11::string::_M_dispose();
        std::__cxx11::string::find_first_not_of(asStack_40,(ulong)auStack_60);
                    /* try { // try from 00444680 to 0044469f has its CatchHandler @ 004446d8 */
        std::__cxx11::string::erase((ulong)asStack_40,0);
        std::__cxx11::string::_M_assign(asStack_40);
      }
      FUN_00444b6c(param_3,asStack_40);
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
    }
    else if (param_4 == 0) {
      FUN_004440e0(param_1,param_2);
    }
    else if (param_4 == 2) {
      FUN_00444294(param_1,param_2);
    }
  }
  return;
}

