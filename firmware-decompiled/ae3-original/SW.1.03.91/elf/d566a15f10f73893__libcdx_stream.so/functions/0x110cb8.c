// 功能：功能未能确认；可见对 CdxHttpSetMethod、CdxHttpSetUri 的调用。
// rea decompile_all
// name: CdxHttpBuildRequest
// address: 0x110cb8
// body: available
// range: 0x110cb8-0x111003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * CdxHttpBuildRequest(CdxHttpHeaderT *httpHdr)

{
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  size_t sVar4;
  char *pcVar5;
  CdxHttpHeaderT *httpHdr_local;
  char *uri;
  CdxHttpFieldT *field;
  int len;
  char *ptr;
  
  if (httpHdr == (CdxHttpHeaderT *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    if (httpHdr->method == (char *)0x0) {
      CdxHttpSetMethod(httpHdr,"GET");
    }
    if (httpHdr->uri == (char *)0x0) {
      CdxHttpSetUri(httpHdr,"/");
    }
    sVar3 = strlen(httpHdr->uri);
    pcVar2 = malloc(sVar3 + 1);
    if (pcVar2 == (char *)0x0) {
      pcVar2 = (char *)0x0;
    }
    else {
      strcpy(pcVar2,httpHdr->uri);
      sVar3 = strlen(httpHdr->method);
      sVar4 = strlen(httpHdr->uri);
      len = (int)sVar3 + (int)sVar4 + 0xc;
      for (field = httpHdr->firstField; field != (CdxHttpFieldT *)0x0; field = field->next) {
        sVar3 = strlen(field->fieldName);
        len = (int)sVar3 + len + 2;
      }
      len = len + 2;
      if (httpHdr->body != (char *)0x0) {
        len = (int)httpHdr->bodySize + len;
      }
      if (httpHdr->buffer != (char *)0x0) {
        free(httpHdr->buffer);
        httpHdr->buffer = (char *)0x0;
      }
      pcVar5 = malloc((long)(len + 1));
      httpHdr->buffer = pcVar5;
      if (httpHdr->buffer == (char *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mmalloc failed.\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","CdxHttpBuildRequest",0x303);
        }
        if (pcVar2 != (char *)0x0) {
          free(pcVar2);
        }
        pcVar2 = (char *)0x0;
      }
      else {
        httpHdr->bufferSize = (long)len;
        pcVar5 = httpHdr->buffer;
        iVar1 = sprintf(pcVar5,"%s %s HTTP/1.%u\r\n",httpHdr->method,pcVar2,
                        httpHdr->httpMinorVersion);
        ptr = pcVar5 + iVar1;
        for (field = httpHdr->firstField; field != (CdxHttpFieldT *)0x0; field = field->next) {
          iVar1 = sprintf(ptr,"%s\r\n",field->fieldName);
          ptr = ptr + iVar1;
        }
        ptr[0] = '\r';
        ptr[1] = '\n';
        ptr[2] = '\0';
        if (httpHdr->body != (char *)0x0) {
          memcpy(ptr + 2,httpHdr->body,httpHdr->bodySize);
        }
        if (pcVar2 != (char *)0x0) {
          free(pcVar2);
        }
        pcVar2 = httpHdr->buffer;
      }
    }
  }
  return pcVar2;
}

