// 功能：功能未能确认；可见对 CdxHttpGetFieldFromSearchPos、ParseCookie 的调用。
// rea decompile_all
// name: ProcessCookies
// address: 0x10fc40
// body: available
// range: 0x10fc40-0x10ff47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ProcessCookies(CdxHttpHeaderT *httpHdr)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  CdxHttpHeaderT *httpHdr_local;
  int sortIndex [10];
  int pathLen [10];
  char *cookies [10];
  char *cookie_1;
  char *field;
  char *cookie;
  char *ptr;
  int k;
  int j;
  int i;
  CdxHttpFieldT *searchPos;
  int count;
  
  sortIndex[0] = 0;
  sortIndex[1] = 0;
  sortIndex[2] = 0;
  sortIndex[3] = 0;
  sortIndex[4] = 0;
  sortIndex[5] = 0;
  sortIndex[6] = 0;
  sortIndex[7] = 0;
  sortIndex[8] = 0;
  sortIndex[9] = 0;
  count = 0;
  searchPos = httpHdr->firstField;
  while( true ) {
    if (((searchPos == (CdxHttpFieldT *)0x0) ||
        (pcVar2 = CdxHttpGetFieldFromSearchPos(httpHdr,"Set-Cookie",searchPos),
        pcVar2 == (char *)0x0)) || (9 < count)) goto LAB_0010fd70;
    iVar1 = ParseCookie(pcVar2,cookies + count);
    pathLen[count] = iVar1;
    if ((pathLen[count] < 1) || (cookies[count] == (char *)0x0)) break;
    count = count + 1;
    searchPos = httpHdr->fieldSearchPos;
  }
  if (_GLOBAL_LOG_LEVEL < 7) {
    printf("%s: %s <%s:%u>: \x1b[40;31mit is a bug.\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
           "ProcessCookies",0x162);
  }
LAB_0010fd70:
  if (count != 0) {
    for (i = 0; i < count; i = i + 1) {
      k = 0;
      for (j = 1; j < count; j = j + 1) {
        if (pathLen[k] < pathLen[j]) {
          k = j;
        }
      }
      sortIndex[i] = k;
      pathLen[k] = 0;
    }
    pcVar2 = malloc(0x1000);
    memset(pcVar2,0,0x1000);
    ptr = pcVar2;
    for (i = 0; i < count; i = i + 1) {
      pcVar3 = cookies[sortIndex[i]];
      if (i != 0) {
        ptr[0] = ';';
        ptr[1] = ' ';
        ptr[2] = '\0';
        ptr = ptr + 2;
      }
      iVar1 = sprintf(ptr,"%s",pcVar3);
      ptr = ptr + iVar1;
    }
    httpHdr->cookies = pcVar2;
    for (i = 0; i < count; i = i + 1) {
      free(cookies[i]);
    }
  }
  return;
}

