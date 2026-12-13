// 功能：功能未能确认；可见对 LogCritical、abort 的调用。
// rea decompile_all
// name: FUN_004302c4
// address: 0x4302c4
// body: available
// range: 0x4302c4-0x431ca3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x430304 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004302c4(long param_1,long param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  undefined8 uVar5;
  char *pcVar6;
  undefined8 uVar7;
  __int32_t **pp_Var8;
  char *pcVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long *plVar12;
  long lVar13;
  undefined4 *puVar14;
  undefined8 *puVar15;
  byte *pbVar16;
  undefined1 *puVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined *puVar20;
  undefined8 local_730;
  undefined2 local_728;
  undefined8 local_720;
  undefined2 local_718;
  undefined8 local_710;
  undefined2 local_708;
  undefined8 local_700;
  undefined2 local_6f8;
  undefined8 local_6f0;
  undefined2 local_6e8;
  undefined8 local_6e0;
  undefined2 local_6d8;
  undefined8 local_6d0;
  undefined2 local_6c8;
  undefined8 local_6c0;
  undefined2 local_6b8;
  undefined8 local_6b0;
  undefined2 local_6a8;
  undefined8 local_6a0;
  undefined2 local_698;
  undefined1 local_696;
  undefined8 local_690;
  undefined2 local_688;
  undefined1 local_686;
  undefined8 local_680;
  undefined2 local_678;
  undefined1 local_676;
  undefined8 local_670;
  undefined2 local_668;
  undefined1 local_666;
  undefined8 local_660;
  undefined2 local_658;
  undefined1 local_656;
  undefined8 local_650;
  undefined2 local_648;
  undefined1 local_646;
  undefined8 local_640;
  undefined2 local_638;
  undefined1 local_636;
  undefined8 local_630;
  undefined2 local_628;
  undefined1 local_626;
  undefined8 local_620;
  undefined2 local_618;
  undefined1 local_616;
  undefined8 local_610;
  undefined2 local_608;
  undefined1 local_606;
  undefined1 auStack_600 [256];
  undefined1 auStack_500 [256];
  undefined1 auStack_400 [256];
  undefined1 auStack_300 [256];
  undefined1 auStack_200 [256];
  undefined8 local_100 [32];
  
  if (param_3 == (undefined8 *)0x0) {
    LogCritical("AssertException: s at %s:%d\naborting..\n","src/http/cervlet.c",0x41c);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_0042c860(*(undefined8 *)(param_2 + 0x30),*param_3,*param_3,DAT_004a5d70);
  StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                      "<h2>%s status</h2><table id=\'status-table\'><tr><th width=\'30%%\'>Parameter</th><th width=\'70%%\'>Value</th></tr><tr><td>Name</td><td>%s</td></tr>"
                      ,(&servicetypes)[*(byte *)((long)param_3 + 0x11)],*param_3);
  cVar3 = *(char *)((long)param_3 + 0x11);
  if (cVar3 == '\x03') {
    pcVar6 = "Pid file";
    if (param_3[0x17] != 0) {
      pcVar6 = "Match";
    }
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<tr><td>%s</td><td>%s</td></tr>",pcVar6,
                        param_3[0x37]);
  }
  else {
    if (cVar3 == '\x04') {
      uVar5 = param_3[0x37];
      pcVar6 = "<tr><td>Address</td><td>%s</td></tr>";
    }
    else if (cVar3 == '\b') {
      pcVar6 = "<tr><td>Interface</td><td>%s</td></tr>";
      uVar5 = param_3[0x37];
    }
    else {
      if (cVar3 == '\x05') goto LAB_0043038c;
      pcVar6 = "<tr><td>Path</td><td>%s</td></tr>";
      uVar5 = param_3[0x37];
    }
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),pcVar6,uVar5);
  }
