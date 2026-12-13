// 功能：功能未能确认；可见对 exist_daemon、LogError 的调用。
// rea decompile_all
// name: FUN_00432dbc
// address: 0x432dbc
// body: available
// range: 0x432dbc-0x43335f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00433300) */

undefined1 FUN_00432dbc(undefined8 param_1,undefined8 param_2)

{
  pthread_key_t __key;
  long lVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined8 uVar7;
  long lVar8;
  int *piVar9;
  undefined8 *puVar10;
  size_t sVar11;
  size_t sVar12;
  char *pcVar13;
  void *pvVar14;
  undefined1 local_bcc;
  int local_bbc;
  int local_bb8;
  int local_bb4;
  long local_bb0;
  char local_ba8 [72];
  undefined4 local_b60 [2];
  __jmp_buf_tag _Stack_b58;
  undefined8 local_a20;
  undefined8 uStack_a18;
  undefined8 local_a10;
  void *local_a08;
  undefined1 local_a00 [512];
  char acStack_800 [1024];
  char acStack_400 [1024];
  
  local_bcc = 0;
  iVar4 = exist_daemon();
  if (iVar4 == 0) {
    LogError("Monit: the monit daemon is not running\n");
    return 0;
  }
  local_bb0 = 0;
  if ((DAT_004a5db0 & 1) == 0) {
    if ((DAT_004a5db0 >> 1 & 1) == 0) {
      LogError(
              "Monit: the monit HTTP interface is not enabled, please add the \'set httpd\' statement and use the \'allow\' option to allow monit to connect\n"
              );
    }
    else {
      local_bb0 = Socket_createUnix(DAT_004a5e18,1,DAT_004a5d1c);
    }
  }
  else {
    pcVar6 = DAT_004a5dc0;
    if (DAT_004a5dc0 == (char *)0x0) {
      pcVar6 = "localhost";
    }
    local_bb0 = Socket_create(pcVar6,DAT_004a5db8,1,1,&DAT_004a5dc8,DAT_004a5d1c);
  }
  if (local_bb0 == 0) {
    return 0;
  }
  local_a00[0] = 0;
  local_a08 = pthread_getspecific(Exception_Stack);
  pthread_setspecific(Exception_Stack,local_b60);
  iVar4 = _setjmp(&_Stack_b58);
  lVar1 = local_bb0;
  if (iVar4 != 0) {
    local_bbc = 2;
    LogError("%s\n",local_a00);
    goto LAB_0043331c;
  }
  FUN_00432d34(param_2,"format","text");
  for (puVar10 = DAT_004a5e20; puVar10 != (undefined8 *)0x0; puVar10 = (undefined8 *)puVar10[4]) {
    if (*(short *)(puVar10 + 3) == 1) {
      pcVar6 = (char *)Util_getBasicAuthHeader(*puVar10,puVar10[1]);
      goto LAB_00432ebc;
    }
  }
  pcVar6 = (char *)0x0;
LAB_00432ebc:
  iVar4 = StringBuffer_length(param_2);
  pcVar13 = "&";
  if (iVar4 < 1) {
    pcVar13 = "";
  }
  uVar7 = Util_getToken(local_ba8);
  StringBuffer_append(param_2,"%ssecuritytoken=%s",pcVar13,uVar7);
  uVar5 = StringBuffer_length(param_2);
  pcVar13 = "";
  if (pcVar6 != (char *)0x0) {
    pcVar13 = pcVar6;
  }
  uVar7 = StringBuffer_toString(param_2);
  iVar4 = Socket_print(lVar1,
                       "POST %s HTTP/1.0\r\nContent-Type: application/x-www-form-urlencoded\r\nCookie: securitytoken=%s\r\nContent-Length: %d\r\n%s\r\n%s"
                       ,param_1,local_ba8,uVar5,pcVar13,uVar7);
  Mem_free(pcVar6,"_send","src/http/client.c",0x9c);
  if (iVar4 < 0) {
    piVar9 = __errno_location();
    pcVar6 = strerror(*piVar9);
    Exception_throw(&IOException,"_send","src/http/client.c",0x9e,
                    "Monit: cannot send command to the monit daemon -- %s",pcVar6,0);
  }
  lVar1 = local_bb0;
  lVar8 = Socket_readLine(local_bb0,acStack_400,0x400);
  if (lVar8 == 0) {
    piVar9 = __errno_location();
    pcVar6 = strerror(*piVar9);
    Exception_throw(&IOException,"_parseHttpResponse","src/http/client.c",0x65,
                    "Error receiving data -- %s",pcVar6,0);
  }
  Str_chomp(acStack_400);
  iVar4 = sscanf(acStack_400,"%*s %d",&local_bb8);
  if (iVar4 == 0) {
    Exception_throw(&IOException,"_parseHttpResponse","src/http/client.c",0x69,
                    "Cannot parse status in response: %s",acStack_400,0);
  }
  if (local_bb8 < 300) {
    do {
      lVar8 = Socket_readLine(lVar1,acStack_400,0x400);
      if (lVar8 == 0) break;
      iVar4 = strncmp(acStack_400,"\r\n",0x400);
    } while (iVar4 != 0);
  }
  else {
    local_bb4 = 0;
    while ((lVar8 = Socket_readLine(lVar1,acStack_400,0x400), lVar8 != 0 &&
           (iVar4 = strncmp(acStack_400,"\r\n",0x400), iVar4 != 0))) {
      iVar4 = Str_startsWith(acStack_400,"Content-Length");
      if ((iVar4 != 0) && (iVar4 = sscanf(acStack_400,"%*s%*[: ]%d",&local_bb4), iVar4 == 0)) {
        Exception_throw(&IOException,"_parseHttpResponse","src/http/client.c",0x71,
                        "Invalid Content-Length header: %s",acStack_400,0);
      }
    }
    if ((local_bb4 - 1U < 0x3ff) && (lVar8 = Socket_readLine(lVar1,acStack_400,0x400), lVar8 != 0))
    {
      builtin_strncpy(local_ba8,"</h2>",6);
      pcVar6 = strstr(acStack_400,local_ba8);
      if (pcVar6 == (char *)0x0) goto LAB_004332a8;
      sVar11 = strlen(pcVar6);
      sVar12 = strlen(local_ba8);
      if (sVar12 < sVar11) {
        pcVar6 = pcVar6 + sVar12;
        pcVar13 = strstr(pcVar6,"<p>");
        if ((pcVar13 != (char *)0x0) || (pcVar13 = strstr(pcVar6,"<hr>"), pcVar13 != (char *)0x0)) {
          *pcVar13 = '\0';
        }
      }
    }
    else {
LAB_004332a8:
      pcVar6 = "cannot parse response";
    }
    Exception_throw(&AssertException,"_parseHttpResponse","src/http/client.c",0x7f,"%s",pcVar6,0);
  }
  if ((DAT_004a5c92 >> 0xd & 1) == 0) {
    cVar3 = Color_support();
    bVar2 = cVar3 == '\0';
  }
  else {
    bVar2 = true;
  }
  while( true ) {
    lVar8 = Socket_readLine(lVar1,acStack_800,0x400);
    __key = Exception_Stack;
    if (lVar8 == 0) break;
    if (bVar2) {
      Box_strip(acStack_800);
      Color_strip();
    }
    printf("%s",acStack_800);
  }
  pvVar14 = pthread_getspecific(Exception_Stack);
  pthread_setspecific(__key,*(void **)((long)pvVar14 + 0x158));
  local_bcc = 1;
  local_bbc = 0;
LAB_0043331c:
  if (local_bbc == 1) {
    Exception_throw(local_a10,local_a20,uStack_a18,local_b60[0],local_a00);
  }
  Socket_free(&local_bb0);
  return local_bcc;
}

