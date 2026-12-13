// 功能：OurReader：读取 Comment。
// rea decompile_all
// name: Json::OurReader::readComment
// address: 0x1d44d8
// body: available
// range: 0x1d44d8-0x1d460b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::OurReader::readComment() */

OurReader __thiscall Json::OurReader::readComment(OurReader *this)

{
  char *pcVar1;
  OurReader OVar2;
  char cVar3;
  OurReader OVar4;
  char *pcVar5;
  char *pcVar6;
  undefined8 uVar7;
  long lVar8;
  
  lVar8 = *(long *)(this + 0xd0);
  cVar3 = getNextChar(this);
  if (cVar3 == '*') {
    OVar4 = (OurReader)readCStyleComment(this);
  }
  else {
    if (cVar3 != '/') {
      return (OurReader)0x0;
    }
    OVar4 = (OurReader)readCppStyleComment(this);
  }
  if (OVar4 == (OurReader)0x0) {
    return (OurReader)0x0;
  }
  OVar2 = this[0x114];
  if (OVar2 == (OurReader)0x0) {
    return OVar4;
  }
  pcVar1 = *(char **)(this + 0xd0);
  pcVar5 = *(char **)(this + 0xd8);
  pcVar6 = (char *)(lVar8 + -1);
  uVar7 = 0;
  if (pcVar5 != (char *)0x0) {
    if (pcVar5 < pcVar6) {
      if (*pcVar5 == '\r' || *pcVar5 == '\n') goto LAB_001d45cc;
      do {
        pcVar5 = pcVar5 + 1;
        if (pcVar6 == pcVar5) goto LAB_001d4580;
      } while (*pcVar5 != '\n' && *pcVar5 != '\r');
    }
    else {
LAB_001d4580:
      uVar7 = 1;
      if ((cVar3 != '*') || (pcVar1 <= pcVar6)) goto LAB_001d45cc;
      cVar3 = *(char *)(lVar8 + -1);
      if (cVar3 != '\r' && cVar3 != '\n') {
        pcVar5 = pcVar6;
        do {
          pcVar5 = pcVar5 + 1;
          if (pcVar1 <= pcVar5) {
            uVar7 = 1;
            goto LAB_001d45cc;
          }
        } while (*pcVar5 != '\n' && *pcVar5 != '\r');
      }
    }
    uVar7 = 0;
  }
LAB_001d45cc:
  addComment(this,pcVar6,pcVar1,uVar7);
  return OVar2;
}

