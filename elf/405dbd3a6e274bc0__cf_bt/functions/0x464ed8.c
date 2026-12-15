// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: FUN_00464ed8
// address: 0x464ed8
// body: available
// range: 0x464ed8-0x4650b7 inclusive
// range: 0x465158-0x465167 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 06523fadf848bd10ee81bf9c18cbee1a6cf97194f6ecd7ac6172406add12adca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


string * FUN_00464ed8(string *param_1,int param_2)

{
  allocator aaStack_40 [8];
  allocator aaStack_38 [8];
  allocator aaStack_30 [8];
  allocator aaStack_28 [8];
  allocator aaStack_20 [8];
  allocator aaStack_18 [8];
  allocator aaStack_10 [8];
  allocator aaStack_8 [8];
  
  if (param_2 == 4) {
    std::allocator<char>::allocator();
                    /* try { // try from 00464fe8 to 00464feb has its CatchHandler @ 004650f4 */
    std::__cxx11::string::string(param_1,"TRACK_NUMBER",aaStack_28);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
    return param_1;
  }
  if (param_2 < 5) {
    if (param_2 == 2) {
      std::allocator<char>::allocator();
                    /* try { // try from 00464f88 to 00464f8b has its CatchHandler @ 004650cc */
      std::__cxx11::string::string(param_1,"ARTIST_NAME",aaStack_38);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
      return param_1;
    }
    if (2 < param_2) {
      std::allocator<char>::allocator();
                    /* try { // try from 00464fb8 to 00464fbb has its CatchHandler @ 004650e0 */
      std::__cxx11::string::string(param_1,"ALBUN_NAME",aaStack_30);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
      return param_1;
    }
    if (param_2 == 1) {
      std::allocator<char>::allocator();
                    /* try { // try from 00464f58 to 00464f5b has its CatchHandler @ 004650b8 */
      std::__cxx11::string::string(param_1,"TITLE",aaStack_40);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
      return param_1;
    }
  }
  else {
    if (param_2 == 6) {
      std::allocator<char>::allocator();
                    /* try { // try from 00465048 to 0046504b has its CatchHandler @ 0046511c */
      std::__cxx11::string::string(param_1,"GENER",aaStack_18);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
      return param_1;
    }
    if (param_2 < 6) {
      std::allocator<char>::allocator();
                    /* try { // try from 00465018 to 0046501b has its CatchHandler @ 00465108 */
      std::__cxx11::string::string(param_1,"TOTAL_TRACK_NUMBER",aaStack_20);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
      return param_1;
    }
    if (param_2 == 7) {
      std::allocator<char>::allocator();
                    /* try { // try from 00465078 to 0046507b has its CatchHandler @ 00465130 */
      std::__cxx11::string::string(param_1,"PLAYING_TIME",aaStack_10);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
      return param_1;
    }
  }
  std::allocator<char>::allocator();
                    /* try { // try from 004650a8 to 004650ab has its CatchHandler @ 00465144 */
  std::__cxx11::string::string(param_1,"Unknown",aaStack_8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
  return param_1;
}