LAB_0043038c:
  uVar11 = *(undefined8 *)(param_2 + 0x30);
  uVar5 = FUN_0042ed88(1,param_3,auStack_600);
  StringBuffer_append(uVar11,"<tr><td>Status</td><td>%s</td></tr>",uVar5);
  for (puVar15 = servicegrouplist; puVar15 != (undefined8 *)0x0; puVar15 = (undefined8 *)puVar15[2])
  {
    for (plVar12 = *(long **)(puVar15[1] + 8); plVar12 != (long *)0x0; plVar12 = (long *)plVar12[1])
    {
      if ((undefined8 *)*plVar12 == param_3) {
        StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                            "<tr><td>Group</td><td class=\'blue-text\'>%s</td></tr>",*puVar15);
      }
    }
  }
  uVar11 = *(undefined8 *)(param_2 + 0x30);
  uVar5 = FUN_0042ecb4(1,param_3,auStack_600);
  StringBuffer_append(uVar11,"<tr><td>Monitoring status</td><td>%s</td></tr>",uVar5);
  StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<tr><td>Monitoring mode</td><td>%s</td></tr>"
                      ,*(undefined8 *)(modenames + (ulong)*(byte *)((long)param_3 + 0x13) * 8));
  StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<tr><td>On reboot</td><td>%s</td></tr>",
                      (&onrebootnames)[*(byte *)((long)param_3 + 0x14)]);
  for (plVar12 = (long *)param_3[0xb]; plVar12 != (long *)0x0; plVar12 = (long *)plVar12[1]) {
    if (*plVar12 != 0) {
      StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                          "<tr><td>Depends on service </td><td> <a href=%s> %s </a></td></tr>",
                          *plVar12);
    }
  }
  lVar13 = param_3[7];
  if (lVar13 != 0) {
    uVar11 = *(undefined8 *)(param_2 + 0x30);
    memset(auStack_500,0,0x100);
    uVar5 = Util_commandDescription(lVar13,auStack_500);
    StringBuffer_append(uVar11,"<tr><td>Start program</td><td>\'%s\'",uVar5);
    if (*(char *)(param_3[7] + 0x202) != '\0') {
      StringBuffer_append(*(undefined8 *)(param_2 + 0x30)," as uid %d",
                          *(undefined4 *)(param_3[7] + 0x204));
    }
    if (*(char *)(param_3[7] + 0x203) != '\0') {
      StringBuffer_append(*(undefined8 *)(param_2 + 0x30)," as gid %d",
                          *(undefined4 *)(param_3[7] + 0x208));
    }
    uVar11 = *(undefined8 *)(param_2 + 0x30);
    local_6a0 = 0;
    local_698 = 0;
    local_696 = 0;
    uVar5 = Str_time2str((double)*(uint *)(param_3[7] + 0x20c),&local_6a0);
    StringBuffer_append(uVar11," timeout %s",uVar5);
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</td></tr>");
  }
  lVar13 = param_3[8];
  if (lVar13 != 0) {
    uVar11 = *(undefined8 *)(param_2 + 0x30);
    memset(auStack_400,0,0x100);
    uVar5 = Util_commandDescription(lVar13,auStack_400);
    StringBuffer_append(uVar11,"<tr><td>Stop program</td><td>\'%s\'",uVar5);
    if (*(char *)(param_3[8] + 0x202) != '\0') {
      StringBuffer_append(*(undefined8 *)(param_2 + 0x30)," as uid %d",
                          *(undefined4 *)(param_3[8] + 0x204));
    }
    if (*(char *)(param_3[8] + 0x203) != '\0') {
      StringBuffer_append(*(undefined8 *)(param_2 + 0x30)," as gid %d",
                          *(undefined4 *)(param_3[8] + 0x208));
    }
    uVar11 = *(undefined8 *)(param_2 + 0x30);
    local_690 = 0;
    local_688 = 0;
    local_686 = 0;
    uVar5 = Str_time2str((double)*(uint *)(param_3[8] + 0x20c),&local_690);
    StringBuffer_append(uVar11," timeout %s",uVar5);
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</td></tr>");
  }
  lVar13 = param_3[9];
  if (lVar13 != 0) {
    uVar11 = *(undefined8 *)(param_2 + 0x30);
    memset(auStack_300,0,0x100);
    uVar5 = Util_commandDescription(lVar13,auStack_300);
    StringBuffer_append(uVar11,"<tr><td>Restart program</td><td>\'%s\'",uVar5);
    if (*(char *)(param_3[9] + 0x202) != '\0') {
      StringBuffer_append(*(undefined8 *)(param_2 + 0x30)," as uid %d",
                          *(undefined4 *)(param_3[9] + 0x204));
    }
    if (*(char *)(param_3[9] + 0x203) != '\0') {
      StringBuffer_append(*(undefined8 *)(param_2 + 0x30)," as gid %d",
                          *(undefined4 *)(param_3[9] + 0x208));
    }
    uVar11 = *(undefined8 *)(param_2 + 0x30);
    local_680 = 0;
    local_678 = 0;
    local_676 = 0;
    uVar5 = Str_time2str((double)*(uint *)(param_3[9] + 0x20c),&local_680);
    StringBuffer_append(uVar11," timeout %s",uVar5);
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</td></tr>");
  }
  if (*(char *)(param_3 + 4) == '\0') goto LAB_004306d4;
  StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<tr><td>Check service</td><td>");
  cVar3 = *(char *)(param_3 + 4);
  if (cVar3 == '\x01') {
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"every %d cycle",
                        *(undefined4 *)(param_3 + 6));
  }
  else {
    if (cVar3 == '\x02') {
      uVar5 = param_3[6];
      pcVar6 = "every <code>\"%s\"</code>";
    }
    else {
      if (cVar3 != '\x03') goto LAB_004306c4;
      pcVar6 = "not every <code>\"%s\"</code>";
      uVar5 = param_3[6];
    }
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),pcVar6,uVar5);
  }
LAB_004306c4:
  StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</td></tr>");
