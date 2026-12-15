// 功能：BuiltStyledStreamWriter：写入 CommentBeforeValue。
// rea decompile_all
// name: Json::BuiltStyledStreamWriter::writeCommentBeforeValue
// address: 0x2fa358
// body: available
// range: 0x2fa358-0x2fa477 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::BuiltStyledStreamWriter::writeCommentBeforeValue(Json::Value const&) */

void __thiscall
Json::BuiltStyledStreamWriter::writeCommentBeforeValue(BuiltStyledStreamWriter *this,Value *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char local_21;
  char *local_20;
  long lStack_18;
  char acStack_10 [16];
  
  if (*(int *)(this + 0x70) == 0) {
    return;
  }
  cVar1 = Value::hasComment(param_1,0);
  if (cVar1 != '\0') {
    if (((byte)this[0xd8] >> 1 & 1) == 0) {
      writeIndent(this);
    }
    Value::getComment_abi_cxx11_(&local_20,param_1,0);
    if (lStack_18 != 0) {
      pcVar3 = local_20;
      do {
        local_21 = *pcVar3;
                    /* try { // try from 002fa3e0 to 002fa417 has its CatchHandler @ 002fa478 */
        std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(this + 8),&local_21,1);
        pcVar2 = local_20 + lStack_18;
        if (*pcVar3 == '\n') {
          if (pcVar2 == pcVar3) {
            pcVar2 = pcVar3;
          }
          else if (pcVar3[1] == '/') {
            std::__ostream_insert<char,std::char_traits<char>>
                      (*(ostream **)(this + 8),*(char **)(this + 0x28),*(long *)(this + 0x30));
            pcVar2 = local_20 + lStack_18;
          }
        }
        pcVar3 = pcVar3 + 1;
      } while (pcVar3 != pcVar2);
    }
    this[0xd8] = (BuiltStyledStreamWriter)((byte)this[0xd8] & 0xfd);
    if (local_20 != acStack_10) {
      operator_delete(local_20);
    }
  }
  return;
}

