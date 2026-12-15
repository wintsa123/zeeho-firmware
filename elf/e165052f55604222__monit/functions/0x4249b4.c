// 功能：功能未能确认；可见对 LogCritical、abort 的调用。
// rea decompile_all
// name: Util_printService
// address: 0x4249b4
// body: available
// range: 0x4249b4-0x42629b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4249f4 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Util_printService(undefined8 *param_1)

{
  undefined4 uVar1;
  int param3;
  undefined4 uVar2;
  char cVar3;
  bool bVar4;
  char *pcVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *param1;
  char *pcVar9;
  undefined8 uVar10;
  int iVar11;
  undefined8 extraout_x8;
  undefined8 extraout_x8_00;
  undefined8 extraout_x9;
  undefined8 extraout_x9_00;
  byte *pbVar12;
  undefined1 *puVar13;
  int *piVar14;
  long lVar15;
  undefined8 *puVar16;
  long *plVar17;
  undefined8 uVar18;
  undefined *puVar19;
  undefined8 uVar20;
  undefined8 local_4d8;
  undefined8 local_4d0;
  undefined2 local_4c8;
  undefined8 local_4c0;
  undefined2 local_4b8;
  undefined8 local_4b0;
  undefined2 local_4a8;
  undefined8 local_4a0;
  undefined2 local_498;
  undefined1 local_496;
  undefined8 local_490;
  undefined2 local_488;
  undefined1 local_486;
  undefined8 local_480;
  undefined2 local_478;
  undefined1 local_476;
  undefined8 local_470;
  undefined2 local_468;
  undefined1 local_466;
  undefined8 local_460;
  undefined2 local_458;
  undefined1 local_456;
  undefined8 local_450;
  undefined2 local_448;
  undefined1 local_446;
  undefined8 local_440;
  undefined2 local_438;
  undefined1 local_436;
  undefined8 local_430;
  undefined2 local_428;
  undefined1 local_426;
  undefined8 local_420;
  undefined2 local_418;
  undefined1 local_416;
  undefined8 local_410;
  undefined2 local_408;
  undefined1 local_406;
  undefined8 local_400 [32];
  undefined1 auStack_300 [256];
  undefined1 auStack_200 [256];
  undefined1 auStack_100 [256];
  
  if (param_1 == (undefined8 *)0x0) {
    LogCritical("AssertException: s at %s:%d\naborting..\n","src/util.c",0x3ae);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_4d8 = StringBuffer_create(0x100);
  bVar4 = false;
  StringBuffer_append(local_4d8,"%s Name",(&servicetypes)[*(byte *)((long)param_1 + 0x11)]);
  pcVar5 = (char *)StringBuffer_toString();
  printf("%-21s = %s\n",pcVar5,(char *)*param_1);
  for (puVar16 = servicegrouplist; puVar16 != (undefined8 *)0x0; puVar16 = (undefined8 *)puVar16[2])
  {
    for (plVar17 = *(long **)(puVar16[1] + 8); plVar17 != (long *)0x0; plVar17 = (long *)plVar17[1])
    {
      if ((undefined8 *)*plVar17 == param_1) {
        if (bVar4) {
          printf(", %s");
        }
        else {
          bVar4 = true;
          printf(" %-20s = %s","Group",(char *)*puVar16);
        }
      }
    }
  }
  if (bVar4) {
    putchar(10);
  }
  cVar3 = *(char *)((long)param_1 + 0x11);
  if (cVar3 == '\x03') {
    pcVar9 = (char *)param_1[0x37];
    if (param_1[0x17] == 0) {
      pcVar5 = "Pid file";
    }
    else {
      pcVar5 = "Match";
    }
LAB_00424a8c:
    printf(" %-20s = %s\n",pcVar5,pcVar9);
  }
  else {
    if (cVar3 == '\x04') {
      pcVar5 = "Address";
      pcVar9 = (char *)param_1[0x37];
      goto LAB_00424a8c;
    }
    if (cVar3 == '\b') {
      pcVar5 = "Interface";
      pcVar9 = (char *)param_1[0x37];
      goto LAB_00424a8c;
    }
    if (cVar3 != '\x05') {
      pcVar5 = "Path";
      pcVar9 = (char *)param_1[0x37];
      goto LAB_00424a8c;
    }
  }
  printf(" %-20s = %s\n","Monitoring mode",
         *(char **)(modenames + (ulong)*(byte *)((long)param_1 + 0x13) * 8));
  printf(" %-20s = %s\n","On reboot",(&onrebootnames)[*(byte *)((long)param_1 + 0x14)]);
  lVar15 = param_1[7];
  if (lVar15 != 0) {
    memset(auStack_300,0,0x100);
    pcVar5 = (char *)Util_commandDescription(lVar15,auStack_300);
    printf(" %-20s = \'%s\'","Start program",pcVar5);
    if (*(char *)(param_1[7] + 0x202) != '\0') {
      printf(" as uid %d",*(int *)(param_1[7] + 0x204));
    }
    if (*(char *)(param_1[7] + 0x203) != '\0') {
      printf(" as gid %d",*(int *)(param_1[7] + 0x208));
    }
    local_4a0 = 0;
    local_498 = 0;
    local_496 = 0;
    pcVar5 = (char *)Str_time2str((double)*(uint *)(param_1[7] + 0x20c),&local_4a0);
    printf(" timeout %s",pcVar5);
    putchar(10);
  }
  lVar15 = param_1[8];
  if (lVar15 != 0) {
    memset(auStack_200,0,0x100);
    pcVar5 = (char *)Util_commandDescription(lVar15,auStack_200);
    printf(" %-20s = \'%s\'","Stop program",pcVar5);
    if (*(char *)(param_1[8] + 0x202) != '\0') {
      printf(" as uid %d",*(int *)(param_1[8] + 0x204));
    }
    if (*(char *)(param_1[8] + 0x203) != '\0') {
      printf(" as gid %d",*(int *)(param_1[8] + 0x208));
    }
    local_490 = 0;
    local_488 = 0;
    local_486 = 0;
    pcVar5 = (char *)Str_time2str((double)*(uint *)(param_1[8] + 0x20c),&local_490);
    printf(" timeout %s",pcVar5);
    putchar(10);
  }
  lVar15 = param_1[9];
  if (lVar15 != 0) {
    memset(auStack_100,0,0x100);
    pcVar5 = (char *)Util_commandDescription(lVar15,auStack_100);
    printf(" %-20s = \'%s\'","Restart program",pcVar5);
    if (*(char *)(param_1[9] + 0x202) != '\0') {
      printf(" as uid %d",*(int *)(param_1[9] + 0x204));
    }
    if (*(char *)(param_1[9] + 0x203) != '\0') {
      printf(" as gid %d",*(int *)(param_1[9] + 0x208));
    }
    local_480 = 0;
    local_478 = 0;
    local_476 = 0;
    pcVar5 = (char *)Str_time2str((double)*(uint *)(param_1[9] + 0x20c),&local_480);
    printf(" timeout %s",pcVar5);
    putchar(10);
  }
  for (puVar16 = (undefined8 *)param_1[0x1e]; puVar16 != (undefined8 *)0x0;
      puVar16 = (undefined8 *)puVar16[1]) {
    StringBuffer_clear(local_4d8);
    Util_printRule(local_4d8,*puVar16,"if does not exist");
    pcVar5 = (char *)StringBuffer_toString();
    printf(" %-20s = %s\n","Existence",pcVar5);
  }
  for (puVar16 = (undefined8 *)param_1[0x1f]; puVar16 != (undefined8 *)0x0;
      puVar16 = (undefined8 *)puVar16[1]) {
    StringBuffer_clear(local_4d8);
    Util_printRule(local_4d8,*puVar16,"if exist");
    pcVar5 = (char *)StringBuffer_toString();
    printf(" %-20s = %s\n","Non-Existence",pcVar5);
  }
  for (puVar16 = (undefined8 *)param_1[0xb]; puVar16 != (undefined8 *)0x0;
      puVar16 = (undefined8 *)puVar16[1]) {
    if ((char *)*puVar16 != (char *)0x0) {
      printf(" %-20s = %s\n","Depends on Service",(char *)*puVar16);
    }
  }
  for (puVar16 = (undefined8 *)param_1[0x1a]; puVar16 != (undefined8 *)0x0;
      puVar16 = (undefined8 *)puVar16[1]) {
    StringBuffer_clear(local_4d8);
    Util_printRule(local_4d8,*puVar16,"if changed");
    pcVar5 = (char *)StringBuffer_toString();
    printf(" %-20s = %s\n","Pid",pcVar5);
  }
  for (puVar16 = (undefined8 *)param_1[0x1b]; puVar16 != (undefined8 *)0x0;
      puVar16 = (undefined8 *)puVar16[1]) {
    StringBuffer_clear(local_4d8);
    Util_printRule(local_4d8,*puVar16,"if changed");
    pcVar5 = (char *)StringBuffer_toString();
    printf(" %-20s = %s\n","PPid",pcVar5);
  }
  for (puVar16 = (undefined8 *)param_1[0x1d]; puVar16 != (undefined8 *)0x0;
      puVar16 = (undefined8 *)puVar16[1]) {
    StringBuffer_clear(local_4d8);
    Util_printRule(local_4d8,*puVar16,"if changed");
    pcVar5 = (char *)StringBuffer_toString();
    printf(" %-20s = %s\n","Filesystem flags",pcVar5);
  }
  if (*(char *)((long)param_1 + 0x11) == '\a') {
    printf(" %-20s = ","Program timeout");
    local_470 = 0;
    local_468 = 0;
    local_466 = 0;
    pcVar5 = (char *)Str_time2str((double)*(int *)(param_1[10] + 0x20),&local_470);
    printf("terminate the program if not finished within %s\n",pcVar5);
    for (lVar15 = param_1[0x1c]; lVar15 != 0; lVar15 = *(long *)(lVar15 + 0x10)) {
      StringBuffer_clear(local_4d8);
      if (*(byte *)(lVar15 + 1) == 6) {
        Util_printRule(local_4d8,*(undefined8 *)(lVar15 + 8),"if exit value changed");
      }
      else {
        Util_printRule(local_4d8,*(undefined8 *)(lVar15 + 8),"if exit value %s %d",
                       (&operatorshortnames)[(int)(uint)*(byte *)(lVar15 + 1)],
                       *(undefined4 *)(lVar15 + 4));
      }
      pcVar5 = (char *)StringBuffer_toString();
      printf(" %-20s = %s\n","Status",pcVar5);
    }
  }
  if ((param_1[0xe] != 0) && (*(long *)(param_1[0xe] + 0x50) != 0)) {
    StringBuffer_clear(local_4d8);
    lVar15 = param_1[0xe];
    if (*(char *)(lVar15 + 1) == '\0') {
      Util_printRule(local_4d8,*(undefined8 *)(lVar15 + 0x50),"if failed %s(%s)",lVar15 + 8,
                     *(undefined8 *)(checksumnames + (long)(int)(uint)*(byte *)(lVar15 + 2) * 8));
    }
    else {
      Util_printRule(local_4d8,*(undefined8 *)(lVar15 + 0x50),"if changed %s",
                     *(undefined8 *)(checksumnames + (long)(int)(uint)*(byte *)(lVar15 + 2) * 8));
    }
    pcVar5 = (char *)StringBuffer_toString();
    printf(" %-20s = %s\n","Checksum",pcVar5);
  }
  if ((param_1[0x11] != 0) && (*(long *)(param_1[0x11] + 8) != 0)) {
    StringBuffer_clear(local_4d8);
    pcVar5 = (char *)param_1[0x11];
    if (*pcVar5 == '\0') {
      Util_printRule(local_4d8,*(undefined8 *)(pcVar5 + 8),"if failed %04o",
                     *(undefined4 *)(pcVar5 + 4));
    }
    else {
      Util_printRule(local_4d8,*(undefined8 *)(pcVar5 + 8),"if changed");
    }
    pcVar5 = (char *)StringBuffer_toString();
    printf(" %-20s = %s\n","Permission",pcVar5);
  }
  if ((param_1[0x20] != 0) && (*(long *)(param_1[0x20] + 8) != 0)) {
    StringBuffer_clear(local_4d8);
    Util_printRule(local_4d8,*(undefined8 *)((undefined4 *)param_1[0x20] + 2),"if failed %d",
                   *(undefined4 *)param_1[0x20]);
    pcVar5 = (char *)StringBuffer_toString();
    printf(" %-20s = %s\n","UID",pcVar5);
  }
  if ((param_1[0x21] != 0) && (*(long *)(param_1[0x21] + 8) != 0)) {
    StringBuffer_clear(local_4d8);
    Util_printRule(local_4d8,*(undefined8 *)((undefined4 *)param_1[0x21] + 2),"if failed %d",
                   *(undefined4 *)param_1[0x21]);
    pcVar5 = (char *)StringBuffer_toString();
    printf(" %-20s = %s\n","EUID",pcVar5);
  }
  for (puVar16 = (undefined8 *)param_1[0x23]; puVar16 != (undefined8 *)0x0;
      puVar16 = (undefined8 *)puVar16[2]) {
    StringBuffer_clear(local_4d8);
    Util_printRule(local_4d8,puVar16[1],"if failed %s",*puVar16);
    pcVar5 = (char *)StringBuffer_toString();
    printf(" %-20s = %s\n","Security attribute",pcVar5);
  }
  if ((param_1[0x22] != 0) && (*(long *)(param_1[0x22] + 8) != 0)) {
    StringBuffer_clear(local_4d8);
    Util_printRule(local_4d8,*(undefined8 *)((undefined4 *)param_1[0x22] + 2),"if failed %d",
                   *(undefined4 *)param_1[0x22]);
    pcVar5 = (char *)StringBuffer_toString();
    printf(" %-20s = %s\n","GID",pcVar5);
  }
  for (lVar15 = param_1[0x10]; lVar15 != 0; lVar15 = *(long *)(lVar15 + 0xb8)) {
    StringBuffer_clear(local_4d8);
    uVar10 = local_4d8;
    uVar8 = *(undefined8 *)(lVar15 + 0xb0);
    uVar2 = *(undefined4 *)(lVar15 + 4);
    uVar1 = *(undefined4 *)(lVar15 + 8);
    local_460 = 0;
    local_458 = 0;
    local_456 = 0;
    uVar18 = Str_time2str((double)*(int *)(lVar15 + 0xc),&local_460);
    pcVar5 = *(char **)(lVar15 + 0x20);
    if (pcVar5 == (char *)0x0) {
      pcVar9 = "";
      pcVar5 = "";
    }
    else {
      pcVar9 = " via address ";
    }
    Util_printRule(uVar10,uVar8,"if failed [count %d size %d with timeout %s%s%s]",uVar1,uVar2,
                   uVar18,pcVar9,pcVar5);
    pcVar5 = (char *)StringBuffer_toString();
    if (*(char *)(lVar15 + 0x11) == '\x02') {
      pcVar9 = "Ping4";
    }
    else if (*(char *)(lVar15 + 0x11) == '\x03') {
      pcVar9 = "Ping6";
    }
    else {
      pcVar9 = "Ping";
    }
    printf(" %-20s = %s\n",pcVar9,pcVar5);
  }
  for (puVar16 = (undefined8 *)param_1[0x12]; puVar16 != (undefined8 *)0x0;
      puVar16 = (undefined8 *)puVar16[0x2b]) {
    uVar10 = StringBuffer_create(0x40);
    local_400[0] = uVar10;
    uVar18 = Util_portRequestDescription(puVar16);
    StringBuffer_append(uVar10,"if failed [%s]:%d%s",*puVar16,*(undefined4 *)(puVar16 + 1),uVar18);
    if (puVar16[0xb] != 0) {
      StringBuffer_append(local_400[0]," via address %s");
    }
    uVar18 = Util_portTypeDescription(puVar16);
    uVar8 = Util_portIpDescription(puVar16);
    uVar10 = local_400[0];
    uVar7 = *(undefined8 *)puVar16[0x29];
    local_450 = 0;
    local_448 = 0;
    local_446 = 0;
    uVar6 = Str_time2str((double)*(int *)(puVar16 + 0x1d),&local_450);
    StringBuffer_append(uVar10," type %s/%s protocol %s with timeout %s",uVar18,uVar8,uVar7,uVar6);
    if (1 < *(int *)((long)puVar16 + 0xec)) {
      StringBuffer_append(local_400[0]," and retry %d times");
    }
    StringBuffer_clear(local_4d8);
    uVar10 = local_4d8;
    uVar8 = puVar16[0x21];
    uVar18 = StringBuffer_toString(local_400[0]);
    Util_printRule(uVar10,uVar8,uVar18);
    pcVar5 = (char *)StringBuffer_toString();
    printf(" %-20s = %s\n","Port",pcVar5);
    StringBuffer_free(local_400);
  }
  for (lVar15 = param_1[0x13]; lVar15 != 0; lVar15 = *(long *)(lVar15 + 0x158)) {
    StringBuffer_clear(local_4d8);
    uVar10 = local_4d8;
    uVar8 = *(undefined8 *)(lVar15 + 8);
    iVar11 = *(int *)(lVar15 + 0xe8);
    uVar18 = *(undefined8 *)(lVar15 + 0x108);
    puVar16 = *(undefined8 **)(lVar15 + 0x148);
    if (*(int *)(lVar15 + 0xec) < 2) {
      uVar6 = Util_portTypeDescription(lVar15);
      uVar20 = *puVar16;
      local_430 = 0;
      local_428 = 0;
      local_426 = 0;
      uVar7 = Str_time2str((double)iVar11,&local_430);
      pcVar5 = "if failed %s type %s protocol %s with timeout %s";
      uVar2 = *(undefined4 *)(lVar15 + 0xec);
    }
    else {
      uVar6 = Util_portTypeDescription(lVar15);
      uVar20 = *puVar16;
      local_440 = 0;
      local_438 = 0;
      local_436 = 0;
      uVar7 = Str_time2str((double)iVar11,&local_440);
      uVar2 = *(undefined4 *)(lVar15 + 0xec);
      pcVar5 = "if failed %s type %s protocol %s with timeout %s and retry %d times";
    }
    Util_printRule(uVar10,uVar18,pcVar5,uVar8,uVar6,uVar20,uVar7,uVar2);
    pcVar5 = (char *)StringBuffer_toString();
    printf(" %-20s = %s\n","Unix Socket",pcVar5);
  }
  for (lVar15 = param_1[0x19]; lVar15 != 0; lVar15 = *(long *)(lVar15 + 0x20)) {
    StringBuffer_clear(local_4d8);
    uVar10 = local_4d8;
    pcVar5 = (&timestampnames)[*(byte *)(lVar15 + 2)];
    if (*(char *)(lVar15 + 1) == '\0') {
      uVar8 = *(undefined8 *)(lVar15 + 0x18);
      puVar19 = (&operatornames)[*(byte *)(lVar15 + 3)];
      local_420 = 0;
      local_418 = 0;
      local_416 = 0;
      uVar18 = Str_time2str((double)*(ulong *)(lVar15 + 8) * 1000.0,&local_420);
      Util_printRule(uVar10,uVar8,"if %s %s",puVar19,uVar18);
    }
    else {
      Util_printRule(local_4d8,*(undefined8 *)(lVar15 + 0x18),"if changed");
    }
    pcVar9 = (char *)StringBuffer_toString();
    printf(" %-20s = %s\n",pcVar5,pcVar9);
  }
  for (lVar15 = param_1[0x15]; lVar15 != 0; lVar15 = *(long *)(lVar15 + 0x18)) {
    StringBuffer_clear(local_4d8);
    if (*(char *)(lVar15 + 1) == '\0') {
      Util_printRule(local_4d8,*(undefined8 *)(lVar15 + 0x10),"if %s %llu byte(s)",
                     (&operatornames)[*(byte *)(lVar15 + 2)],*(undefined8 *)(lVar15 + 8));
    }
    else {
      Util_printRule(local_4d8,*(undefined8 *)(lVar15 + 0x10),"if changed");
    }
    pcVar5 = (char *)StringBuffer_toString();
    printf(" %-20s = %s\n","Size",pcVar5);
  }
  for (puVar16 = (undefined8 *)param_1[0x24]; puVar16 != (undefined8 *)0x0;
      puVar16 = (undefined8 *)puVar16[1]) {
    StringBuffer_clear(local_4d8);
    Util_printRule(local_4d8,*puVar16,"if failed");
    pcVar5 = (char *)StringBuffer_toString();
    printf(" %-20s = %s\n","Link status",pcVar5);
  }
  for (lVar15 = param_1[0x25]; lVar15 != 0; lVar15 = *(long *)(lVar15 + 0x18)) {
    StringBuffer_clear(local_4d8);
    Util_printRule(local_4d8,*(undefined8 *)(lVar15 + 0x10),"if changed");
    pcVar5 = (char *)StringBuffer_toString();
    printf(" %-20s = %s\n","Link capacity",pcVar5);
  }
  for (pbVar12 = (byte *)param_1[0x26]; pbVar12 != (byte *)0x0; pbVar12 = *(byte **)(pbVar12 + 0x10)
      ) {
    StringBuffer_clear(local_4d8);
    Util_printRule((double)*(float *)(pbVar12 + 4),local_4d8,*(undefined8 *)(pbVar12 + 8),
                   "if %s %.1f%%",(&operatornames)[*pbVar12]);
    pcVar5 = (char *)StringBuffer_toString();
    printf(" %-20s = %s\n","Link utilization",pcVar5);
  }
  for (pbVar12 = (byte *)param_1[0x27]; pbVar12 != (byte *)0x0; pbVar12 = *(byte **)(pbVar12 + 0x20)
      ) {
    StringBuffer_clear(local_4d8);
    uVar18 = local_4d8;
    uVar10 = *(undefined8 *)(pbVar12 + 0x18);
    puVar19 = (&operatornames)[(int)(uint)*pbVar12];
    if (*(int *)(pbVar12 + 4) == 1) {
      uVar8 = Str_bytes2str((double)*(ulong *)(pbVar12 + 0x10),local_400);
      Util_printRule(uVar18,uVar10,"if %s %s/s",puVar19,uVar8);
      pcVar5 = (char *)StringBuffer_toString();
      pcVar9 = "Upload bytes";
    }
    else {
      Str_bytes2str((double)*(ulong *)(pbVar12 + 0x10),local_400);
      Util_timestr(*(undefined4 *)(pbVar12 + 4));
      Util_printRule(uVar18,uVar10,"if %s %s in last %d %s(s)",puVar19);
      pcVar5 = (char *)StringBuffer_toString();
      pcVar9 = "Total upload bytes";
    }
    printf(" %-20s = %s\n",pcVar9,pcVar5);
  }
  for (pbVar12 = (byte *)param_1[0x28]; pbVar12 != (byte *)0x0; pbVar12 = *(byte **)(pbVar12 + 0x20)
      ) {
    StringBuffer_clear(local_4d8);
    if (*(int *)(pbVar12 + 4) == 1) {
      Util_printRule(local_4d8,*(undefined8 *)(pbVar12 + 0x18),"if %s %lld packets/s",
                     (&operatornames)[(int)(uint)*pbVar12],*(undefined8 *)(pbVar12 + 0x10));
      pcVar5 = (char *)StringBuffer_toString();
      pcVar9 = "Upload packets";
    }
    else {
      uVar10 = local_4d8;
      Util_timestr(*(undefined8 *)(pbVar12 + 0x18));
      Util_printRule(uVar10,extraout_x8,"if %s %lld packets in last %d %s(s)",extraout_x9);
      pcVar5 = (char *)StringBuffer_toString();
      pcVar9 = "Total upload packets";
    }
    printf(" %-20s = %s\n",pcVar9,pcVar5);
  }
  for (pbVar12 = (byte *)param_1[0x29]; pbVar12 != (byte *)0x0; pbVar12 = *(byte **)(pbVar12 + 0x20)
      ) {
    StringBuffer_clear(local_4d8);
    uVar18 = local_4d8;
    uVar10 = *(undefined8 *)(pbVar12 + 0x18);
    puVar19 = (&operatornames)[(int)(uint)*pbVar12];
    if (*(int *)(pbVar12 + 4) == 1) {
      uVar8 = Str_bytes2str((double)*(ulong *)(pbVar12 + 0x10),local_400);
      Util_printRule(uVar18,uVar10,"if %s %s/s",puVar19,uVar8);
      pcVar5 = (char *)StringBuffer_toString();
      pcVar9 = "Download bytes";
    }
    else {
      Str_bytes2str((double)*(ulong *)(pbVar12 + 0x10),local_400);
      Util_timestr(*(undefined4 *)(pbVar12 + 4));
      Util_printRule(uVar18,uVar10,"if %s %s in last %d %s(s)",puVar19);
      pcVar5 = (char *)StringBuffer_toString();
      pcVar9 = "Total download bytes";
    }
    printf(" %-20s = %s\n",pcVar9,pcVar5);
  }
  for (pbVar12 = (byte *)param_1[0x2a]; pbVar12 != (byte *)0x0; pbVar12 = *(byte **)(pbVar12 + 0x20)
      ) {
    StringBuffer_clear(local_4d8);
    if (*(int *)(pbVar12 + 4) == 1) {
      Util_printRule(local_4d8,*(undefined8 *)(pbVar12 + 0x18),"if %s %lld packets/s",
                     (&operatornames)[(int)(uint)*pbVar12],*(undefined8 *)(pbVar12 + 0x10));
      pcVar5 = (char *)StringBuffer_toString();
      pcVar9 = "Download packets";
    }
    else {
      uVar10 = local_4d8;
      Util_timestr(*(undefined8 *)(pbVar12 + 0x18));
      Util_printRule(uVar10,extraout_x8_00,"if %s %lld packets in last %d %s(s)",extraout_x9_00);
      pcVar5 = (char *)StringBuffer_toString();
      pcVar9 = "Total downl. packets";
    }
    printf(" %-20s = %s\n",pcVar9,pcVar5);
  }
  for (pbVar12 = (byte *)param_1[0x16]; pbVar12 != (byte *)0x0; pbVar12 = *(byte **)(pbVar12 + 0x18)
      ) {
    StringBuffer_clear(local_4d8);
    Util_printRule(local_4d8,*(undefined8 *)(pbVar12 + 0x10),"if %s %llu second(s)",
                   (&operatornames)[*pbVar12],*(undefined8 *)(pbVar12 + 8));
    pcVar5 = (char *)StringBuffer_toString();
    printf(" %-20s = %s\n","Uptime",pcVar5);
  }
  if (*(char *)((long)param_1 + 0x11) != '\x03') {
    for (lVar15 = param_1[0x18]; lVar15 != 0; lVar15 = *(long *)(lVar15 + 0x30)) {
      StringBuffer_clear(local_4d8);
      puVar19 = &DAT_00450d22;
      if (*(char *)(lVar15 + 1) != '\0') {
        puVar19 = &DAT_0046b797;
      }
      Util_printRule(local_4d8,*(undefined8 *)(lVar15 + 0x28),"if content %s \"%s\"",puVar19,
                     *(undefined8 *)(lVar15 + 8));
      pcVar5 = (char *)StringBuffer_toString();
      printf(" %-20s = %s\n","Ignore content",pcVar5);
    }
    for (lVar15 = param_1[0x17]; lVar15 != 0; lVar15 = *(long *)(lVar15 + 0x30)) {
      StringBuffer_clear(local_4d8);
      puVar19 = &DAT_00450d22;
      if (*(char *)(lVar15 + 1) != '\0') {
        puVar19 = &DAT_0046b797;
      }
      Util_printRule(local_4d8,*(undefined8 *)(lVar15 + 0x28),"if content %s \"%s\"",puVar19,
                     *(undefined8 *)(lVar15 + 8));
      pcVar5 = (char *)StringBuffer_toString();
      printf(" %-20s = %s\n","Content",pcVar5);
    }
  }
  for (pcVar5 = (char *)param_1[0xf]; pcVar5 != (char *)0x0; pcVar5 = *(char **)(pcVar5 + 0x20)) {
    StringBuffer_clear(local_4d8);
    uVar10 = local_4d8;
    cVar3 = *pcVar5;
    if (cVar3 == '\n') {
      if (*(long *)(pcVar5 + 8) < 0) {
        Util_printRule((double)*(float *)(pcVar5 + 0x10),local_4d8,*(undefined8 *)(pcVar5 + 0x18),
                       "if %s %.1f%%",(&operatornames)[(byte)pcVar5[1]]);
      }
      else {
        Util_printRule(local_4d8,*(undefined8 *)(pcVar5 + 0x18),"if %s %lld",
                       (&operatornames)[(byte)pcVar5[1]]);
      }
      pcVar9 = (char *)StringBuffer_toString();
      param1 = "Inodes usage limit";
override_prt_425d44_f3434af:
      printf(" %-20s = %s\n",param1,pcVar9);
    }
    else {
      if (cVar3 == '\v') {
        if (*(long *)(pcVar5 + 8) < 0) {
          Util_printRule((double)*(float *)(pcVar5 + 0x10),local_4d8,*(undefined8 *)(pcVar5 + 0x18),
                         "if %s %.1f%%",(&operatornames)[(byte)pcVar5[1]]);
        }
        else {
          Util_printRule(local_4d8,*(undefined8 *)(pcVar5 + 0x18),"if %s %lld",
                         (&operatornames)[(byte)pcVar5[1]]);
        }
        pcVar9 = (char *)StringBuffer_toString();
        param1 = "Inodes free limit";
        goto override_prt_425d44_f3434af;
      }
      if (cVar3 == '\f') {
        uVar18 = *(undefined8 *)(pcVar5 + 0x18);
        puVar19 = (&operatornames)[(byte)pcVar5[1]];
        if (*(long *)(pcVar5 + 8) < 0) {
          Util_printRule((double)*(float *)(pcVar5 + 0x10),local_4d8,uVar18,"if %s %.1f%%",puVar19);
        }
        else {
          uVar8 = Str_bytes2str((double)*(long *)(pcVar5 + 8),local_400);
          Util_printRule(uVar10,uVar18,"if %s %s",puVar19,uVar8);
        }
        pcVar9 = (char *)StringBuffer_toString();
        param1 = "Space usage limit";
        goto override_prt_425d44_f3434af;
      }
      if (cVar3 == '\r') {
        uVar18 = *(undefined8 *)(pcVar5 + 0x18);
        puVar19 = (&operatornames)[(byte)pcVar5[1]];
        if (*(long *)(pcVar5 + 8) < 0) {
          Util_printRule((double)*(float *)(pcVar5 + 0x10),local_4d8,uVar18,"if %s %.1f%%",puVar19);
        }
        else {
          uVar8 = Str_bytes2str((double)*(long *)(pcVar5 + 8),local_400);
          Util_printRule(uVar10,uVar18,"if %s %s",puVar19,uVar8);
        }
        pcVar9 = (char *)StringBuffer_toString();
        param1 = "Space free limit";
        goto override_prt_425d44_f3434af;
      }
      if (cVar3 == '\x15') {
        uVar8 = *(undefined8 *)(pcVar5 + 0x18);
        local_4d0 = 0;
        puVar19 = (&operatornames)[(byte)pcVar5[1]];
        local_4c8 = 0;
        uVar18 = Str_bytes2str((double)*(long *)(pcVar5 + 8),&local_4d0);
        pcVar9 = "if read %s %s/s";
LAB_00425e40:
        Util_printRule(uVar10,uVar8,pcVar9,puVar19,uVar18);
        pcVar9 = (char *)StringBuffer_toString();
        param1 = "Read limit";
        goto override_prt_425d44_f3434af;
      }
      if (cVar3 == '\x16') {
        pcVar9 = "if read %s %llu operations/s";
        uVar18 = *(undefined8 *)(pcVar5 + 8);
        uVar8 = *(undefined8 *)(pcVar5 + 0x18);
        puVar19 = (&operatornames)[(byte)pcVar5[1]];
        goto LAB_00425e40;
      }
      if (cVar3 == '\x17') {
        uVar8 = *(undefined8 *)(pcVar5 + 0x18);
        local_4c0 = 0;
        puVar19 = (&operatornames)[(byte)pcVar5[1]];
        local_4b8 = 0;
        uVar18 = Str_bytes2str((double)*(long *)(pcVar5 + 8),&local_4c0);
        pcVar9 = "if write %s %s/s";
LAB_00425ec8:
        Util_printRule(uVar10,uVar8,pcVar9,puVar19,uVar18);
        pcVar9 = (char *)StringBuffer_toString();
        param1 = "Write limit";
        goto override_prt_425d44_f3434af;
      }
      if (cVar3 == '\x18') {
        pcVar9 = "if write %s %llu operations/s";
        uVar18 = *(undefined8 *)(pcVar5 + 8);
        uVar8 = *(undefined8 *)(pcVar5 + 0x18);
        puVar19 = (&operatornames)[(byte)pcVar5[1]];
        goto LAB_00425ec8;
      }
      if (cVar3 == '\x19') {
        uVar8 = *(undefined8 *)(pcVar5 + 0x18);
        local_410 = 0;
        puVar19 = (&operatornames)[(byte)pcVar5[1]];
        local_408 = 0;
        local_406 = 0;
        uVar18 = Str_time2str((double)*(long *)(pcVar5 + 8),&local_410);
        Util_printRule(uVar10,uVar8,"if service time %s %s/operation",puVar19,uVar18);
        pcVar9 = (char *)StringBuffer_toString();
        param1 = "Service time limit";
        goto override_prt_425d44_f3434af;
      }
    }
  }
  for (puVar13 = (undefined1 *)param_1[0x14]; puVar13 != (undefined1 *)0x0;
      puVar13 = *(undefined1 **)(puVar13 + 0x18)) {
    StringBuffer_clear(local_4d8);
    switch(*puVar13) {
    case 1:
      pcVar5 = "CPU usage limit";
      break;
    case 2:
      pcVar5 = "Memory usage limit";
      break;
    case 3:
      pcVar5 = "Memory amount limit";
      break;
    case 4:
      pcVar5 = "Load avg. (1min)";
      break;
    case 5:
      pcVar5 = "Load avg. (5min)";
      break;
    case 6:
      pcVar5 = "Load avg. (15min)";
      break;
    case 7:
      pcVar5 = "Children";
      break;
    case 8:
      pcVar5 = "Memory amount limit (incl. children)";
      break;
    case 9:
      pcVar5 = "Memory usage limit (incl. children)";
      break;
    default:
      goto switchD_00425f8c_caseD_a;
    case 0xe:
      pcVar5 = "CPU user limit";
      break;
    case 0xf:
      pcVar5 = "CPU system limit";
      break;
    case 0x10:
      pcVar5 = "CPU wait limit";
      break;
    case 0x11:
      pcVar5 = "CPU usage limit (incl. children)";
      break;
    case 0x12:
      pcVar5 = "Swap usage limit";
      break;
    case 0x13:
      pcVar5 = "Swap amount limit";
      break;
    case 0x14:
      pcVar5 = "Threads";
      break;
    case 0x15:
    case 0x16:
      pcVar5 = "Disk read limit";
      break;
    case 0x17:
    case 0x18:
      pcVar5 = "Disk write limit";
    }
    printf(" %-20s = ",pcVar5);
switchD_00425f8c_caseD_a:
    uVar10 = local_4d8;
    switch(*puVar13) {
    case 1:
    case 2:
    case 9:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
      pcVar5 = "if %s %.1f%%";
      uVar10 = *(undefined8 *)(puVar13 + 8);
      puVar19 = (&operatornames)[(byte)puVar13[1]];
      break;
    case 3:
    case 8:
    case 0x13:
      uVar8 = *(undefined8 *)(puVar13 + 0x10);
      puVar19 = (&operatornames)[(byte)puVar13[1]];
      uVar18 = Str_bytes2str(*(undefined8 *)(puVar13 + 8),local_400);
      pcVar5 = "if %s %s";
      goto LAB_004260f4;
    case 4:
    case 5:
    case 6:
      pcVar5 = "if %s %.1f";
      uVar10 = *(undefined8 *)(puVar13 + 8);
      puVar19 = (&operatornames)[(byte)puVar13[1]];
      break;
    case 7:
    case 0x14:
      pcVar5 = "if %s %.0f";
      uVar10 = *(undefined8 *)(puVar13 + 8);
      puVar19 = (&operatornames)[(byte)puVar13[1]];
      break;
    default:
      goto switchD_00425fc8_caseD_a;
    case 0x15:
    case 0x17:
      uVar8 = *(undefined8 *)(puVar13 + 0x10);
      puVar19 = (&operatornames)[(byte)puVar13[1]];
      local_4b0 = 0;
      local_4a8 = 0;
      uVar18 = Str_bytes2str(*(undefined8 *)(puVar13 + 8),&local_4b0);
      pcVar5 = "if %s %s/s";
LAB_004260f4:
      Util_printRule(uVar10,uVar8,pcVar5,puVar19,uVar18);
      goto LAB_00426100;
    case 0x16:
    case 0x18:
      pcVar5 = "if %s %.0f operations/s";
      uVar10 = *(undefined8 *)(puVar13 + 8);
      puVar19 = (&operatornames)[(byte)puVar13[1]];
    }
    Util_printRule(uVar10,local_4d8,*(undefined8 *)(puVar13 + 0x10),pcVar5,puVar19);
LAB_00426100:
    pcVar5 = (char *)StringBuffer_toString();
    printf("%s",pcVar5);
switchD_00425fc8_caseD_a:
    putchar(10);
  }
  cVar3 = *(char *)(param_1 + 4);
  if (cVar3 == '\x01') {
    printf(" %-20s = Check service every %d cycles\n","Every",*(int *)(param_1 + 6));
  }
  else {
    if (cVar3 == '\x02') {
      uVar10 = param_1[6];
      pcVar5 = " %-20s = Check service every %s\n";
    }
    else {
      if (cVar3 != '\x03') goto LAB_00425098;
      pcVar5 = " %-20s = Don\'t check service every %s\n";
      uVar10 = param_1[6];
    }
    printf(pcVar5,"Every",uVar10);
  }
LAB_00425098:
  for (piVar14 = (int *)param_1[0xd]; piVar14 != (int *)0x0; piVar14 = *(int **)(piVar14 + 4)) {
    StringBuffer_clear(local_4d8);
    iVar11 = *piVar14;
    param3 = piVar14[1];
    Util_printAction(**(undefined8 **)(piVar14 + 2),local_4d8);
    pcVar5 = (char *)StringBuffer_toString();
    printf(" %-20s = If restarted %d times within %d cycle(s) then %s\n","Timeout",iVar11,param3,
           pcVar5);
  }
  for (puVar16 = (undefined8 *)param_1[0xc]; puVar16 != (undefined8 *)0x0;
      puVar16 = (undefined8 *)puVar16[7]) {
    pcVar5 = (char *)FUN_0042219c(*puVar16);
    printf(" %-20s = %s\n","Alert mail to",pcVar5);
    printf("   %-18s = ","Alert on");
    FUN_00422204(*(undefined4 *)(puVar16 + 6));
    if (*(uint *)((long)puVar16 + 0x34) != 0) {
      printf("   %-18s = %u cycles\n","Alert reminder",*(uint *)((long)puVar16 + 0x34));
    }
  }
  putchar(10);
  StringBuffer_free(&local_4d8);
  return;
}

