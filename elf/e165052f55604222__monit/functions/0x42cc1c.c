// 功能：功能未能确认；可见对 exist_daemon、StringBuffer_append 的调用。
// rea decompile_all
// name: FUN_0042cc1c
// address: 0x42cc1c
// body: available
// range: 0x42cc1c-0x42d3bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042cc1c(long param_1,long param_2)

{
  long lVar1;
  char cVar2;
  undefined4 uVar3;
  char *pcVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 local_160;
  undefined2 local_158;
  undefined1 local_156;
  undefined8 local_150;
  undefined2 local_148;
  undefined1 local_146;
  undefined8 local_140;
  undefined2 local_138;
  undefined1 local_136;
  undefined8 local_130;
  undefined2 local_128;
  undefined1 local_126;
  undefined8 local_120;
  undefined2 local_118;
  undefined1 local_116;
  undefined8 local_110;
  undefined2 local_108;
  undefined1 local_106;
  char acStack_100 [256];
  
  uVar3 = exist_daemon();
  FUN_0042c860(*(undefined8 *)(param_2 + 0x30),"_runtime","Runtime",1000);
  StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<h2>Monit runtime status</h2>");
  StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                      "<table id=\'status-table\'><tr><th width=\'40%%\'>Parameter</th><th width=\'60%%\'>Value</th></tr>"
                     );
  StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<tr><td>Monit ID</td><td>%s</td></tr>",
                      &DAT_004a5cc8);
  StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<tr><td>Host</td><td>%s</td></tr>",
                      *DAT_004a5da0);
  StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<tr><td>Process id</td><td>%d</td></tr>",
                      uVar3);
  StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                      "<tr><td>Effective user running Monit</td><td>%s</td></tr>",DAT_004a5e28);
  StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<tr><td>Controlfile</td><td>%s</td></tr>",
                      DAT_004a5c98);
  if (DAT_004a5ca0 != 0) {
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<tr><td>Logfile</td><td>%s</td></tr>");
  }
  StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<tr><td>Pidfile</td><td>%s</td></tr>",
                      DAT_004a5ca8);
  StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<tr><td>State file</td><td>%s</td></tr>",
                      DAT_004a5cb8);
  pcVar4 = "False";
  if (Run != '\0') {
    pcVar4 = "True";
  }
  StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<tr><td>Debug</td><td>%s</td></tr>",pcVar4);
  pcVar4 = "False";
  if ((DAT_004a5c92 & 8) != 0) {
    pcVar4 = "True";
  }
  StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<tr><td>Log</td><td>%s</td></tr>",pcVar4);
  pcVar4 = "False";
  if ((DAT_004a5c92 & 0x10) != 0) {
    pcVar4 = "True";
  }
  StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<tr><td>Use syslog</td><td>%s</td></tr>",
                      pcVar4);
  if (DAT_004a5da8 != 0) {
    if (DAT_004a5d7c < 0) {
      strcpy(acStack_100,"unlimited");
    }
    else {
      snprintf(acStack_100,0x100,"%d");
    }
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                        "<tr><td>Event queue</td><td>base directory %s with %d slots</td></tr>",
                        DAT_004a5da8,DAT_004a5d7c);
  }
  if (DAT_004a5e58 != (long *)0x0) {
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<tr><td>M/Monit server(s)</td><td>");
    for (plVar5 = DAT_004a5e58; uVar8 = *(undefined8 *)(param_2 + 0x30), plVar5 != (long *)0x0;
        plVar5 = (long *)plVar5[10]) {
      uVar9 = *(undefined8 *)*plVar5;
      local_160 = 0;
      local_158 = 0;
      local_156 = 0;
      uVar7 = Str_time2str((double)(int)plVar5[9],&local_160);
      StringBuffer_append(uVar8,"%s with timeout %s",uVar9,uVar7);
      if (((DAT_004a5c92 >> 9 & 1) != 0) && (*(long *)(*plVar5 + 0x10) != 0)) {
        StringBuffer_append(*(undefined8 *)(param_2 + 0x30)," with credentials");
      }
      if (plVar5[10] != 0) {
        StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</td></tr><tr><td>&nbsp;</td><td>");
      }
    }
    StringBuffer_append(uVar8,"</td></tr>");
  }
  if (DAT_004a5e50 != (undefined8 *)0x0) {
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<tr><td>Mail server(s)</td><td>");
    for (puVar6 = DAT_004a5e50; puVar6 != (undefined8 *)0x0; puVar6 = (undefined8 *)puVar6[0xd]) {
      StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"%s:%d",*puVar6,
                          *(undefined4 *)(puVar6 + 1));
      if (puVar6[0xd] != 0) {
        StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</td></tr><tr><td>&nbsp;</td><td>");
      }
    }
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</td></tr>");
  }
  if (DAT_004a5e68 != (long *)0x0) {
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<tr><td>Default mail from</td><td>");
    if (*DAT_004a5e68 == 0) {
      StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"%s",DAT_004a5e68[1]);
    }
    else {
      StringBuffer_append(*(undefined8 *)(param_2 + 0x30),&DAT_00483a34,*DAT_004a5e68,
                          DAT_004a5e68[1]);
    }
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</td></tr>");
  }
  if (DAT_004a5e70 != (long *)0x0) {
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<tr><td>Default mail reply to</td><td>");
    if (*DAT_004a5e70 == 0) {
      StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"%s",DAT_004a5e70[1]);
    }
    else {
      StringBuffer_append(*(undefined8 *)(param_2 + 0x30),&DAT_00483a34,*DAT_004a5e70,
                          DAT_004a5e70[1]);
    }
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</td></tr>");
  }
  if (DAT_004a5e78 != 0) {
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                        "<tr><td>Default mail subject</td><td>%s</td></tr>");
  }
  if (DAT_004a5e80 != 0) {
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                        "<tr><td>Default mail message</td><td>%s</td></tr>");
  }
  uVar7 = *(undefined8 *)(param_2 + 0x30);
  uVar8 = Str_bytes2str((double)DAT_004a5d0c,acStack_100);
  StringBuffer_append(uVar7,"<tr><td>Limit for Send/Expect buffer</td><td>%s</td></tr>",uVar8);
  uVar7 = *(undefined8 *)(param_2 + 0x30);
  uVar8 = Str_bytes2str((double)DAT_004a5d10,acStack_100);
  StringBuffer_append(uVar7,"<tr><td>Limit for file content buffer</td><td>%s</td></tr>",uVar8);
  uVar7 = *(undefined8 *)(param_2 + 0x30);
  uVar8 = Str_bytes2str((double)DAT_004a5d14,acStack_100);
  StringBuffer_append(uVar7,"<tr><td>Limit for HTTP content buffer</td><td>%s</td></tr>",uVar8);
  uVar7 = *(undefined8 *)(param_2 + 0x30);
  uVar8 = Str_bytes2str((double)DAT_004a5d18,acStack_100);
  StringBuffer_append(uVar7,"<tr><td>Limit for program output</td><td>%s</td></tr>",uVar8);
  uVar7 = *(undefined8 *)(param_2 + 0x30);
  local_150 = 0;
  local_148 = 0;
  local_146 = 0;
  uVar8 = Str_time2str((double)DAT_004a5d1c,&local_150);
  StringBuffer_append(uVar7,"<tr><td>Limit for network timeout</td><td>%s</td></tr>",uVar8);
  uVar7 = *(undefined8 *)(param_2 + 0x30);
  local_140 = 0;
  local_138 = 0;
  local_136 = 0;
  uVar8 = Str_time2str((double)DAT_004a5d20,&local_140);
  StringBuffer_append(uVar7,"<tr><td>Limit for check program timeout</td><td>%s</td></tr>",uVar8);
  uVar7 = *(undefined8 *)(param_2 + 0x30);
  local_130 = 0;
  local_128 = 0;
  local_126 = 0;
  uVar8 = Str_time2str((double)DAT_004a5d24,&local_130);
  StringBuffer_append(uVar7,"<tr><td>Limit for service stop timeout</td><td>%s</td></tr>",uVar8);
  uVar7 = *(undefined8 *)(param_2 + 0x30);
  local_120 = 0;
  local_118 = 0;
  local_116 = 0;
  uVar8 = Str_time2str((double)DAT_004a5d28,&local_120);
  StringBuffer_append(uVar7,"<tr><td>Limit for service start timeout</td><td>%s</td></tr>",uVar8);
  uVar7 = *(undefined8 *)(param_2 + 0x30);
  local_110 = 0;
  local_108 = 0;
  local_106 = 0;
  uVar8 = Str_time2str((double)DAT_004a5d2c,&local_110);
  StringBuffer_append(uVar7,"<tr><td>Limit for service restart timeout</td><td>%s</td></tr>",uVar8);
  StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<tr><td>On reboot</td><td>%s</td></tr>",
                      (&onrebootnames)[DAT_004a5c95]);
  StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                      "<tr><td>Poll time</td><td>%d seconds with start delay %d seconds</td></tr>",
                      DAT_004a5d70,DAT_004a5d74);
  if ((DAT_004a5db0 & 1) != 0) {
    pcVar4 = DAT_004a5dc0;
    if (DAT_004a5dc0 == (char *)0x0) {
      pcVar4 = "Any/All";
    }
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                        "<tr><td>httpd bind address</td><td>%s</td></tr>",pcVar4);
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                        "<tr><td>httpd portnumber</td><td>%d</td></tr>",DAT_004a5db8);
  }
  if ((DAT_004a5db0 >> 1 & 1) != 0) {
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                        "<tr><td>httpd unix socket</td><td>%s</td></tr>",DAT_004a5e18);
  }
  pcVar4 = "False";
  if ((DAT_004a5db0 & 0x20) != 0) {
    pcVar4 = "True";
  }
  StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<tr><td>httpd signature</td><td>%s</td></tr>"
                      ,pcVar4);
  uVar8 = *(undefined8 *)(param_2 + 0x30);
  if ((DAT_004a5e20 == 0) || (cVar2 = Engine_hasAllow(), cVar2 == '\0')) {
    if (DAT_004a5e20 == 0) {
      cVar2 = Engine_hasAllow();
      pcVar4 = "No authentication";
      if (cVar2 != '\0') {
        pcVar4 = "Host/Net allow list";
      }
    }
    else {
      pcVar4 = "Basic Authentication";
    }
  }
  else {
    pcVar4 = "Basic Authentication and Host/Net allow list";
  }
  StringBuffer_append(uVar8,"<tr><td>httpd auth. style</td><td>%s</td></tr>",pcVar4);
  FUN_0042c888(param_2 + 0x30,DAT_004a5e48);
  StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</table>");
  cVar2 = FUN_0042c830(*(undefined8 *)(param_1 + 0x28));
  if (cVar2 == '\0') {
    lVar1 = param_2 + 0x38;
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<table id=\'buttons\'><tr>");
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                        "<td style=\'color:red;\'><form method=POST action=\'_runtime\'>Stop Monit http server? <input type=hidden name=\'securitytoken\' value=\'%s\'><input type=hidden name=\'action\' value=\'stop\'><input type=submit value=\'Go\'></form></td>"
                        ,lVar1);
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                        "<td><form method=POST action=\'_runtime\'>Force validate now? <input type=hidden name=\'securitytoken\' value=\'%s\'><input type=hidden name=\'action\' value=\'validate\'><input type=submit value=\'Go\'></form></td>"
                        ,lVar1);
    if (((DAT_004a5c92 >> 3 & 1) != 0) && ((DAT_004a5c92 >> 4 & 1) == 0)) {
      StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                          "<td><form method=POST action=\'_viewlog\'>View Monit logfile? <input type=hidden name=\'securitytoken\' value=\'%s\'><input type=submit value=\'Go\'></form></td>"
                          ,lVar1);
    }
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</tr></table>");
  }
  StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                      "</center></div></div><div id=\'footer\'>Copyright &copy; 2001-2018 <a href=\"http://tildeslash.com/\">Tildeslash</a>. All rights reserved. <span style=\'margin-left:5px;\'></span><a href=\"http://mmonit.com/monit/\">Monit web site</a> | <a href=\"http://mmonit.com/wiki/\">Monit Wiki</a> | <a href=\"http://mmonit.com/\">M/Monit</a></div></body></html>"
                     );
  return;
}

