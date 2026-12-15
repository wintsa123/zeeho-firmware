// 功能：功能未能确认；可见对 Socket_readLine、__errno_location 的调用。
// rea decompile_all
// name: FUN_0043afc8
// address: 0x43afc8
// body: available
// range: 0x43afc8-0x43b3bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043afc8(undefined8 param_1,long param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  char *pcVar6;
  char *__format;
  uint uVar7;
  int local_408;
  uint local_404;
  char acStack_400 [256];
  char acStack_300 [256];
  char local_200;
  char local_1ff;
  
  local_404 = 0xffffffff;
  lVar4 = Socket_readLine(param_1,&local_200,0x200);
  if (lVar4 == 0) {
    piVar5 = __errno_location();
    pcVar6 = strerror(*piVar5);
    Exception_throw(&IOException,"_checkResponse","src/protocols/http.c",0xb8,
                    "HTTP: Error receiving data -- %s",pcVar6,0);
  }
  Str_chomp(&local_200);
  iVar2 = sscanf(&local_200,"%*s %d",&local_408);
  if (iVar2 == 0) {
    Exception_throw(&ProtocolException,"_checkResponse","src/protocols/http.c",0xbb,
                    "HTTP error: Cannot parse HTTP status in response: %s",&local_200,0);
  }
  if (*(char *)(param_2 + 0x111) == '\0') {
    lVar4 = 400;
  }
  else {
    lVar4 = (long)*(int *)(param_2 + 0x114);
  }
  cVar1 = Util_evalQExpression(*(undefined1 *)(param_2 + 0x112),(long)local_408,lVar4);
  if (cVar1 == '\0') {
    Exception_throw(&ProtocolException,"_checkResponse","src/protocols/http.c",0xbd,
                    "HTTP error: Server returned status %d",local_408,0);
  }
  while (lVar4 = Socket_readLine(param_1,&local_200,0x200), uVar7 = local_404, lVar4 != 0) {
    cVar1 = local_200;
    if (local_200 == '\r') {
      cVar1 = local_1ff;
    }
    if (cVar1 == '\n') break;
    Str_chomp(&local_200);
    iVar2 = Str_startsWith(&local_200,"Content-Length");
    if (iVar2 != 0) {
      iVar2 = sscanf(&local_200,"%*s%*[: ]%d",&local_404);
      if (iVar2 == 0) {
        Exception_throw(&ProtocolException,"_checkResponse","src/protocols/http.c",0xc5,
                        "HTTP error: Parsing Content-Length response header \'%s\'",&local_200,0);
      }
      if ((int)local_404 < 0) {
        Exception_throw(&ProtocolException,"_checkResponse","src/protocols/http.c",199,
                        "HTTP error: Illegal Content-Length response header \'%s\'",&local_200,0);
      }
    }
  }
  lVar4 = *(long *)(param_2 + 0x150);
  if ((lVar4 == 0) || (*(long *)(lVar4 + 0x10) == 0)) goto LAB_0043b340;
  if (local_404 == 0) {
    Exception_throw(&ProtocolException,"_checkResponseContent","src/protocols/http.c",0x4e,
                    "HTTP error: No content returned from server",0);
  }
  else if (((int)local_404 < 0) || (DAT_004a5d14 < local_404)) {
    uVar7 = DAT_004a5d14;
  }
  pcVar6 = (char *)Mem_alloc((long)(int)(uVar7 + 1),"_checkResponseContent","src/protocols/http.c",
                             0x54);
  iVar2 = 0;
  do {
    iVar3 = Socket_read(param_1,pcVar6 + iVar2,uVar7);
    if (iVar3 < 1) {
      if (iVar2 == 0) {
        piVar5 = __errno_location();
        pcVar6 = strerror(*piVar5);
        __format = "Receiving data -- %s";
        goto LAB_0043b2f4;
      }
      break;
    }
    uVar7 = uVar7 - iVar3;
    iVar2 = iVar2 + iVar3;
  } while (0 < (int)uVar7);
  pcVar6[iVar2] = '\0';
  iVar2 = regexec(*(regex_t **)(lVar4 + 0x10),pcVar6,0,(regmatch_t *)0x0,0);
  Mem_free(pcVar6,"_checkResponseContent","src/protocols/http.c",100);
  if (*(char *)(lVar4 + 8) == '\x04') {
    if (iVar2 == 0) {
      pcVar6 = "HTTP: Regular expression matches\n";
LAB_0043b33c:
      LogDebug(pcVar6);
      goto LAB_0043b340;
    }
    regerror(iVar2,(regex_t *)0x0,acStack_300,0x100);
    __format = "Regular expression doesn\'t match: %s";
    pcVar6 = acStack_300;
LAB_0043b2f4:
    snprintf(acStack_400,0x100,__format,pcVar6);
  }
  else {
    if (*(char *)(lVar4 + 8) == '\x05') {
      if (iVar2 != 0) {
        pcVar6 = "HTTP: Regular expression doesn\'t match\n";
        goto LAB_0043b33c;
      }
      pcVar6 = "Regular expression matches";
    }
    else {
      pcVar6 = "Invalid content operator";
    }
    strcpy(acStack_400,pcVar6);
  }
  Exception_throw(&ProtocolException,"_checkResponseContent","src/protocols/http.c",0x7f,
                  "HTTP error: %s",acStack_400,0);
LAB_0043b340:
  if (*(long *)(param_2 + 0x130) != 0) {
    FUN_0043ae18(param_1,local_404,*(long *)(param_2 + 0x130),*(undefined1 *)(param_2 + 0x110));
  }
  return;
}

