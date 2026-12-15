// 功能：Reader：读取 Comment。
// rea decompile_all
// name: Json::Reader::readComment
// address: 0x17d1f8
// body: available
// range: 0x17d1f8-0x17d2e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Reader::readComment() */

Reader __thiscall Json::Reader::readComment(Reader *this)

{
  Reader RVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  Reader RVar5;
  char *pcVar6;
  long lVar7;
  char *pcVar8;
  
  lVar7 = *(long *)(this + 0xd0);
  cVar2 = getNextChar(this);
  if (cVar2 == '*') {
    RVar5 = (Reader)readCStyleComment(this);
  }
  else {
    if (cVar2 != '/') {
      return (Reader)0x0;
    }
    RVar5 = (Reader)readCppStyleComment(this);
  }
  if (RVar5 == (Reader)0x0) {
    return (Reader)0x0;
  }
  RVar1 = this[0x10c];
  if (RVar1 == (Reader)0x0) {
    return RVar5;
  }
  pcVar8 = (char *)(lVar7 + -1);
  if (*(char **)(this + 0xd8) == (char *)0x0) {
    bVar4 = 0;
    pcVar6 = *(char **)(this + 0xd0);
  }
  else {
    cVar3 = containsNewLine(*(char **)(this + 0xd8),pcVar8);
    bVar4 = 0;
    pcVar6 = *(char **)(this + 0xd0);
    if ((cVar3 == '\0') && (bVar4 = 1, cVar2 == '*')) {
      bVar4 = containsNewLine(pcVar8,pcVar6);
      pcVar6 = *(char **)(this + 0xd0);
      bVar4 = bVar4 ^ 1;
    }
  }
  addComment(this,pcVar8,pcVar6,bVar4);
  return RVar1;
}

