// 功能：OurReader：读取 Comment。
// rea decompile_all
// name: Json::OurReader::readComment
// address: 0x17e228
// body: available
// range: 0x17e228-0x17e317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::OurReader::readComment() */

OurReader __thiscall Json::OurReader::readComment(OurReader *this)

{
  OurReader OVar1;
  char cVar2;
  char cVar3;
  OurReader OVar4;
  undefined8 uVar5;
  long lVar6;
  bool local_1;
  
  lVar6 = *(long *)(this + 0xd0);
  cVar2 = getNextChar(this);
  local_1 = false;
  if (cVar2 == '*') {
    OVar4 = (OurReader)readCStyleComment(this,&local_1);
  }
  else {
    if (cVar2 != '/') {
      return (OurReader)0x0;
    }
    OVar4 = (OurReader)readCppStyleComment(this);
  }
  if (OVar4 == (OurReader)0x0) {
    return (OurReader)0x0;
  }
  OVar1 = this[0x120];
  if (OVar1 == (OurReader)0x0) {
    return OVar4;
  }
  if ((((this[0xe8] == (OurReader)0x0) && (*(char **)(this + 0xd8) != (char *)0x0)) &&
      (cVar3 = containsNewLine(*(char **)(this + 0xd8),(char *)(lVar6 + -1)), cVar3 == '\0')) &&
     ((cVar2 == '/' || (local_1 == false)))) {
    uVar5 = 1;
    this[0xe8] = (OurReader)0x1;
  }
  else {
    uVar5 = 0;
  }
  addComment(this,(char *)(lVar6 + -1),*(undefined8 *)(this + 0xd0),uVar5);
  return OVar1;
}

