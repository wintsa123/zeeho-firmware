// 功能：检查 sip。
// rea decompile_all
// name: check_sip
// address: 0x43dfd4
// body: available
// range: 0x43dfd4-0x43e347 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43e010 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void check_sip(long param_1)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int *piVar10;
  undefined8 uVar11;
  char *pcVar12;
  char *pcVar13;
  int local_104;
  char acStack_100 [256];
  
  if (param_1 == 0) {
    pcVar5 = "AssertException: socket at %s:%d\naborting..\n";
    uVar11 = 0x49;
  }
  else {
    lVar6 = Socket_getPort();
    if (lVar6 != 0) {
      pcVar5 = *(char **)(lVar6 + 0x118);
      if (pcVar5 == (char *)0x0) {
        pcVar5 = "monit@foo.bar";
      }
      uVar3 = Socket_getLocalPort(param_1);
      cVar2 = Socket_isSecure(param_1);
      puVar1 = &UNK_0048d99d;
      if (cVar2 == '\0') {
        puVar1 = &DAT_00451f20;
      }
      cVar2 = Socket_getType(param_1);
      if (cVar2 == '\x01') {
        pcVar12 = "";
        pcVar13 = "TCP";
      }
      else if (cVar2 == '\x02') {
        pcVar12 = ";rport";
        pcVar13 = "UDP";
      }
      else {
        pcVar12 = "";
        pcVar13 = "";
        Exception_throw(&IOException,"check_sip","src/protocols/sip.c",0x5d,
                        "Unsupported socket type, only TCP and UDP are supported",0);
      }
      uVar11 = Socket_getLocalHost(param_1,acStack_100,0x100);
      uVar7 = System_randomNumber();
      iVar4 = *(int *)(lVar6 + 0x110);
      if (iVar4 == 0) {
        iVar4 = 0x46;
      }
      else if (iVar4 == 0x7fffffff) {
        iVar4 = 0;
      }
      uVar8 = System_randomNumber();
      uVar9 = System_randomNumber();
      iVar4 = Socket_print(param_1,
                           "OPTIONS %s:%s SIP/2.0\r\nVia: SIP/2.0/%s %s:%d;branch=z9hG4bKh%lx%s\r\nMax-Forwards: %d\r\nTo: <%s:%s>\r\nFrom: monit <%s:monit@%s>;tag=%lx\r\nCall-ID: %lx\r\nCSeq: 63104 OPTIONS\r\nContact: <%s:%s:%d>\r\nAccept: application/sdp\r\nContent-Length: 0\r\nUser-Agent: Monit/%s\r\n\r\n"
                           ,puVar1,pcVar5,pcVar13,uVar11,uVar3,uVar7,pcVar12,iVar4,puVar1,pcVar5,
                           puVar1,uVar11,uVar8,uVar9,puVar1,uVar11,uVar3,"5.25.2");
      if (iVar4 < 0) {
        piVar10 = __errno_location();
        pcVar5 = strerror(*piVar10);
        Exception_throw(&IOException,"check_sip","src/protocols/sip.c",0x83,
                        "SIP: error sending data -- %s",pcVar5,0);
      }
      lVar6 = Socket_readLine(param_1,acStack_100,0x100);
      if (lVar6 == 0) {
        piVar10 = __errno_location();
        pcVar5 = strerror(*piVar10);
        Exception_throw(&IOException,"check_sip","src/protocols/sip.c",0x87,
                        "SIP: error receiving data -- %s",pcVar5,0);
      }
      Str_chomp(acStack_100);
      LogDebug("Response from SIP server: %s\n",acStack_100);
      iVar4 = sscanf(acStack_100,"%*s %d",&local_104);
      if (iVar4 == 0) {
        Exception_throw(&ProtocolException,"check_sip","src/protocols/sip.c",0x8f,
                        "SIP error: cannot parse SIP status in response: %s",acStack_100,0);
      }
      if (399 < local_104) {
        Exception_throw(&ProtocolException,"check_sip","src/protocols/sip.c",0x92,
                        "SIP error: Server returned status %d",local_104,0);
      }
      if (local_104 - 300U < 100) {
        Exception_throw(&ProtocolException,"check_sip","src/protocols/sip.c",0x95,
                        "SIP info: Server redirection. Returned status %d",local_104,0);
      }
      if (local_104 - 0x65U < 99) {
        Exception_throw(&ProtocolException,"check_sip","src/protocols/sip.c",0x98,
                        "SIP error: Provisional response . Returned status %d",local_104,0);
      }
      return;
    }
    pcVar5 = "AssertException: P at %s:%d\naborting..\n";
    uVar11 = 0x4c;
  }
  LogCritical(pcVar5,"src/protocols/sip.c",uVar11);
                    /* WARNING: Subroutine does not return */
  abort();
}

