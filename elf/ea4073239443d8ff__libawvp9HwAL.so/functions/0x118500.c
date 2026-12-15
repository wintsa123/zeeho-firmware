// 功能：功能未能确认；可见对 usleep 的调用。
// rea decompile_all
// name: QueryInterrupt
// address: 0x118500
// body: available
// range: 0x118500-0x11866b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 13f2483d42376142bdb03cdbbab84a22f0490c35a3fab63434b71ababb7b9c7f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QueryInterrupt(void)

{
  u32 dwVal;
  u32 nCount;
  
  usleep(300000);
  nCount = 0;
  dwVal = *(uint *)(uVp9RegisterBaseAddr + 0x38);
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: the_121,decode result=%x\n",_abort,"cedarc","QueryInterrupt",0x4e9,dwVal
          );
  }
  do {
    if ((dwVal & 1) != 0) {
      return;
    }
    dwVal = *(uint *)(uVp9RegisterBaseAddr + 0x38);
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: the_121,while count=%d,result=%x\n",_abort,"cedarc","QueryInterrupt",
             0x4ed,nCount,dwVal);
    }
    usleep(100000);
    nCount = nCount + 1;
  } while (nCount < 0x3e9);
  if (_GLOBAL_LOG_LEVEL < 7) {
    printf("%s: %s <%s:%u>: \x1b[40;31merror:wait too long time,break!\x1b[0m\n",_FbmDestroy,
           "cedarc","QueryInterrupt",0x4f2);
  }
  return;
}

