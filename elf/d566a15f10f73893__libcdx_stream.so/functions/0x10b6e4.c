// 功能：功能未能确认；可见对 strtol 的调用。
// rea decompile_all
// name: CopyChunkSize
// address: 0x10b6e4
// body: available
// range: 0x10b6e4-0x10b867 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 CopyChunkSize(cdx_char *srcBuf,cdx_int32 *pNum)

{
  byte bVar1;
  cdx_int32 cVar2;
  long lVar3;
  cdx_int32 *pNum_local;
  cdx_char *srcBuf_local;
  cdx_char result [10];
  cdx_char byte;
  cdx_char *tmpSrcBuf;
  cdx_int32 pos;
  
  result[0] = '\0';
  result[1] = '\0';
  result[2] = '\0';
  result[3] = '\0';
  result[4] = '\0';
  result[5] = '\0';
  result[6] = '\0';
  result[7] = '\0';
  result[8] = '\0';
  result[9] = '\0';
  pos = 0;
  tmpSrcBuf = srcBuf;
  while( true ) {
    bVar1 = *tmpSrcBuf;
    if ((((bVar1 < 0x30) || (0x39 < bVar1)) && ((bVar1 < 0x61 || (0x66 < bVar1)))) &&
       ((bVar1 < 0x41 || (0x46 < bVar1)))) break;
    result[pos] = bVar1;
    *pNum = pos + 1;
    tmpSrcBuf = tmpSrcBuf + 1;
    pos = pos + 1;
  }
  if (bVar1 == 0xd) {
    if (tmpSrcBuf[1] == '\n') {
      lVar3 = strtol((char *)result,(char **)0x0,0x10);
      cVar2 = (cdx_int32)lVar3;
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: No lf after len flag.\n",_usleep,"awplayer","CopyChunkSize",0x84a);
      }
      cVar2 = -1;
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: check the content.\n",_usleep,"awplayer","CopyChunkSize",0x851);
    }
    cVar2 = -2;
  }
  return cVar2;
}

