// 功能：OurReader：添加 Comment。
// rea decompile_all
// name: Json::OurReader::addComment
// address: 0x2e8f20
// body: available
// range: 0x2e8f20-0x2e8feb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2e8fc4 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2e8fe8 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::OurReader::addComment(char const*, char const*, Json::CommentPlacement) */

void __thiscall
Json::OurReader::addComment(OurReader *this,undefined8 param_1,undefined8 param_2,int param_4)

{
  char *local_20;
  ulong uStack_18;
  char acStack_10 [16];
  
  if (this[0x114] == (OurReader)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("collectComments_","src/json_reader.cpp",0x546,
                  "void Json::OurReader::addComment(Json::OurReader::Location, Json::OurReader::Location, Json::CommentPlacement)"
                 );
  }
  FUN_002e8380(&local_20,param_1,param_2);
  if (param_4 == 1) {
    if (*(Value **)(this + 0xe0) == (Value *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("lastValue_ != 0","src/json_reader.cpp",0x549,
                    "void Json::OurReader::addComment(Json::OurReader::Location, Json::OurReader::Location, Json::CommentPlacement)"
                   );
    }
                    /* try { // try from 002e8f6c to 002e8f9f has its CatchHandler @ 002e8fec */
    Value::setComment(*(Value **)(this + 0xe0),&local_20,1);
  }
  else {
    std::__cxx11::string::_M_append((string *)(this + 0xe8),local_20,uStack_18);
  }
  if (local_20 != acStack_10) {
    operator_delete(local_20);
  }
  return;
}

