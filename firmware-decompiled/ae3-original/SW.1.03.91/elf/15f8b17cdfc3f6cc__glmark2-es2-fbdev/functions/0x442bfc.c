// 功能：功能未能确认；可见对 std::__cxx11::string::push_back、std::__cxx11::string::_M_dispose 的调用。
// rea decompile_all
// name: FUN_00442bfc
// address: 0x442bfc
// body: available
// range: 0x442bfc-0x442ccf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00442bfc(undefined8 param_1,undefined8 *param_2,string *param_3)

{
  istream *piVar1;
  istream *piVar2;
  undefined8 uVar3;
  undefined1 *local_20;
  undefined8 uStack_18;
  undefined1 local_10 [16];
  
  piVar1 = (istream *)FUN_0044408c(param_2);
  if ((*(uint *)(piVar1 + *(long *)(*(long *)piVar1 + -0x18) + 0x20) & 5) == 0) {
    local_20 = local_10;
    uStack_18 = 0;
    local_10[0] = 0;
                    /* try { // try from 00442c68 to 00442c9b has its CatchHandler @ 00442cd0 */
    while (piVar2 = std::getline<char,std::char_traits<char>,std::allocator<char>>
                              (piVar1,(string *)&local_20),
          (*(uint *)(piVar2 + *(long *)(*(long *)piVar2 + -0x18) + 0x20) & 5) == 0) {
      std::__cxx11::string::operator+=(param_3,(string *)&local_20);
      std::__cxx11::string::push_back((char)param_3);
    }
    uVar3 = 1;
    std::__cxx11::string::_M_dispose();
  }
  else {
                    /* try { // try from 00442c48 to 00442c4b has its CatchHandler @ 00442cec */
    FUN_004411f0("Failed to open \"%s\"\n",*param_2);
    uVar3 = 0;
  }
  FUN_00442b64(piVar1);
  return uVar3;
}

