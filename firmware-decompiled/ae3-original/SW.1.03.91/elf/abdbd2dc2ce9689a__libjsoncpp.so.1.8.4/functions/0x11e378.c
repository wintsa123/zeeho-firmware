// 功能：StyledWriter：写入 CommentAfterValueOnSameLine。
// rea decompile_all
// name: Json::StyledWriter::writeCommentAfterValueOnSameLine
// address: 0x11e378
// body: available
// range: 0x11e378-0x11e46f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::StyledWriter::writeCommentAfterValueOnSameLine(Json::Value const&) */

void __thiscall
Json::StyledWriter::writeCommentAfterValueOnSameLine(StyledWriter *this,Value *param_1)

{
  char cVar1;
  string *psVar2;
  undefined1 auStack_40 [32];
  string asStack_20 [32];
  
  cVar1 = Value::hasComment(param_1,1);
  if (cVar1 != '\0') {
    Value::getComment_abi_cxx11_(auStack_40,param_1,1);
                    /* try { // try from 0011e3d0 to 0011e3d3 has its CatchHandler @ 0011e48c */
    psVar2 = (string *)std::__cxx11::string::insert((ulong)auStack_40,(char *)0x0);
    std::__cxx11::string::string(asStack_20,psVar2);
                    /* try { // try from 0011e3ec to 0011e3ef has its CatchHandler @ 0011e470 */
    std::__cxx11::string::operator+=((string *)(this + 0x20),asStack_20);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
  }
  cVar1 = Value::hasComment(param_1,2);
  if (cVar1 != '\0') {
    psVar2 = (string *)(this + 0x20);
    std::__cxx11::string::operator+=(psVar2,"\n");
    Value::getComment_abi_cxx11_(asStack_20,param_1,2);
                    /* try { // try from 0011e444 to 0011e447 has its CatchHandler @ 0011e494 */
    std::__cxx11::string::operator+=(psVar2,asStack_20);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::operator+=(psVar2,"\n");
  }
  return;
}

