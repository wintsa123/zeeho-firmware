// 功能：StyledWriter：写入 CommentAfterValueOnSameLine。
// rea decompile_all
// name: Json::StyledWriter::writeCommentAfterValueOnSameLine
// address: 0x2f9bc0
// body: available
// range: 0x2f9bc0-0x2f9d77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2f9d74 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::StyledWriter::writeCommentAfterValueOnSameLine(Json::Value const&) */

void __thiscall
Json::StyledWriter::writeCommentAfterValueOnSameLine(StyledWriter *this,Value *param_1)

{
  string *this_00;
  char cVar1;
  undefined8 *puVar2;
  undefined1 *local_40 [2];
  undefined1 auStack_30 [16];
  long *local_20;
  ulong local_18;
  long local_10;
  undefined8 uStack_8;
  
  cVar1 = Value::hasComment(param_1,1);
  if (cVar1 != '\0') {
    Value::getComment_abi_cxx11_((string *)local_40,param_1,1);
                    /* try { // try from 002f9c1c to 002f9c1f has its CatchHandler @ 002f9d78 */
    puVar2 = (undefined8 *)std::__cxx11::string::_M_replace((string *)local_40,0,0," ",1);
    local_20 = &local_10;
    if ((long *)*puVar2 == puVar2 + 2) {
      local_10 = puVar2[2];
      uStack_8 = puVar2[3];
    }
    else {
      local_10 = puVar2[2];
      local_20 = (long *)*puVar2;
    }
    local_18 = puVar2[1];
    *puVar2 = puVar2 + 2;
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 2) = 0;
                    /* try { // try from 002f9c68 to 002f9c6b has its CatchHandler @ 002f9d9c */
    std::__cxx11::string::_M_append((string *)(this + 0x20),(char *)local_20,local_18);
    if (local_20 != &local_10) {
      operator_delete(local_20);
    }
    if (local_40[0] != auStack_30) {
      operator_delete(local_40[0]);
    }
  }
  cVar1 = Value::hasComment(param_1,2);
  if (cVar1 == '\0') {
    return;
  }
  this_00 = (string *)(this + 0x20);
  if (*(long *)(this + 0x28) != 0x7fffffffffffffff) {
    std::__cxx11::string::_M_append(this_00,"\n",1);
    Value::getComment_abi_cxx11_(&local_20,param_1,2);
                    /* try { // try from 002f9d08 to 002f9d0b has its CatchHandler @ 002f9dbc */
    std::__cxx11::string::_M_append(this_00,(char *)local_20,local_18);
    if (local_20 != &local_10) {
      operator_delete(local_20);
    }
    if (*(long *)(this + 0x28) != 0x7fffffffffffffff) {
      std::__cxx11::string::_M_append(this_00,"\n",1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_length_error("basic_string::append");
}

