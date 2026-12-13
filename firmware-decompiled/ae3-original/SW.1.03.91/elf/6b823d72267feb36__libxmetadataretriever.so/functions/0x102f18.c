// 功能：功能未能确认；可见对 strstr、strlen 的调用。
// rea decompile_all
// name: retrieverSetDataSource
// address: 0x102f18
// body: available
// range: 0x102f18-0x1030bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b45a58eb1b4fdcc2453929b6c17b834489569fe75d64bce8e650ff0a0dae966a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int32_t retrieverSetDataSource(XRetrieverContext *p,char *pUrl,CdxKeyedVectorT *pHeaders)

{
  int iVar1;
  char *pcVar2;
  cdx_char *pcVar3;
  size_t sVar4;
  CdxKeyedVectorT *pHeaders_local;
  char *pUrl_local;
  XRetrieverContext *p_local;
  int32_t nHeaderSize;
  
  pcVar2 = strstr(pUrl,"://");
  if (pcVar2 == (char *)0x0) {
    sVar4 = strlen(pUrl);
    pcVar3 = malloc(sVar4 + 8);
    (p->mSource).uri = pcVar3;
    if ((p->mSource).uri == (cdx_char *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mcan not dump string of uri.\x1b[0m\n",
               _VideoStreamFrameNum,"awplayer","retrieverSetDataSource",0x20e);
      }
      return -1;
    }
    sprintf((char *)(p->mSource).uri,"file://%s",pUrl);
  }
  else {
    pcVar3 = (cdx_char *)strdup(pUrl);
    (p->mSource).uri = pcVar3;
    if ((p->mSource).uri == (cdx_char *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mcan not dump string of uri.\x1b[0m\n",
               _VideoStreamFrameNum,"awplayer","retrieverSetDataSource",0x205);
      }
      return -1;
    }
  }
  if ((pHeaders != (CdxKeyedVectorT *)0x0) &&
     (((iVar1 = strncasecmp("http://",pUrl,7), iVar1 == 0 ||
       (iVar1 = strncasecmp("https://",pUrl,8), iVar1 == 0)) &&
      (iVar1 = CdxKeyedVectorGetSize(pHeaders), 0 < iVar1)))) {
    (p->mSource).extraDataType = EXTRA_DATA_HTTP_HEADER;
  }
  return 0;
}

