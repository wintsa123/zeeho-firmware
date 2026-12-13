// 功能：BuiltStyledStreamWriter：写入 CommentAfterValueOnSameLine。
// rea decompile_all
// name: Json::BuiltStyledStreamWriter::writeCommentAfterValueOnSameLine
// address: 0x2fa4a0
// body: available
// range: 0x2fa4a0-0x2fa613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::BuiltStyledStreamWriter::writeCommentAfterValueOnSameLine(Json::Value const&) */

void __thiscall
Json::BuiltStyledStreamWriter::writeCommentAfterValueOnSameLine
          (BuiltStyledStreamWriter *this,Value *param_1)

{
  char cVar1;
  undefined8 *puVar2;
  ostream *poVar3;
  undefined1 *local_40 [2];
  undefined1 auStack_30 [16];
  long *local_20;
  long local_18;
  long local_10;
  undefined8 uStack_8;
  
  if (*(int *)(this + 0x70) == 0) {
    return;
  }
  cVar1 = Value::hasComment(param_1,1);
  if (cVar1 != '\0') {
    poVar3 = *(ostream **)(this + 8);
    Value::getComment_abi_cxx11_((string *)local_40,param_1,1);
                    /* try { // try from 002fa508 to 002fa50b has its CatchHandler @ 002fa614 */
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
                    /* try { // try from 002fa554 to 002fa557 has its CatchHandler @ 002fa660 */
    std::__ostream_insert<char,std::char_traits<char>>(poVar3,(char *)local_20,local_18);
    if (local_20 != &local_10) {
      operator_delete(local_20);
    }
    if (local_40[0] != auStack_30) {
      operator_delete(local_40[0]);
    }
  }
  cVar1 = Value::hasComment(param_1,2);
  if (cVar1 != '\0') {
    writeIndent(this);
    poVar3 = *(ostream **)(this + 8);
    Value::getComment_abi_cxx11_(&local_20,param_1,2);
                    /* try { // try from 002fa5d4 to 002fa5d7 has its CatchHandler @ 002fa638 */
    std::__ostream_insert<char,std::char_traits<char>>(poVar3,(char *)local_20,local_18);
    if (local_20 != &local_10) {
      operator_delete(local_20);
    }
  }
  return;
}

