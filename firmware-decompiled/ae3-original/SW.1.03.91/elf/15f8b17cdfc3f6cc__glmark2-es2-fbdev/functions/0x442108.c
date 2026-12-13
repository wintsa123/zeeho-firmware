// 功能：功能未能确认；可见对 glGetAttribLocation、std::__cxx11::string::append 的调用。
// rea decompile_all
// name: FUN_00442108
// address: 0x442108
// body: available
// range: 0x442108-0x4421bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00442108(undefined4 *param_1,undefined8 *param_2)

{
  int iVar1;
  string *psVar2;
  string asStack_80 [32];
  string asStack_60 [32];
  undefined1 auStack_40 [32];
  string asStack_20 [32];
  
  iVar1 = glGetAttribLocation(*param_1,*param_2);
  if (iVar1 < 0) {
    FUN_00441990(asStack_80,"Failed to get attribute location for \"");
                    /* try { // try from 00442150 to 00442153 has its CatchHandler @ 004421ec */
    psVar2 = (string *)std::__cxx11::string::append(asStack_80);
    std::__cxx11::string::string(asStack_60,psVar2);
                    /* try { // try from 0044216c to 0044216f has its CatchHandler @ 004421e4 */
    FUN_00441990(auStack_40,"\"");
                    /* try { // try from 0044217c to 0044217f has its CatchHandler @ 004421c0 */
    FUN_00442584(asStack_20,asStack_60,auStack_40);
    std::__cxx11::string::operator=((string *)(param_1 + 0x14),asStack_20);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
  }
  return iVar1;
}

