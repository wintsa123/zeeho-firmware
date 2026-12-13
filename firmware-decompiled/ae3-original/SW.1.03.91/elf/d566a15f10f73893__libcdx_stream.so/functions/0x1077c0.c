// 功能：功能未能确认；可见对 clearHttpExtraDataContainer、AnalyseHttpHeader 的调用。
// rea decompile_all
// name: MakeExtraDataContainer
// address: 0x1077c0
// body: available
// range: 0x1077c0-0x107c03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MakeExtraDataContainer(DownloadCtxT *d,CdxHttpHeaderT *httpHdr)

{
  CdxHttpHeaderFieldT *pCVar1;
  CdxHttpHeaderFieldT *pCVar2;
  int iVar3;
  char *pcVar4;
  long lVar5;
  CdxHttpHeaderT *httpHdr_local;
  DownloadCtxT *d_local;
  int haveCookie;
  CdxHttpHeaderFieldT *pHttpHeader;
  CdxHttpHeaderFieldsT *extraData;
  int flag;
  int j;
  int i;
  int num;
  
  haveCookie = 0;
  num = 0;
  i = 0;
  j = 0;
  flag = 0;
  clearHttpExtraDataContainer(&d->hfsContainer);
  AnalyseHttpHeader(d,&haveCookie);
  if ((haveCookie == 0) && (httpHdr->cookies != (char *)0x0)) {
    num = 1;
  }
  if (0 < d->nHttpHeaderSize + num) {
    extraData = malloc(0x10);
    pHttpHeader = malloc((long)(d->nHttpHeaderSize + num) << 4);
    if ((extraData == (CdxHttpHeaderFieldsT *)0x0) || (pHttpHeader == (CdxHttpHeaderFieldT *)0x0)) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmalloc fail.\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
               "MakeExtraDataContainer",0x29c);
      }
      if (extraData != (CdxHttpHeaderFieldsT *)0x0) {
        free(extraData);
      }
      if (pHttpHeader != (CdxHttpHeaderFieldT *)0x0) {
        free(pHttpHeader);
      }
    }
    else {
      for (i = 0; i < d->nHttpHeaderSize; i = i + 1) {
        iVar3 = strcasecmp("Cookie",d->pHttpHeader[i].key);
        if (iVar3 == 0) {
          if ((httpHdr->cookies == (char *)0x0) ||
             (pcVar4 = strstr(d->pHttpHeader[i].val,httpHdr->cookies), pcVar4 != (char *)0x0)) {
            pCVar1 = pHttpHeader + j;
            pcVar4 = strdup(d->pHttpHeader[i].key);
            pCVar2 = pHttpHeader;
            pCVar1->key = pcVar4;
            lVar5 = (long)j;
            pcVar4 = strdup(d->pHttpHeader[i].val);
            pCVar2[lVar5].val = pcVar4;
          }
          else {
            pCVar1 = pHttpHeader + j;
            pcVar4 = strdup(d->pHttpHeader[i].key);
            pCVar2 = pHttpHeader;
            pCVar1->key = pcVar4;
            lVar5 = (long)j;
            pcVar4 = strdup(httpHdr->cookies);
            pCVar2[lVar5].val = pcVar4;
          }
          flag = 1;
          j = j + 1;
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: test Cookie: %s\n",_pthread_key_create,"awplayer",
                   "MakeExtraDataContainer",0x2b4,d->pHttpHeader[i].val);
          }
        }
        else {
          pCVar1 = pHttpHeader + j;
          pcVar4 = strdup(d->pHttpHeader[i].key);
          pCVar2 = pHttpHeader;
          pCVar1->key = pcVar4;
          lVar5 = (long)j;
          pcVar4 = strdup(d->pHttpHeader[i].val);
          pCVar2[lVar5].val = pcVar4;
          j = j + 1;
        }
      }
      if ((flag == 0) && (httpHdr->cookies != (char *)0x0)) {
        pCVar1 = pHttpHeader + j;
        pcVar4 = strdup("Cookie");
        pCVar2 = pHttpHeader;
        pCVar1->key = pcVar4;
        lVar5 = (long)j;
        pcVar4 = strdup(httpHdr->cookies);
        pCVar2[lVar5].val = pcVar4;
      }
      extraData->num = d->nHttpHeaderSize + num;
      extraData->pHttpHeader = pHttpHeader;
      (d->hfsContainer).extraDataType = EXTRA_DATA_HTTP_HEADER;
      (d->hfsContainer).extraData = extraData;
    }
  }
  return;
}

