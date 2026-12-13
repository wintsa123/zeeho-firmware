// 功能：检查 apache_status。
// rea decompile_all
// name: check_apache_status
// address: 0x439578
// body: available
// range: 0x439578-0x439ce3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4395b8 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void check_apache_status(long param_1)

{
  uint uVar1;
  char *pcVar2;
  byte bVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  char *pcVar7;
  long lVar8;
  int *piVar9;
  long lVar10;
  int iVar11;
  undefined8 uVar12;
  byte *pbVar13;
  int iVar14;
  char *pcVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int local_1118;
  int local_1114;
  int local_1104;
  char acStack_1100 [256];
  undefined1 auStack_1000 [12];
  byte local_ff4 [4084];
  
  if (param_1 == 0) {
    pcVar7 = "AssertException: socket at %s:%d\naborting..\n";
    uVar12 = 0x86;
  }
  else {
    lVar8 = Socket_getPort();
    if (lVar8 != 0) {
      pcVar7 = (char *)Util_getBasicAuthHeader
                                 (*(undefined8 *)(lVar8 + 0x110),*(undefined8 *)(lVar8 + 0x118));
      pcVar15 = *(char **)(lVar8 + 0x120);
      if (pcVar15 == (char *)0x0) {
        pcVar15 = "/server-status";
      }
      uVar12 = Util_getHTTPHostHeader(param_1,auStack_1000,0x1000);
      pcVar2 = "";
      if (pcVar7 != (char *)0x0) {
        pcVar2 = pcVar7;
      }
      iVar6 = Socket_print(param_1,
                           "GET %s?auto HTTP/1.1\r\nHost: %s\r\nAccept: */*\r\nUser-Agent: Monit/%s\r\nConnection: close\r\n%s\r\n"
                           ,pcVar15,uVar12,"5.25.2",pcVar2);
      Mem_free(pcVar7,"check_apache_status","src/protocols/apache_status.c",0x97);
      if (iVar6 < 0) {
        piVar9 = __errno_location();
        pcVar7 = strerror(*piVar9);
        Exception_throw(&IOException,"check_apache_status","src/protocols/apache_status.c",0x99,
                        "APACHE-STATUS: error sending data -- %s",pcVar7,0);
      }
      lVar10 = Socket_readLine(param_1,acStack_1100,0x100);
      if (lVar10 == 0) {
        piVar9 = __errno_location();
        pcVar7 = strerror(*piVar9);
        Exception_throw(&IOException,"_parseResponseHeaders","src/protocols/apache_status.c",0x75,
                        "APACHE-STATUS: error receiving data -- %s",pcVar7,0);
      }
      Str_chomp(acStack_1100);
      iVar6 = sscanf(acStack_1100,"%*s %d",&local_1104);
      if (iVar6 == 0) {
        Exception_throw(&ProtocolException,"_parseResponseHeaders","src/protocols/apache_status.c",
                        0x78,"APACHE-STATUS: error -- cannot parse HTTP status in response: %s",
                        acStack_1100,0);
      }
      if (local_1104 != 200) {
        Exception_throw(&ProtocolException,"_parseResponseHeaders","src/protocols/apache_status.c",
                        0x7a,"APACHE-STATUS: error -- server returned status %d",local_1104,0);
      }
      do {
        lVar10 = Socket_readLine(param_1,acStack_1100,0x100);
        if (lVar10 == 0) break;
        iVar6 = strncmp(acStack_1100,"\r\n",0x100);
      } while (iVar6 != 0);
      do {
        lVar10 = Socket_readLine(param_1,auStack_1000,0x1000);
        if (lVar10 == 0) {
          Exception_throw(&ProtocolException,"check_apache_status","src/protocols/apache_status.c",
                          0xa2,"APACHE-STATUS: error -- no scoreboard found",0);
          return;
        }
        iVar6 = Str_startsWith(auStack_1000,"Scoreboard: ");
      } while (iVar6 == 0);
      iVar14 = 0;
      iVar16 = 0;
      iVar6 = 0;
      iVar21 = 0;
      iVar20 = 0;
      iVar19 = 0;
      iVar18 = 0;
      iVar17 = 0;
      iVar11 = 0;
      local_1118 = 0;
      local_1114 = 0;
      for (pbVar13 = local_ff4; bVar3 = *pbVar13, bVar3 != 0; pbVar13 = pbVar13 + 1) {
        if (bVar3 == 0x4b) {
          iVar19 = iVar19 + 1;
        }
        else if (bVar3 < 0x4c) {
          if (bVar3 == 0x44) {
            iVar18 = iVar18 + 1;
          }
          else if (bVar3 < 0x45) {
            if (bVar3 == 0x2e) {
              iVar14 = iVar14 + 1;
            }
            else if (bVar3 == 0x43) {
              iVar17 = iVar17 + 1;
            }
          }
          else if (bVar3 == 0x47) {
            iVar16 = iVar16 + 1;
          }
          else if (bVar3 == 0x49) {
            local_1114 = local_1114 + 1;
          }
        }
        else if (bVar3 == 0x53) {
          iVar6 = iVar6 + 1;
        }
        else if (bVar3 < 0x54) {
          if (bVar3 == 0x4c) {
            iVar11 = iVar11 + 1;
          }
          else if (bVar3 == 0x52) {
            iVar21 = iVar21 + 1;
          }
        }
        else if (bVar3 == 0x57) {
          iVar20 = iVar20 + 1;
        }
        else if (bVar3 == 0x5f) {
          local_1118 = local_1118 + 1;
        }
      }
      uVar1 = iVar17 + iVar11 + iVar18 + iVar19 + iVar20 + iVar21 + iVar6 + local_1118 + iVar16 +
              local_1114 + iVar14;
      if (uVar1 != 0) {
        if (0 < *(short *)(lVar8 + 0x128)) {
          uVar4 = 0;
          if (uVar1 != 0) {
            uVar4 = (uint)(iVar11 * 100) / uVar1;
          }
          cVar5 = Util_evalQExpression
                            (*(undefined1 *)(lVar8 + 0x13c),(long)(int)uVar4,
                             (long)*(short *)(lVar8 + 0x128));
          if (cVar5 != '\0') {
            Exception_throw(&ProtocolException,"parse_scoreboard","src/protocols/apache_status.c",
                            0x5b,"APACHE-STATUS: error -- %d percent of processes are logging",uVar4
                            ,0);
          }
        }
        if (0 < *(short *)(lVar8 + 0x134)) {
          uVar4 = 0;
          if (uVar1 != 0) {
            uVar4 = (uint)(iVar6 * 100) / uVar1;
          }
          cVar5 = Util_evalQExpression
                            (*(undefined1 *)(lVar8 + 0x142),(long)(int)uVar4,
                             (long)*(short *)(lVar8 + 0x134));
          if (cVar5 != '\0') {
            Exception_throw(&ProtocolException,"parse_scoreboard","src/protocols/apache_status.c",
                            0x5d,"APACHE-STATUS: error -- %d percent of processes are starting",
                            uVar4,0);
          }
        }
        if (0 < *(short *)(lVar8 + 0x132)) {
          uVar4 = 0;
          if (uVar1 != 0) {
            uVar4 = (uint)(iVar21 * 100) / uVar1;
          }
          cVar5 = Util_evalQExpression
                            (*(undefined1 *)(lVar8 + 0x141),(long)(int)uVar4,
                             (long)*(short *)(lVar8 + 0x132));
          if (cVar5 != '\0') {
            Exception_throw(&ProtocolException,"parse_scoreboard","src/protocols/apache_status.c",
                            0x5f,
                            "APACHE-STATUS: error -- %d percent of processes are reading requests",
                            uVar4,0);
          }
        }
        if (0 < *(short *)(lVar8 + 0x130)) {
          uVar4 = 0;
          if (uVar1 != 0) {
            uVar4 = (uint)(iVar20 * 100) / uVar1;
          }
          cVar5 = Util_evalQExpression
                            (*(undefined1 *)(lVar8 + 0x140),(long)(int)uVar4,
                             (long)*(short *)(lVar8 + 0x130));
          if (cVar5 != '\0') {
            Exception_throw(&ProtocolException,"parse_scoreboard","src/protocols/apache_status.c",
                            0x61,
                            "APACHE-STATUS: error -- %d percent of processes are sending a reply",
                            uVar4,0);
          }
        }
        if (0 < *(short *)(lVar8 + 0x12e)) {
          uVar4 = 0;
          if (uVar1 != 0) {
            uVar4 = (uint)(iVar19 * 100) / uVar1;
          }
          cVar5 = Util_evalQExpression
                            (*(undefined1 *)(lVar8 + 0x13f),(long)(int)uVar4,
                             (long)*(short *)(lVar8 + 0x12e));
          if (cVar5 != '\0') {
            Exception_throw(&ProtocolException,"parse_scoreboard","src/protocols/apache_status.c",99
                            ,"APACHE-STATUS: error -- %d percent of processes are in keepalive",
                            uVar4,0);
          }
        }
        if (0 < *(short *)(lVar8 + 300)) {
          uVar4 = 0;
          if (uVar1 != 0) {
            uVar4 = (uint)(iVar18 * 100) / uVar1;
          }
          cVar5 = Util_evalQExpression
                            (*(undefined1 *)(lVar8 + 0x13e),(long)(int)uVar4,
                             (long)*(short *)(lVar8 + 300));
          if (cVar5 != '\0') {
            Exception_throw(&ProtocolException,"parse_scoreboard","src/protocols/apache_status.c",
                            0x65,
                            "APACHE-STATUS: error -- %d percent of processes are waiting for DNS",
                            uVar4,0);
          }
        }
        if (0 < *(short *)(lVar8 + 0x12a)) {
          uVar4 = 0;
          if (uVar1 != 0) {
            uVar4 = (uint)(iVar17 * 100) / uVar1;
          }
          cVar5 = Util_evalQExpression
                            (*(undefined1 *)(lVar8 + 0x13d),(long)(int)uVar4,
                             (long)*(short *)(lVar8 + 0x12a));
          if (cVar5 != '\0') {
            Exception_throw(&ProtocolException,"parse_scoreboard","src/protocols/apache_status.c",
                            0x67,
                            "APACHE-STATUS: error -- %d percent of processes are closing connections"
                            ,uVar4,0);
          }
        }
        if (0 < *(short *)(lVar8 + 0x138)) {
          uVar4 = 0;
          if (uVar1 != 0) {
            uVar4 = (uint)(iVar16 * 100) / uVar1;
          }
          cVar5 = Util_evalQExpression
                            (*(undefined1 *)(lVar8 + 0x144),(long)(int)uVar4,
                             (long)*(short *)(lVar8 + 0x138));
          if (cVar5 != '\0') {
            Exception_throw(&ProtocolException,"parse_scoreboard","src/protocols/apache_status.c",
                            0x69,
                            "APACHE-STATUS: error -- %d percent of processes are finishing gracefully"
                            ,uVar4,0);
          }
        }
        if (0 < *(short *)(lVar8 + 0x13a)) {
          uVar4 = 0;
          if (uVar1 != 0) {
            uVar4 = (uint)(local_1114 * 100) / uVar1;
          }
          cVar5 = Util_evalQExpression
                            (*(undefined1 *)(lVar8 + 0x145),(long)(int)uVar4,
                             (long)*(short *)(lVar8 + 0x13a));
          if (cVar5 != '\0') {
            Exception_throw(&ProtocolException,"parse_scoreboard","src/protocols/apache_status.c",
                            0x6b,
                            "APACHE-STATUS: error -- %d percent of processes are in idle cleanup",
                            uVar4,0);
          }
        }
        if (0 < *(short *)(lVar8 + 0x136)) {
          uVar4 = 0;
          if (uVar1 != 0) {
            uVar4 = (uint)(local_1118 * 100) / uVar1;
          }
          cVar5 = Util_evalQExpression
                            (*(undefined1 *)(lVar8 + 0x143),(long)(int)uVar4,
                             (long)*(short *)(lVar8 + 0x136));
          if (cVar5 != '\0') {
            Exception_throw(&ProtocolException,"parse_scoreboard","src/protocols/apache_status.c",
                            0x6d,
                            "APACHE-STATUS: error -- %d percent of processes are waiting for a connection"
                            ,uVar4,0);
          }
        }
      }
      return;
    }
    pcVar7 = "AssertException: p at %s:%d\naborting..\n";
    uVar12 = 0x89;
  }
  LogCritical(pcVar7,"src/protocols/apache_status.c",uVar12);
                    /* WARNING: Subroutine does not return */
  abort();
}

