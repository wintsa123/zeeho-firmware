// 功能：功能未能确认；可见对 CdxUrlNew、strcasecmp 的调用。
// rea decompile_all
// name: CdxCheck4Proxies
// address: 0x10b820
// body: available
// range: 0x10b820-0x10ba87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f7fdc21d851f256a2f5b6b86c906eab83218a34ca55a448961acd40de57ed854
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


CdxUrlT * CdxCheck4Proxies(CdxUrlT *url)

{
  int iVar1;
  CdxUrlT *curUrl;
  char *pcVar2;
  CdxUrlT *curUrl_00;
  size_t sVar3;
  size_t sVar4;
  CdxUrlT *pCVar5;
  CdxUrlT *url_local;
  CdxUrlT *proxyUrl;
  CdxUrlT *tmpUrl;
  char *newUrl;
  char *proxy;
  int len;
  CdxUrlT *urlOut;
  
  if (url == (CdxUrlT *)0x0) {
    curUrl = (CdxUrlT *)0x0;
  }
  else {
    curUrl = CdxUrlNew(url->url);
    iVar1 = strcasecmp(url->protocol,"http_proxy");
    if (iVar1 == 0) {
      if (GLOBAL_LOG_LEVEL < LOG_LEVEL_WARNING) {
        printf("%s: %s <%s:%u>: Using HTTP proxy: http://%s:%d\n\n",PTR_s_INFO_00124540,"awplayer",
               "CdxCheck4Proxies",0x214,url->hostname,url->port);
      }
    }
    else {
      iVar1 = strcasecmp(url->protocol,"http");
      if (iVar1 == 0) {
        pcVar2 = getenv("http_proxy");
        if (pcVar2 != (char *)0x0) {
          curUrl_00 = CdxUrlNew(pcVar2);
          if (curUrl_00 == (CdxUrlT *)0x0) {
            if (GLOBAL_LOG_LEVEL < LOG_LEVEL_WARNING) {
              printf("%s: %s <%s:%u>: proxy_url is NULL.\n",PTR_s_INFO_00124540,"awplayer",
                     "CdxCheck4Proxies",0x221);
            }
            return curUrl;
          }
          sVar3 = strlen(curUrl_00->hostname);
          sVar4 = strlen(url->url);
          pcVar2 = malloc((long)((int)sVar3 + (int)sVar4 + 0x15));
          if (pcVar2 == (char *)0x0) {
            CdxUrlFree(curUrl_00);
            return curUrl;
          }
          sprintf(pcVar2,"http_proxy://%s:%d/%s",curUrl_00->hostname,curUrl_00->port,url->url);
          pCVar5 = CdxUrlNew(pcVar2);
          if (pCVar5 == (CdxUrlT *)0x0) {
            free(pcVar2);
            CdxUrlFree(curUrl_00);
            return curUrl;
          }
          CdxUrlFree(curUrl);
          free(pcVar2);
          CdxUrlFree(curUrl_00);
          curUrl = pCVar5;
        }
      }
    }
  }
  return curUrl;
}