LAB_004306d4:
  FUN_0042d490(1,param_2,param_3);
  for (puVar14 = (undefined4 *)param_3[0xd]; puVar14 != (undefined4 *)0x0;
      puVar14 = *(undefined4 **)(puVar14 + 4)) {
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                        "<tr class=\'rule\'><td>Timeout</td><td>If restarted %d times within %d cycle(s) then "
                        ,*puVar14,puVar14[1]);
    Util_printAction(**(undefined8 **)(puVar14 + 2),*(undefined8 *)(param_2 + 0x30));
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</td></tr>");
  }
  for (puVar15 = (undefined8 *)param_3[0x1e]; puVar15 != (undefined8 *)0x0;
      puVar15 = (undefined8 *)puVar15[1]) {
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<tr class=\'rule\'><td>Existence</td><td>")
    ;
    Util_printRule(*(undefined8 *)(param_2 + 0x30),*puVar15,"If doesn\'t exist");
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</td></tr>");
  }
  for (puVar15 = (undefined8 *)param_3[0x1f]; puVar15 != (undefined8 *)0x0;
      puVar15 = (undefined8 *)puVar15[1]) {
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                        "<tr class=\'rule\'><td>Non-Existence</td><td>");
    Util_printRule(*(undefined8 *)(param_2 + 0x30),*puVar15,"If exist");
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</td></tr>");
  }
  for (lVar13 = param_3[0x10]; lVar13 != 0; lVar13 = *(long *)(lVar13 + 0xb8)) {
    if (*(char *)(lVar13 + 0x11) == '\x02') {
      pcVar6 = "<tr class=\'rule\'><td>Ping4</td><td>";
    }
    else if (*(char *)(lVar13 + 0x11) == '\x03') {
      pcVar6 = "<tr class=\'rule\'><td>Ping6</td><td>";
    }
    else {
      pcVar6 = "<tr class=\'rule\'><td>Ping</td><td>";
    }
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),pcVar6);
    uVar11 = *(undefined8 *)(param_2 + 0x30);
    uVar2 = *(undefined4 *)(lVar13 + 4);
    uVar1 = *(undefined4 *)(lVar13 + 8);
    local_610 = 0;
    local_608 = 0;
    local_606 = 0;
    uVar18 = *(undefined8 *)(lVar13 + 0xb0);
    uVar5 = Str_time2str((double)*(int *)(lVar13 + 0xc),&local_610);
    pcVar6 = *(char **)(lVar13 + 0x20);
    if (pcVar6 == (char *)0x0) {
      pcVar9 = "";
      pcVar6 = "";
    }
    else {
      pcVar9 = " via address ";
    }
    Util_printRule(uVar11,uVar18,"If failed [count %d size %d with timeout %s%s%s]",uVar1,uVar2,
                   uVar5,pcVar9,pcVar6);
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</td></tr>");
  }
  for (puVar15 = (undefined8 *)param_3[0x12]; puVar15 != (undefined8 *)0x0;
      puVar15 = (undefined8 *)puVar15[0x2b]) {
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<tr class=\'rule\'><td>Port</td><td>");
    uVar5 = StringBuffer_create(0x40);
    uVar2 = *(undefined4 *)(puVar15 + 1);
    uVar18 = *puVar15;
    local_100[0] = uVar5;
    uVar11 = Util_portRequestDescription(puVar15);
    StringBuffer_append(uVar5,"If failed [%s]:%d%s",uVar18,uVar2,uVar11);
    if (puVar15[0xb] != 0) {
      StringBuffer_append(local_100[0]," via address %s");
    }
    uVar5 = local_100[0];
    uVar11 = Util_portTypeDescription(puVar15);
    uVar18 = Util_portIpDescription(puVar15);
    uVar7 = *(undefined8 *)puVar15[0x29];
    local_620 = 0;
    local_618 = 0;
    local_616 = 0;
    uVar19 = Str_time2str((double)*(int *)(puVar15 + 0x1d),&local_620);
    StringBuffer_append(uVar5," type %s/%s protocol %s with timeout %s",uVar11,uVar18,uVar7,uVar19);
    if (1 < *(int *)((long)puVar15 + 0xec)) {
      StringBuffer_append(local_100[0]," and retry %d times");
    }
    uVar18 = puVar15[0x21];
    uVar11 = *(undefined8 *)(param_2 + 0x30);
    uVar5 = StringBuffer_toString(local_100[0]);
    Util_printRule(uVar11,uVar18,"%s",uVar5);
    StringBuffer_free(local_100);
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</td></tr>");
  }
  for (lVar13 = param_3[0x13]; lVar13 != 0; lVar13 = *(long *)(lVar13 + 0x158)) {
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                        "<tr class=\'rule\'><td>Unix Socket</td><td>");
    uVar5 = *(undefined8 *)(param_2 + 0x30);
    uVar18 = *(undefined8 *)(lVar13 + 8);
    uVar11 = *(undefined8 *)(lVar13 + 0x108);
    if (*(int *)(lVar13 + 0xec) < 2) {
      uVar19 = Util_portTypeDescription(lVar13);
      uVar10 = **(undefined8 **)(lVar13 + 0x148);
      local_630 = 0;
      local_628 = 0;
      local_626 = 0;
      uVar7 = Str_time2str((double)*(int *)(lVar13 + 0xe8),&local_630);
      Util_printRule(uVar5,uVar11,"If failed %s type %s protocol %s with timeout %s",uVar18,uVar19,
                     uVar10,uVar7);
    }
    else {
      uVar19 = Util_portTypeDescription(lVar13);
      uVar10 = **(undefined8 **)(lVar13 + 0x148);
      local_640 = 0;
      local_638 = 0;
      local_636 = 0;
      uVar7 = Str_time2str((double)*(int *)(lVar13 + 0xe8),&local_640);
      Util_printRule(uVar5,uVar11,
                     "If failed %s type %s protocol %s with timeout %s and retry %d time(s)",uVar18,
                     uVar19,uVar10,uVar7,*(undefined4 *)(lVar13 + 0xec));
    }
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</td></tr>");
  }
  if (param_3[0x11] != 0) {
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                        "<tr class=\'rule\'><td>Permissions</td><td>");
    pcVar6 = (char *)param_3[0x11];
    if (*pcVar6 == '\0') {
      Util_printRule(*(undefined8 *)(param_2 + 0x30),*(undefined8 *)(pcVar6 + 8),"If failed %o",
                     *(undefined4 *)(pcVar6 + 4));
    }
    else {
      Util_printRule(*(undefined8 *)(param_2 + 0x30),*(undefined8 *)(pcVar6 + 8),"If changed");
    }
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</td></tr>");
  }
  if (param_3[0x20] != 0) {
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<tr class=\'rule\'><td>UID</td><td>");
    Util_printRule(*(undefined8 *)(param_2 + 0x30),*(undefined8 *)((undefined4 *)param_3[0x20] + 2),
                   "If failed %d",*(undefined4 *)param_3[0x20]);
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</td></tr>");
  }
  if (param_3[0x21] != 0) {
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<tr class=\'rule\'><td>EUID</td><td>");
    Util_printRule(*(undefined8 *)(param_2 + 0x30),*(undefined8 *)((undefined4 *)param_3[0x21] + 2),
                   "If failed %d",*(undefined4 *)param_3[0x21]);
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</td></tr>");
  }
  for (puVar15 = (undefined8 *)param_3[0x23]; puVar15 != (undefined8 *)0x0;
      puVar15 = (undefined8 *)puVar15[2]) {
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                        "<tr class=\'rule\'><td>Security attribute</td><td>");
    Util_printRule(*(undefined8 *)(param_2 + 0x30),puVar15[1],"If failed %s",*puVar15);
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</td></tr>");
  }
  if (param_3[0x22] != 0) {
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<tr class=\'rule\'><td>GID</td><td>");
    Util_printRule(*(undefined8 *)(param_2 + 0x30),*(undefined8 *)((undefined4 *)param_3[0x22] + 2),
                   "If failed %d",*(undefined4 *)param_3[0x22]);
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</td></tr>");
  }
  for (lVar13 = param_3[0x19]; lVar13 != 0; lVar13 = *(long *)(lVar13 + 0x20)) {
    pp_Var8 = __ctype_toupper_loc();
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<tr class=\'rule\'><td>%c%s</td><td>",
                        (*pp_Var8)[(byte)*(&timestampnames)[*(byte *)(lVar13 + 2)]]);
    if (*(char *)(lVar13 + 1) == '\0') {
      uVar11 = *(undefined8 *)(param_2 + 0x30);
      uVar18 = *(undefined8 *)(lVar13 + 0x18);
      puVar20 = (&operatornames)[*(byte *)(lVar13 + 3)];
      local_650 = 0;
      local_648 = 0;
      local_646 = 0;
      uVar5 = Str_time2str((double)*(ulong *)(lVar13 + 8) * 1000.0,&local_650);
      Util_printRule(uVar11,uVar18,"If %s %s",puVar20,uVar5);
    }
    else {
      Util_printRule(*(undefined8 *)(param_2 + 0x30),*(undefined8 *)(lVar13 + 0x18),"If changed");
    }
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</td></tr>");
  }
  for (puVar15 = (undefined8 *)param_3[0x1d]; puVar15 != (undefined8 *)0x0;
      puVar15 = (undefined8 *)puVar15[1]) {
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                        "<tr class=\'rule\'><td>Filesystem flags</td><td>");
    Util_printRule(*(undefined8 *)(param_2 + 0x30),*puVar15,"If changed");
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</td></tr>");
  }
  for (pcVar6 = (char *)param_3[0xf]; pcVar6 != (char *)0x0; pcVar6 = *(char **)(pcVar6 + 0x20)) {
    cVar3 = *pcVar6;
    if (cVar3 == '\n') {
      pcVar9 = "<tr class=\'rule\'><td>Inodes usage limit</td><td>";
LAB_00431100:
      StringBuffer_append(*(undefined8 *)(param_2 + 0x30),pcVar9);
      lVar13 = *(long *)(pcVar6 + 8);
      uVar4 = (uint)(byte)pcVar6[1];
      if (lVar13 < 0) {
LAB_004311e4:
        Util_printRule((double)*(float *)(pcVar6 + 0x10),*(undefined8 *)(param_2 + 0x30),
                       *(undefined8 *)(pcVar6 + 0x18),"If %s %.1f%%",(&operatornames)[(int)uVar4]);
      }
      else {
        puVar20 = (&operatornames)[(int)(uint)(byte)pcVar6[1]];
        pcVar9 = "If %s %lld";
LAB_00431120:
        uVar5 = *(undefined8 *)(param_2 + 0x30);
        uVar11 = *(undefined8 *)(pcVar6 + 0x18);
LAB_00431128:
        Util_printRule(uVar5,uVar11,pcVar9,puVar20,lVar13);
      }
      StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</td></tr>");
    }
    else {
      if (cVar3 == '\v') {
        pcVar9 = "<tr class=\'rule\'><td>Inodes free limit</td><td>";
        goto LAB_00431100;
      }
      if (cVar3 == '\f') {
        StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                            "<tr class=\'rule\'><td>Space usage limit</td><td>");
        lVar13 = *(long *)(pcVar6 + 8);
        uVar4 = (uint)(byte)pcVar6[1];
        if (-1 < lVar13) {
          uVar5 = *(undefined8 *)(param_2 + 0x30);
          uVar11 = *(undefined8 *)(pcVar6 + 0x18);
          puVar20 = (&operatornames)[(int)(uint)(byte)pcVar6[1]];
          puVar15 = &local_6e0;
          local_6e0 = 0;
          local_6d8 = 0;
LAB_00431180:
          lVar13 = Str_bytes2str((double)lVar13,puVar15);
          pcVar9 = "If %s %s";
          goto LAB_00431128;
        }
        goto LAB_004311e4;
      }
      if (cVar3 == '\r') {
        StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                            "<tr class=\'rule\'><td>Space free limit</td><td>");
        lVar13 = *(long *)(pcVar6 + 8);
        uVar4 = (uint)(byte)pcVar6[1];
        if (-1 < lVar13) {
          puVar20 = (&operatornames)[(int)(uint)(byte)pcVar6[1]];
          puVar15 = &local_6d0;
          local_6c8 = 0;
          uVar5 = *(undefined8 *)(param_2 + 0x30);
          uVar11 = *(undefined8 *)(pcVar6 + 0x18);
          local_6d0 = 0;
          goto LAB_00431180;
        }
        goto LAB_004311e4;
      }
      if (cVar3 == '\x15') {
        StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                            "<tr class=\'rule\'><td>Read limit</td><td>");
        uVar5 = *(undefined8 *)(param_2 + 0x30);
        uVar11 = *(undefined8 *)(pcVar6 + 0x18);
        local_6c0 = 0;
        local_6b8 = 0;
        puVar20 = (&operatornames)[(byte)pcVar6[1]];
        lVar13 = Str_bytes2str((double)*(long *)(pcVar6 + 8),&local_6c0);
        pcVar9 = "If read %s %s/s";
        goto LAB_00431128;
      }
      if (cVar3 == '\x16') {
        StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                            "<tr class=\'rule\'><td>Read limit</td><td>");
        pcVar9 = "If read %s %llu operations/s";
        lVar13 = *(long *)(pcVar6 + 8);
        puVar20 = (&operatornames)[(byte)pcVar6[1]];
        goto LAB_00431120;
      }
      if (cVar3 == '\x17') {
        StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                            "<tr class=\'rule\'><td>Write limit</td><td>");
        uVar5 = *(undefined8 *)(param_2 + 0x30);
        uVar11 = *(undefined8 *)(pcVar6 + 0x18);
        local_6b0 = 0;
        local_6a8 = 0;
        puVar20 = (&operatornames)[(byte)pcVar6[1]];
        lVar13 = Str_bytes2str((double)*(long *)(pcVar6 + 8),&local_6b0);
        pcVar9 = "If write %s %s/s";
        goto LAB_00431128;
      }
      if (cVar3 == '\x18') {
        StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                            "<tr class=\'rule\'><td>Write limit</td><td>");
        pcVar9 = "If write %s %llu operations/s";
        lVar13 = *(long *)(pcVar6 + 8);
        puVar20 = (&operatornames)[(byte)pcVar6[1]];
        goto LAB_00431120;
      }
      if (cVar3 == '\x19') {
        StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                            "<tr class=\'rule\'><td>Service time limit</td><td>");
        uVar5 = *(undefined8 *)(param_2 + 0x30);
        uVar11 = *(undefined8 *)(pcVar6 + 0x18);
        local_660 = 0;
        local_658 = 0;
        puVar20 = (&operatornames)[(byte)pcVar6[1]];
        local_656 = 0;
        lVar13 = Str_time2str((double)*(long *)(pcVar6 + 8),&local_660);
        pcVar9 = "If service time %s %s/operation";
        goto LAB_00431128;
      }
    }
  }
  for (lVar13 = param_3[0x15]; lVar13 != 0; lVar13 = *(long *)(lVar13 + 0x18)) {
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<tr class=\'rule\'><td>Size</td><td>");
    if (*(char *)(lVar13 + 1) == '\0') {
      Util_printRule(*(undefined8 *)(param_2 + 0x30),*(undefined8 *)(lVar13 + 0x10),
                     "If %s %llu byte(s)",(&operatornames)[*(byte *)(lVar13 + 2)],
                     *(undefined8 *)(lVar13 + 8));
    }
    else {
      Util_printRule(*(undefined8 *)(param_2 + 0x30),*(undefined8 *)(lVar13 + 0x10),"If changed");
    }
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</td></tr>");
  }
  for (puVar15 = (undefined8 *)param_3[0x24]; puVar15 != (undefined8 *)0x0;
      puVar15 = (undefined8 *)puVar15[1]) {
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                        "<tr class=\'rule\'><td>Link status</td><td>");
    Util_printRule(*(undefined8 *)(param_2 + 0x30),*puVar15,"If failed");
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</td></tr>");
  }
  for (lVar13 = param_3[0x25]; lVar13 != 0; lVar13 = *(long *)(lVar13 + 0x18)) {
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                        "<tr class=\'rule\'><td>Link capacity</td><td>");
    Util_printRule(*(undefined8 *)(param_2 + 0x30),*(undefined8 *)(lVar13 + 0x10),"If changed");
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</td></tr>");
  }
  for (pbVar16 = (byte *)param_3[0x26]; pbVar16 != (byte *)0x0; pbVar16 = *(byte **)(pbVar16 + 0x10)
      ) {
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                        "<tr class=\'rule\'><td>Link saturation</td><td>");
    Util_printRule((double)*(float *)(pbVar16 + 4),*(undefined8 *)(param_2 + 0x30),
                   *(undefined8 *)(pbVar16 + 8),"If %s %.1f%%",(&operatornames)[*pbVar16]);
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</td></tr>");
  }
  for (pbVar16 = (byte *)param_3[0x27]; pbVar16 != (byte *)0x0; pbVar16 = *(byte **)(pbVar16 + 0x20)
      ) {
    if (*(int *)(pbVar16 + 4) == 1) {
      StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                          "<tr class=\'rule\'><td>Upload bytes</td><td>");
      uVar18 = *(undefined8 *)(param_2 + 0x30);
      uVar5 = *(undefined8 *)(pbVar16 + 0x18);
      local_700 = 0;
      local_6f8 = 0;
      puVar20 = (&operatornames)[*pbVar16];
      uVar11 = Str_bytes2str((double)*(ulong *)(pbVar16 + 0x10),&local_700);
      Util_printRule(uVar18,uVar5,"If %s %s/s",puVar20,uVar11);
    }
    else {
      StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                          "<tr class=\'rule\'><td>Total upload bytes</td><td>");
      uVar5 = *(undefined8 *)(pbVar16 + 0x18);
      uVar19 = *(undefined8 *)(param_2 + 0x30);
      local_6f0 = 0;
      local_6e8 = 0;
      puVar20 = (&operatornames)[*pbVar16];
      uVar11 = Str_bytes2str((double)*(ulong *)(pbVar16 + 0x10),&local_6f0);
      uVar2 = *(undefined4 *)(pbVar16 + 8);
      uVar18 = Util_timestr(*(undefined4 *)(pbVar16 + 4));
      Util_printRule(uVar19,uVar5,"If %s %s in last %d %s(s)",puVar20,uVar11,uVar2,uVar18);
    }
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</td></tr>");
  }
  for (pbVar16 = (byte *)param_3[0x28]; pbVar16 != (byte *)0x0; pbVar16 = *(byte **)(pbVar16 + 0x20)
      ) {
    if (*(int *)(pbVar16 + 4) == 1) {
      StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                          "<tr class=\'rule\'><td>Upload packets</td><td>");
      Util_printRule(*(undefined8 *)(param_2 + 0x30),*(undefined8 *)(pbVar16 + 0x18),
                     "If %s %lld packets/s",(&operatornames)[*pbVar16],
                     *(undefined8 *)(pbVar16 + 0x10));
    }
    else {
      StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                          "<tr class=\'rule\'><td>Total upload packets</td><td>");
      uVar5 = *(undefined8 *)(pbVar16 + 0x10);
      uVar11 = *(undefined8 *)(pbVar16 + 0x18);
      uVar19 = *(undefined8 *)(param_2 + 0x30);
      puVar20 = (&operatornames)[*pbVar16];
      uVar2 = *(undefined4 *)(pbVar16 + 8);
      uVar18 = Util_timestr(*(undefined4 *)(pbVar16 + 4));
      Util_printRule(uVar19,uVar11,"If %s %lld packets in last %d %s(s)",puVar20,uVar5,uVar2,uVar18)
      ;
    }
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</td></tr>");
  }
  for (pbVar16 = (byte *)param_3[0x29]; pbVar16 != (byte *)0x0; pbVar16 = *(byte **)(pbVar16 + 0x20)
      ) {
    if (*(int *)(pbVar16 + 4) == 1) {
      StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                          "<tr class=\'rule\'><td>Download bytes</td><td>");
      uVar18 = *(undefined8 *)(param_2 + 0x30);
      uVar5 = *(undefined8 *)(pbVar16 + 0x18);
      local_720 = 0;
      local_718 = 0;
      puVar20 = (&operatornames)[*pbVar16];
      uVar11 = Str_bytes2str((double)*(ulong *)(pbVar16 + 0x10),&local_720);
      Util_printRule(uVar18,uVar5,"If %s %s/s",puVar20,uVar11);
    }
    else {
      StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                          "<tr class=\'rule\'><td>Total download bytes</td><td>");
      uVar5 = *(undefined8 *)(pbVar16 + 0x18);
      uVar19 = *(undefined8 *)(param_2 + 0x30);
      local_710 = 0;
      local_708 = 0;
      puVar20 = (&operatornames)[*pbVar16];
      uVar11 = Str_bytes2str((double)*(ulong *)(pbVar16 + 0x10),&local_710);
      uVar2 = *(undefined4 *)(pbVar16 + 8);
      uVar18 = Util_timestr(*(undefined4 *)(pbVar16 + 4));
      Util_printRule(uVar19,uVar5,"If %s %s in last %d %s(s)",puVar20,uVar11,uVar2,uVar18);
    }
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</td></tr>");
  }
  for (pbVar16 = (byte *)param_3[0x2a]; pbVar16 != (byte *)0x0; pbVar16 = *(byte **)(pbVar16 + 0x20)
      ) {
    if (*(int *)(pbVar16 + 4) == 1) {
      StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                          "<tr class=\'rule\'><td>Download packets</td><td>");
      Util_printRule(*(undefined8 *)(param_2 + 0x30),*(undefined8 *)(pbVar16 + 0x18),
                     "If %s %lld packets/s",(&operatornames)[*pbVar16],
                     *(undefined8 *)(pbVar16 + 0x10));
    }
    else {
      StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                          "<tr class=\'rule\'><td>Total download packets</td><td>");
      uVar5 = *(undefined8 *)(pbVar16 + 0x10);
      uVar11 = *(undefined8 *)(pbVar16 + 0x18);
      uVar19 = *(undefined8 *)(param_2 + 0x30);
      puVar20 = (&operatornames)[*pbVar16];
      uVar2 = *(undefined4 *)(pbVar16 + 8);
      uVar18 = Util_timestr(*(undefined4 *)(pbVar16 + 4));
      Util_printRule(uVar19,uVar11,"If %s %lld packets in last %d %s(s)",puVar20,uVar5,uVar2,uVar18)
      ;
    }
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</td></tr>");
  }
  for (pbVar16 = (byte *)param_3[0x16]; pbVar16 != (byte *)0x0; pbVar16 = *(byte **)(pbVar16 + 0x18)
      ) {
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<tr class=\'rule\'><td>Uptime</td><td>");
    uVar18 = *(undefined8 *)(param_2 + 0x30);
    uVar5 = *(undefined8 *)(pbVar16 + 8);
    uVar11 = *(undefined8 *)(pbVar16 + 0x10);
    puVar20 = (&operatornames)[*pbVar16];
    memset(local_100,0,0x100);
    uVar5 = FUN_0042d3c0(uVar5,local_100);
    Util_printRule(uVar18,uVar11,"If %s %s",puVar20,uVar5);
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</td></tr>");
  }
  if (*(char *)((long)param_3 + 0x11) != '\x03') {
    for (lVar13 = param_3[0x18]; lVar13 != 0; lVar13 = *(long *)(lVar13 + 0x30)) {
      StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                          "<tr class=\'rule\'><td>Ignore content</td><td>");
      puVar20 = &DAT_00450d22;
      if (*(char *)(lVar13 + 1) != '\0') {
        puVar20 = &DAT_0046b797;
      }
      Util_printRule(*(undefined8 *)(param_2 + 0x30),*(undefined8 *)(lVar13 + 0x28),
                     "If content %s \"%s\"",puVar20,*(undefined8 *)(lVar13 + 8));
      StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</td></tr>");
    }
    for (lVar13 = param_3[0x17]; lVar13 != 0; lVar13 = *(long *)(lVar13 + 0x30)) {
      StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                          "<tr class=\'rule\'><td>Content match</td><td>");
      puVar20 = &DAT_00450d22;
      if (*(char *)(lVar13 + 1) != '\0') {
        puVar20 = &DAT_0046b797;
      }
      Util_printRule(*(undefined8 *)(param_2 + 0x30),*(undefined8 *)(lVar13 + 0x28),
                     "If content %s \"%s\"",puVar20,*(undefined8 *)(lVar13 + 8));
      StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</td></tr>");
    }
  }
  if (param_3[0xe] != 0) {
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<tr class=\'rule\'><td>Checksum</td><td>");
    lVar13 = param_3[0xe];
    if (*(char *)(lVar13 + 1) == '\0') {
      Util_printRule(*(undefined8 *)(param_2 + 0x30),*(undefined8 *)(lVar13 + 0x50),
                     "If failed %s(%s)",lVar13 + 8,
                     *(undefined8 *)(checksumnames + (long)(int)(uint)*(byte *)(lVar13 + 2) * 8));
    }
    else {
      Util_printRule(*(undefined8 *)(param_2 + 0x30),*(undefined8 *)(lVar13 + 0x50),"If changed %s",
                     *(undefined8 *)(checksumnames + (long)(int)(uint)*(byte *)(lVar13 + 2) * 8));
    }
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</td></tr>");
  }
  for (puVar15 = (undefined8 *)param_3[0x1a]; puVar15 != (undefined8 *)0x0;
      puVar15 = (undefined8 *)puVar15[1]) {
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<tr class=\'rule\'><td>PID</td><td>");
    Util_printRule(*(undefined8 *)(param_2 + 0x30),*puVar15,"If changed");
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</td></tr>");
  }
  for (puVar15 = (undefined8 *)param_3[0x1b]; puVar15 != (undefined8 *)0x0;
      puVar15 = (undefined8 *)puVar15[1]) {
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<tr class=\'rule\'><td>PPID</td><td>");
    Util_printRule(*(undefined8 *)(param_2 + 0x30),*puVar15,"If changed");
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</td></tr>");
  }
  if (*(char *)((long)param_3 + 0x11) == '\a') {
    uVar11 = *(undefined8 *)(param_2 + 0x30);
    local_670 = 0;
    local_668 = 0;
    local_666 = 0;
    uVar5 = Str_time2str((double)*(int *)(param_3[10] + 0x20),&local_670);
    StringBuffer_append(uVar11,
                        "<tr class=\'rule\'><td>Program timeout</td><td>Terminate the program if not finished within %s</td></tr>"
                        ,uVar5);
    for (lVar13 = param_3[0x1c]; lVar13 != 0; lVar13 = *(long *)(lVar13 + 0x10)) {
      StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                          "<tr class=\'rule\'><td>Test Exit value</td><td>");
      if (*(byte *)(lVar13 + 1) == 6) {
        Util_printRule(*(undefined8 *)(param_2 + 0x30),*(undefined8 *)(lVar13 + 8),
                       "If exit value changed");
      }
      else {
        Util_printRule(*(undefined8 *)(param_2 + 0x30),*(undefined8 *)(lVar13 + 8),
                       "If exit value %s %d",(&operatorshortnames)[(int)(uint)*(byte *)(lVar13 + 1)]
                       ,*(undefined4 *)(lVar13 + 4));
      }
      StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</td></tr>");
    }
  }
  puVar17 = (undefined1 *)param_3[0x14];
  do {
    if (puVar17 == (undefined1 *)0x0) {
      FUN_0042c888(param_2 + 0x30,param_3[0xc]);
      StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</table>");
      cVar3 = FUN_0042c830(*(undefined8 *)(param_1 + 0x28));
      if (cVar3 == '\0') {
        lVar13 = param_2 + 0x38;
        StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<table id=\'buttons\'><tr>");
        if (param_3[7] != 0) {
          StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                              "<td><form method=POST action=%s><input type=hidden name=\'securitytoken\' value=\'%s\'><input type=hidden value=\'start\' name=action><input type=submit value=\'Start service\'></form></td>"
                              ,*param_3,lVar13);
        }
        if (param_3[8] != 0) {
          StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                              "<td><form method=POST action=%s><input type=hidden name=\'securitytoken\' value=\'%s\'><input type=hidden value=\'stop\' name=action><input type=submit value=\'Stop service\'></form></td>"
                              ,*param_3,lVar13);
        }
        if (((param_3[7] != 0) && (param_3[8] != 0)) || (param_3[9] != 0)) {
          StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                              "<td><form method=POST action=%s><input type=hidden name=\'securitytoken\' value=\'%s\'><input type=hidden value=\'restart\' name=action><input type=submit value=\'Restart service\'></form></td>"
                              ,*param_3,lVar13);
        }
        if (*(char *)((long)param_3 + 0x12) == '\0') {
          pcVar6 = "monitor";
          pcVar9 = "Enable monitoring";
        }
        else {
          pcVar6 = "unmonitor";
          pcVar9 = "Disable monitoring";
        }
        StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                            "<td><form method=POST action=%s><input type=hidden name=\'securitytoken\' value=\'%s\'><input type=hidden value=\'%s\' name=action><input type=submit value=\'%s\'></form></td>"
                            ,*param_3,lVar13,pcVar6,pcVar9);
        StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</tr></table>");
      }
      StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                          "</center></div></div><div id=\'footer\'>Copyright &copy; 2001-2018 <a href=\"http://tildeslash.com/\">Tildeslash</a>. All rights reserved. <span style=\'margin-left:5px;\'></span><a href=\"http://mmonit.com/monit/\">Monit web site</a> | <a href=\"http://mmonit.com/wiki/\">Monit Wiki</a> | <a href=\"http://mmonit.com/\">M/Monit</a></div></body></html>"
                         );
      return;
    }
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<tr class=\'rule\'><td>");
    switch(*puVar17) {
    case 1:
      pcVar6 = "CPU usage limit";
      break;
    case 2:
      pcVar6 = "Memory usage limit";
      break;
    case 3:
      pcVar6 = "Memory amount limit";
      break;
    case 4:
      pcVar6 = "Load average (1min)";
      break;
    case 5:
      pcVar6 = "Load average (5min)";
      break;
    case 6:
      pcVar6 = "Load average (15min)";
      break;
    case 7:
      pcVar6 = "Children";
      break;
    case 8:
      pcVar6 = "Memory amount limit (incl. children)";
      break;
    case 9:
      pcVar6 = "Memory usage limit (incl. children)";
      break;
    default:
      goto switchD_00431a54_caseD_a;
    case 0xe:
      pcVar6 = "CPU user limit";
      break;
    case 0xf:
      pcVar6 = "CPU system limit";
      break;
    case 0x10:
      pcVar6 = "CPU wait limit";
      break;
    case 0x11:
      pcVar6 = "CPU usage limit (incl. children)";
      break;
    case 0x12:
      pcVar6 = "Swap usage limit";
      break;
    case 0x13:
      pcVar6 = "Swap amount limit";
      break;
    case 0x14:
      pcVar6 = "Threads";
      break;
    case 0x15:
    case 0x16:
      pcVar6 = "Disk read limit";
      break;
    case 0x17:
    case 0x18:
      pcVar6 = "Disk write limit";
    }
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),pcVar6);
switchD_00431a54_caseD_a:
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</td><td>");
    switch(*puVar17) {
    case 1:
    case 2:
    case 9:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
      pcVar6 = "If %s %.1f%%";
      uVar5 = *(undefined8 *)(puVar17 + 8);
      puVar20 = (&operatornames)[(byte)puVar17[1]];
      break;
    case 3:
    case 8:
    case 0x13:
      uVar11 = *(undefined8 *)(param_2 + 0x30);
      puVar20 = (&operatornames)[(byte)puVar17[1]];
      uVar18 = *(undefined8 *)(puVar17 + 0x10);
      uVar5 = Str_bytes2str(*(undefined8 *)(puVar17 + 8),auStack_200);
      pcVar6 = "If %s %s";
      goto LAB_00431bcc;
    case 4:
    case 5:
    case 6:
      pcVar6 = "If %s %.1f";
      uVar5 = *(undefined8 *)(puVar17 + 8);
      puVar20 = (&operatornames)[(byte)puVar17[1]];
      break;
    case 7:
    case 0x14:
      pcVar6 = "If %s %.0f";
      uVar5 = *(undefined8 *)(puVar17 + 8);
      puVar20 = (&operatornames)[(byte)puVar17[1]];
      break;
    default:
      goto switchD_00431a9c_caseD_a;
    case 0x15:
    case 0x17:
      uVar18 = *(undefined8 *)(puVar17 + 0x10);
      puVar20 = (&operatornames)[(byte)puVar17[1]];
      uVar11 = *(undefined8 *)(param_2 + 0x30);
      local_730 = 0;
      local_728 = 0;
      uVar5 = Str_bytes2str(*(undefined8 *)(puVar17 + 8),&local_730);
      pcVar6 = "if %s %s";
LAB_00431bcc:
      Util_printRule(uVar11,uVar18,pcVar6,puVar20,uVar5);
      goto switchD_00431a9c_caseD_a;
    case 0x16:
    case 0x18:
      pcVar6 = "if %s %.0f operations/s";
      uVar5 = *(undefined8 *)(puVar17 + 8);
      puVar20 = (&operatornames)[(byte)puVar17[1]];
    }
    Util_printRule(uVar5,*(undefined8 *)(param_2 + 0x30),*(undefined8 *)(puVar17 + 0x10),pcVar6,
                   puVar20);
switchD_00431a9c_caseD_a:
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</td></tr>");
    puVar17 = *(undefined1 **)(puVar17 + 0x18);
  } while( true );
}

