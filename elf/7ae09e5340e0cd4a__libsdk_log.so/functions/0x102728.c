// 功能：功能未能确认；可见对 isCharDigit、strtoul 的调用。
// rea decompile_all
// name: scanTagLine
// address: 0x102728
// body: available
// range: 0x102728-0x102953 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8c5354416eba908675a175c7a4f39b8400447502ac87ec64eb2d64f2d6e8d58f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1027c0 to 0x101ba0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int scanTagLine(char **pData,EventTag *tag,int lineNum)

{
  int iVar1;
  int lineNum_local;
  EventTag *tag_local;
  char **pData_local;
  char *endp;
  ulong val;
  char *startp;
  char *cp;
  
  startp = *pData;
  cp = startp;
  do {
    cp = cp + 1;
    iVar1 = isCharDigit(*cp);
  } while (iVar1 != 0);
  *cp = '\0';
  val = strtoul(startp,&endp,10);
  if (cp != endp) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("endp == cp","event_tag_map.c",0x15a,"scanTagLine");
  }
  if (cp != endp) {
    fwrite("ARRRRGH\n",1,8,_stderr);
  }
  tag->tagIndex = (uint)val;
  do {
    cp = cp + 1;
    if (*cp == '\n') break;
    iVar1 = isCharWhitespace(*cp);
  } while (iVar1 != 0);
  if (*cp == '\n') {
    fprintf(_stderr,"%s: missing tag string on line %d\n","EventTagMap",lineNum);
    iVar1 = -1;
  }
  else {
    tag->tagStr = cp;
    do {
      cp = cp + 1;
      iVar1 = isCharValidTag(*cp);
    } while (iVar1 != 0);
    if (*cp == '\n') {
      *cp = '\0';
    }
    else {
      iVar1 = isCharWhitespace(*cp);
      if (iVar1 == 0) {
        fprintf(_stderr,"%s: invalid tag chars on line %d\n","EventTagMap",lineNum);
        return -1;
      }
      *cp = '\0';
      do {
        cp = cp + 1;
      } while (*cp != '\n');
    }
    *pData = cp;
    iVar1 = 0;
  }
  return iVar1;
}

