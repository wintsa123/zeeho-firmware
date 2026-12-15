// 功能：功能未能确认；可见对 strlen、strstr 的调用。
// rea decompile_all
// name: CdxUrlEscapeString
// address: 0x10af5c
// body: available
// range: 0x10af5c-0x10b307 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f7fdc21d851f256a2f5b6b86c906eab83218a34ca55a448961acd40de57ed854
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CdxUrlEscapeString(char *pOutbuf,char *pInbuf)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  char *pInbuf_local;
  char *pOutbuf_local;
  int len;
  char *pUnesc;
  char *in;
  char *pTmp;
  int j;
  int i;
  uchar a;
  
  i = 0;
  pUnesc = (char *)0x0;
  sVar2 = strlen(pInbuf);
  iVar1 = (int)sVar2;
  pcVar3 = strstr(pInbuf,"://[");
  pOutbuf_local = pOutbuf;
  if (pcVar3 != (char *)0x0) {
    pcVar3 = strchr(pcVar3 + 4,0x5d);
    if ((pcVar3 != (char *)0x0) &&
       (((pcVar3[1] == '/' || (pcVar3[1] == ':')) || (pcVar3[1] == '\0')))) {
      i = ((int)pcVar3 + 1) - (int)pInbuf;
      strncpy(pOutbuf,pInbuf,(long)i);
      pOutbuf_local = pOutbuf + i;
    }
  }
  pTmp = (char *)0x0;
  while (i < iVar1) {
    for (j = i; (((((j < iVar1 && (a = pInbuf[j], a != '-')) &&
                   ((a != '_' && ((a != '.' && (a != '!')))))) &&
                  ((a != '~' &&
                   ((((a != '*' && (a != '\'')) && (a != '(')) && ((a != ')' && (a != ';')))))))) &&
                 (((a != '/' && ((a != '?' && (a != ':')))) && (a != '@')))) &&
                (((((a != '&' && (a != '=')) && (a != '+')) && ((a != '$' && (a != ',')))) &&
                 ((a != '[' && (a != ']')))))); j = j + 1) {
    }
    if (j == i) {
      *pOutbuf_local = a;
      i = i + 1;
      pOutbuf_local = pOutbuf_local + 1;
    }
    else {
      if (j < iVar1) {
        if (pTmp == (char *)0x0) {
          pTmp = malloc((long)(iVar1 + 1));
        }
        strncpy(pTmp,pInbuf + i,(long)(j - i));
        pTmp[j - i] = '\0';
        in = pTmp;
      }
      else {
        in = pInbuf + i;
      }
      if (pUnesc == (char *)0x0) {
        pUnesc = malloc((long)(iVar1 + 1));
      }
      CdxUrlEscapeStringPart(pOutbuf_local,in);
      sVar2 = strlen(pOutbuf_local);
      pOutbuf_local = pOutbuf_local + sVar2;
      sVar2 = strlen(in);
      i = (int)sVar2 + i;
    }
  }
  *pOutbuf_local = '\0';
  if (pTmp != (char *)0x0) {
    free(pTmp);
  }
  if (pUnesc != (char *)0x0) {
    free(pUnesc);
  }
  return;
}

