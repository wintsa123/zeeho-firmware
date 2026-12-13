// 功能：功能未能确认；可见对 Str_bytes2str、Str_time2str 的调用。
// rea decompile_all
// name: Util_printRunList
// address: 0x422e98
// body: available
// range: 0x422e98-0x4235fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int Util_printRunList(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  long *plVar4;
  undefined8 *puVar5;
  char *param1;
  undefined1 auStack_170 [16];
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
  char local_100 [256];
  
  puts("Runtime constants:");
  pcVar3 = (char *)FUN_0042219c(DAT_004a5c98);
  printf(" %-18s = %s\n","Control file",pcVar3);
  pcVar3 = (char *)FUN_0042219c(DAT_004a5ca0);
  printf(" %-18s = %s\n","Log file",pcVar3);
  pcVar3 = (char *)FUN_0042219c(DAT_004a5ca8);
  printf(" %-18s = %s\n","Pid file",pcVar3);
  pcVar3 = (char *)FUN_0042219c(DAT_004a5cb0);
  printf(" %-18s = %s\n","Id file",pcVar3);
  pcVar3 = (char *)FUN_0042219c(DAT_004a5cb8);
  printf(" %-18s = %s\n","State file",pcVar3);
  pcVar3 = "False";
  if (Run != '\0') {
    pcVar3 = "True";
  }
  printf(" %-18s = %s\n","Debug",pcVar3);
  pcVar3 = "False";
  if ((DAT_004a5c92 & 8) != 0) {
    pcVar3 = "True";
  }
  printf(" %-18s = %s\n","Log",pcVar3);
  pcVar3 = "False";
  if ((DAT_004a5c92 & 0x10) != 0) {
    pcVar3 = "True";
  }
  printf(" %-18s = %s\n","Use syslog",pcVar3);
  pcVar3 = "False";
  if ((DAT_004a5c92 & 4) != 0) {
    pcVar3 = "True";
  }
  printf(" %-18s = %s\n","Is Daemon",pcVar3);
  pcVar3 = "False";
  if ((DAT_004a5c92 & 0x80) != 0) {
    pcVar3 = "True";
  }
  printf(" %-18s = %s\n","Use process engine",pcVar3);
  printf(" %-18s = {\n","Limits");
  pcVar3 = (char *)Str_bytes2str((double)DAT_004a5d18,auStack_170);
  printf(" %-18s =   programOutput:     %s\n"," ",pcVar3);
  pcVar3 = (char *)Str_bytes2str((double)DAT_004a5d0c,auStack_170);
  printf(" %-18s =   sendExpectBuffer:  %s\n"," ",pcVar3);
  pcVar3 = (char *)Str_bytes2str((double)DAT_004a5d10,auStack_170);
  printf(" %-18s =   fileContentBuffer: %s\n"," ",pcVar3);
  pcVar3 = (char *)Str_bytes2str((double)DAT_004a5d14,auStack_170);
  printf(" %-18s =   httpContentBuffer: %s\n"," ",pcVar3);
  local_160 = 0;
  local_158 = 0;
  local_156 = 0;
  pcVar3 = (char *)Str_time2str((double)DAT_004a5d1c,&local_160);
  printf(" %-18s =   networkTimeout:    %s\n"," ",pcVar3);
  local_150 = 0;
  local_148 = 0;
  local_146 = 0;
  pcVar3 = (char *)Str_time2str((double)DAT_004a5d20,&local_150);
  printf(" %-18s =   programTimeout:    %s\n"," ",pcVar3);
  local_140 = 0;
  local_138 = 0;
  local_136 = 0;
  pcVar3 = (char *)Str_time2str((double)DAT_004a5d24,&local_140);
  printf(" %-18s =   stopTimeout:       %s\n"," ",pcVar3);
  local_130 = 0;
  local_128 = 0;
  local_126 = 0;
  pcVar3 = (char *)Str_time2str((double)DAT_004a5d28,&local_130);
  printf(" %-18s =   startTimeout:      %s\n"," ",pcVar3);
  local_120 = 0;
  local_118 = 0;
  local_116 = 0;
  pcVar3 = (char *)Str_time2str((double)DAT_004a5d2c,&local_120);
  printf(" %-18s =   restartTimeout:    %s\n"," ",pcVar3);
  printf(" %-18s = }\n"," ");
  printf(" %-18s = %s\n","On reboot",(&onrebootnames)[DAT_004a5c95]);
  printf(" %-18s = %d seconds with start delay %d seconds\n","Poll time",DAT_004a5d70,DAT_004a5d74);
  if (DAT_004a5da8 != (char *)0x0) {
    if (DAT_004a5d7c < 0) {
      strcpy(local_100,"unlimited");
    }
    else {
      snprintf(local_100,0x100,"%d");
    }
    printf(" %-18s = base directory %s with %s slots\n","Event queue",DAT_004a5da8,local_100);
  }
  if (DAT_004a5e58 != (long *)0x0) {
    printf(" %-18s = ","M/Monit(s)");
    for (plVar4 = DAT_004a5e58; plVar4 != (long *)0x0; plVar4 = (long *)plVar4[10]) {
      param1 = *(char **)*plVar4;
      local_110 = 0;
      local_108 = 0;
      local_106 = 0;
      pcVar3 = (char *)Str_time2str((double)(int)plVar4[9],&local_110);
      printf("%s with timeout %s",param1,pcVar3);
      if (((DAT_004a5c92 >> 9 & 1) != 0) && (*(long *)(*plVar4 + 0x10) != 0)) {
        printf(" with credentials");
      }
      if (plVar4[10] != 0) {
        printf(",\n                    = ");
      }
    }
    putchar(10);
  }
  if (DAT_004a5e50 != (undefined8 *)0x0) {
    printf(" %-18s = ","Mail server(s)");
    for (puVar5 = DAT_004a5e50; puVar5 != (undefined8 *)0x0; puVar5 = (undefined8 *)puVar5[0xd]) {
      printf("%s:%d",(char *)*puVar5,*(int *)(puVar5 + 1));
      if (puVar5[0xd] != 0) {
        printf(", ");
      }
    }
    local_100[0] = '\0';
    local_100[1] = '\0';
    local_100[2] = '\0';
    local_100[3] = '\0';
    local_100[4] = '\0';
    local_100[5] = '\0';
    local_100[6] = '\0';
    local_100[7] = '\0';
    local_100[8] = '\0';
    local_100[9] = '\0';
    local_100[10] = 0;
    pcVar3 = (char *)Str_time2str((double)DAT_004a5d80,local_100);
    printf(" with timeout %s",pcVar3);
    if (DAT_004a5e40 != (char *)0x0) {
      printf(" using \'%s\' as my hostname",DAT_004a5e40);
    }
    putchar(10);
  }
  if (DAT_004a5e68 != (undefined8 *)0x0) {
    if ((char *)*DAT_004a5e68 == (char *)0x0) {
      printf(" %-18s = %s\n","Mail from",(char *)DAT_004a5e68[1]);
    }
    else {
      printf(" %-18s = %s <%s>\n","Mail from",(char *)*DAT_004a5e68,(char *)DAT_004a5e68[1]);
    }
  }
  if (DAT_004a5e70 != (undefined8 *)0x0) {
    if ((char *)*DAT_004a5e70 == (char *)0x0) {
      printf(" %-18s = %s\n","Mail reply to",(char *)DAT_004a5e70[1]);
    }
    else {
      printf(" %-18s = %s <%s>\n","Mail reply to",(char *)*DAT_004a5e70,(char *)DAT_004a5e70[1]);
    }
  }
  if (DAT_004a5e78 != (char *)0x0) {
    printf(" %-18s = %s\n","Mail subject",DAT_004a5e78);
  }
  if (DAT_004a5e80 != (char *)0x0) {
    printf(" %-18s = %-.20s..(truncated)\n","Mail message",DAT_004a5e80);
  }
  pcVar3 = "False";
  if ((DAT_004a5db0 & 3) != 0) {
    pcVar3 = "True";
  }
  printf(" %-18s = %s\n","Start monit httpd",pcVar3);
  if ((DAT_004a5db0 & 3) != 0) {
    if ((DAT_004a5db0 & 1) != 0) {
      pcVar3 = DAT_004a5dc0;
      if (DAT_004a5dc0 == (char *)0x0) {
        pcVar3 = "Any/All";
      }
      printf(" %-18s = %s\n","httpd bind address",pcVar3);
      printf(" %-18s = %d\n","httpd portnumber",DAT_004a5db8);
    }
    if ((DAT_004a5db0 >> 1 & 1) != 0) {
      printf(" %-18s = %s\n","httpd unix socket",DAT_004a5e18);
    }
    pcVar3 = "Disabled";
    if ((DAT_004a5db0 & 0x20) != 0) {
      pcVar3 = "Enabled";
    }
    printf(" %-18s = %s\n","httpd signature",pcVar3);
    if ((DAT_004a5e20 == 0) || (cVar1 = Engine_hasAllow(), cVar1 == '\0')) {
      if (DAT_004a5e20 == 0) {
        cVar1 = Engine_hasAllow();
        pcVar3 = "No authentication!";
        if (cVar1 != '\0') {
          pcVar3 = "Host/Net allow list";
        }
      }
      else {
        pcVar3 = "Basic Authentication";
      }
    }
    else {
      pcVar3 = "Basic Authentication and Host/Net allow list";
    }
    printf(" %-18s = %s\n","httpd auth. style",pcVar3);
  }
  for (puVar5 = DAT_004a5e48; puVar5 != (undefined8 *)0x0; puVar5 = (undefined8 *)puVar5[7]) {
    pcVar3 = (char *)FUN_0042219c(*puVar5);
    printf(" %-18s = %s\n","Alert mail to",pcVar3);
    printf("   %-16s = ","Alert on");
    FUN_00422204(*(undefined4 *)(puVar5 + 6));
    if (*(uint *)((long)puVar5 + 0x34) != 0) {
      printf("   %-16s = %u cycles\n","Alert reminder",*(uint *)((long)puVar5 + 0x34));
    }
  }
  iVar2 = putchar(10);
  return iVar2;
}

