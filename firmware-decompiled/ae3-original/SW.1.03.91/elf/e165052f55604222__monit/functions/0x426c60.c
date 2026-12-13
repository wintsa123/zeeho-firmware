// 功能：功能未能确认；可见对 LogCritical、abort 的调用。
// rea decompile_all
// name: FUN_00426c60
// address: 0x426c60
// body: available
// range: 0x426c60-0x4273f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x426c90 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00426c60(undefined8 *param_1,undefined1 *param_2)

{
  uint uVar1;
  char cVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined *puVar6;
  double dVar7;
  double dVar8;
  undefined1 auStack_180 [16];
  undefined1 auStack_170 [16];
  undefined8 local_160;
  undefined2 local_158;
  undefined8 local_150;
  undefined2 local_148;
  undefined8 local_140;
  undefined2 local_138;
  undefined8 local_130;
  undefined2 local_128;
  undefined8 local_120;
  undefined2 local_118;
  undefined8 local_110;
  undefined2 local_108;
  char acStack_100 [256];
  
  if (param_1 == (undefined8 *)0x0) {
    pcVar3 = "AssertException: s at %s:%d\naborting..\n";
    uVar5 = 0xee;
LAB_00426c8c:
    LogCritical(pcVar3,"src/validate.c",uVar5);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (param_2 == (undefined1 *)0x0) {
    pcVar3 = "AssertException: r at %s:%d\naborting..\n";
    uVar5 = 0xef;
    goto LAB_00426c8c;
  }
  memset(acStack_100,0,0x100);
  switch(*param_2) {
  case 1:
    if (*(float *)(param_1[0x32] + 0x40) < 0.0) {
      uVar5 = *param_1;
      pcVar3 = "\'%s\' cpu usage check skipped (initializing)\n";
LAB_00426d0c:
      LogDebug(pcVar3,uVar5);
      return 8;
    }
    cVar2 = Util_evalDoubleQExpression
                      ((double)*(float *)(param_1[0x32] + 0x40),*(undefined8 *)(param_2 + 8),
                       param_2[1]);
    if (cVar2 == '\0') {
      pcVar3 = "cpu usage check succeeded [current cpu usage = %.1f%%]";
      dVar7 = (double)*(float *)(param_1[0x32] + 0x40);
      break;
    }
    pcVar3 = "cpu usage of %.1f%% matches resource limit [cpu usage %s %.1f%%]";
    dVar8 = *(double *)(param_2 + 8);
    dVar7 = (double)*(float *)(param_1[0x32] + 0x40);
    puVar6 = (&operatorshortnames)[(byte)param_2[1]];
LAB_00426d6c:
    snprintf(acStack_100,0x100,pcVar3,dVar7,dVar8,puVar6);
    goto LAB_00426d78;
  case 2:
    if (*(float *)(param_1[0x32] + 0x38) < 0.0) {
      pcVar3 = "\'%s\' memory usage check skipped (initializing)\n";
      uVar5 = *param_1;
      goto LAB_00426d0c;
    }
    cVar2 = Util_evalDoubleQExpression
                      ((double)*(float *)(param_1[0x32] + 0x38),*(undefined8 *)(param_2 + 8),
                       param_2[1]);
    if (cVar2 != '\0') {
      pcVar3 = "mem usage of %.1f%% matches resource limit [mem usage %s %.1f%%]";
      dVar8 = *(double *)(param_2 + 8);
      dVar7 = (double)*(float *)(param_1[0x32] + 0x38);
      puVar6 = (&operatorshortnames)[(byte)param_2[1]];
      goto LAB_00426d6c;
    }
    pcVar3 = "mem usage check succeeded [current mem usage = %.1f%%]";
    dVar7 = (double)*(float *)(param_1[0x32] + 0x38);
    break;
  case 3:
    if (*(ulong *)(param_1[0x32] + 0x28) == 0) {
      pcVar3 = "\'%s\' process memory usage check skipped (initializing)\n";
      uVar5 = *param_1;
      goto LAB_00426d0c;
    }
    cVar2 = Util_evalDoubleQExpression
                      ((double)*(ulong *)(param_1[0x32] + 0x28),*(undefined8 *)(param_2 + 8),
                       param_2[1]);
    if (cVar2 != '\0') {
      uVar5 = Str_bytes2str((double)*(ulong *)(param_1[0x32] + 0x28),auStack_180);
      puVar6 = (&operatorshortnames)[(byte)param_2[1]];
      uVar4 = Str_bytes2str(*(undefined8 *)(param_2 + 8),auStack_170);
      pcVar3 = "mem amount of %s matches resource limit [mem amount %s %s]";
      goto LAB_00426f2c;
    }
    uVar5 = Str_bytes2str((double)*(ulong *)(param_1[0x32] + 0x28),auStack_180);
    pcVar3 = "mem amount check succeeded [current mem amount = %s]";
LAB_00426f4c:
    snprintf(acStack_100,0x100,pcVar3,uVar5);
    goto LAB_00426fdc;
  default:
    LogError("\'%s\' error -- unknown resource ID: [%d]\n",*param_1);
    return 1;
  case 7:
    if (*(int *)(param_1[0x32] + 0x24) < 0) {
      pcVar3 = "\'%s\' process children count check skipped (initializing)\n";
      uVar5 = *param_1;
      goto LAB_00426d0c;
    }
    cVar2 = Util_evalDoubleQExpression
                      ((double)*(int *)(param_1[0x32] + 0x24),*(undefined8 *)(param_2 + 8),
                       param_2[1]);
    if (cVar2 == '\0') {
      pcVar3 = "children check succeeded [current children = %i]";
      uVar1 = *(uint *)(param_1[0x32] + 0x24);
LAB_00426fd0:
      snprintf(acStack_100,0x100,pcVar3,(ulong)uVar1);
      goto LAB_00426fdc;
    }
    uVar1 = *(uint *)(param_1[0x32] + 0x24);
    uVar5 = *(undefined8 *)(param_2 + 8);
    puVar6 = (&operatorshortnames)[(byte)param_2[1]];
    pcVar3 = "children count %i matches resource limit [children %s %.0f]";
    goto LAB_00426fb4;
  case 8:
    if (*(ulong *)(param_1[0x32] + 0x30) == 0) {
      pcVar3 = "\'%s\' process total memory usage check skipped (initializing)\n";
      uVar5 = *param_1;
      goto LAB_00426d0c;
    }
    cVar2 = Util_evalDoubleQExpression
                      ((double)*(ulong *)(param_1[0x32] + 0x30),*(undefined8 *)(param_2 + 8),
                       param_2[1]);
    if (cVar2 == '\0') {
      uVar5 = Str_bytes2str((double)*(ulong *)(param_1[0x32] + 0x30),auStack_180);
      pcVar3 = "total mem amount check succeeded [current total mem amount = %s]";
      goto LAB_00426f4c;
    }
    uVar5 = Str_bytes2str((double)*(ulong *)(param_1[0x32] + 0x30),auStack_180);
    puVar6 = (&operatorshortnames)[(byte)param_2[1]];
    uVar4 = Str_bytes2str(*(undefined8 *)(param_2 + 8),auStack_170);
    pcVar3 = "total mem amount of %s matches resource limit [total mem amount %s %s]";
    goto LAB_00426f2c;
  case 9:
    if (*(float *)(param_1[0x32] + 0x3c) < 0.0) {
      pcVar3 = "\'%s\' total memory usage check skipped (initializing)\n";
      uVar5 = *param_1;
      goto LAB_00426d0c;
    }
    cVar2 = Util_evalDoubleQExpression
                      ((double)*(float *)(param_1[0x32] + 0x3c),*(undefined8 *)(param_2 + 8),
                       param_2[1]);
    if (cVar2 != '\0') {
      pcVar3 = "total mem amount of %.1f%% matches resource limit [total mem amount %s %.1f%%]";
      dVar7 = (double)*(float *)(param_1[0x32] + 0x3c);
      puVar6 = (&operatorshortnames)[(byte)param_2[1]];
      dVar8 = (double)(float)*(double *)(param_2 + 8);
      goto LAB_00426d6c;
    }
    pcVar3 = "total mem amount check succeeded [current total mem amount = %.1f%%]";
    dVar7 = (double)*(float *)(param_1[0x32] + 0x3c);
    break;
  case 0x11:
    if (*(float *)(param_1[0x32] + 0x44) < 0.0) {
      pcVar3 = "\'%s\' total cpu usage check skipped (initializing)\n";
      uVar5 = *param_1;
      goto LAB_00426d0c;
    }
    cVar2 = Util_evalDoubleQExpression
                      ((double)*(float *)(param_1[0x32] + 0x44),*(undefined8 *)(param_2 + 8),
                       param_2[1]);
    if (cVar2 != '\0') {
      pcVar3 = "total cpu usage of %.1f%% matches resource limit [cpu usage %s %.1f%%]";
      dVar8 = *(double *)(param_2 + 8);
      dVar7 = (double)*(float *)(param_1[0x32] + 0x44);
      puVar6 = (&operatorshortnames)[(byte)param_2[1]];
      goto LAB_00426d6c;
    }
    pcVar3 = "total cpu usage check succeeded [current cpu usage = %.1f%%]";
    dVar7 = (double)*(float *)(param_1[0x32] + 0x44);
    break;
  case 0x14:
    if (*(int *)(param_1[0x32] + 0x20) < 0) {
      pcVar3 = "\'%s\' process threads count check skipped (initializing)\n";
      uVar5 = *param_1;
      goto LAB_00426d0c;
    }
    cVar2 = Util_evalDoubleQExpression
                      ((double)*(int *)(param_1[0x32] + 0x20),*(undefined8 *)(param_2 + 8),
                       param_2[1]);
    if (cVar2 == '\0') {
      uVar1 = *(uint *)(param_1[0x32] + 0x20);
      pcVar3 = "threads check succeeded [current threads = %i]";
      goto LAB_00426fd0;
    }
    uVar1 = *(uint *)(param_1[0x32] + 0x20);
    uVar5 = *(undefined8 *)(param_2 + 8);
    puVar6 = (&operatorshortnames)[(byte)param_2[1]];
    pcVar3 = "threads count %i matches resource limit [threads %s %.0f]";
LAB_00426fb4:
    snprintf(acStack_100,0x100,pcVar3,uVar5,(ulong)uVar1,puVar6);
    goto LAB_00426d78;
  case 0x15:
    cVar2 = Statistics_initialized(param_1[0x32] + 0x78);
    if (cVar2 == '\0') {
      pcVar3 = "\'%s\' warning -- no data are available for bytes read rate test\n";
      uVar5 = *param_1;
      goto LAB_00426d0c;
    }
    uVar5 = Statistics_deltaNormalize(param_1[0x32] + 0x78);
    cVar2 = Util_evalDoubleQExpression(uVar5,*(undefined8 *)(param_2 + 8),param_2[1]);
    if (cVar2 == '\0') {
      local_138 = 0;
      local_140 = 0;
      uVar5 = Str_bytes2str(uVar5,&local_140);
      pcVar3 = "read rate test succeeded [current read = %s/s]";
      goto LAB_00426f4c;
    }
    local_158 = 0;
    local_160 = 0;
    uVar5 = Str_bytes2str(uVar5,&local_160);
    local_150 = 0;
    puVar6 = (&operatorshortnames)[(byte)param_2[1]];
    local_148 = 0;
    uVar4 = Str_bytes2str(*(undefined8 *)(param_2 + 8),&local_150);
    pcVar3 = "read rate %s/s matches resource limit [read %s %s/s]";
    goto LAB_00426f2c;
  case 0x16:
    cVar2 = Statistics_initialized(param_1[0x32] + 0x50);
    if (cVar2 == '\0') {
      pcVar3 = "\'%s\' warning -- no data are available for read rate test\n";
      uVar5 = *param_1;
      goto LAB_00426d0c;
    }
    dVar7 = (double)Statistics_deltaNormalize(param_1[0x32] + 0x50);
    cVar2 = Util_evalDoubleQExpression(dVar7,*(undefined8 *)(param_2 + 8),param_2[1]);
    if (cVar2 != '\0') {
      pcVar3 = "read rate %.1f operations/s matches resource limit [read %s %.0f operations/s]";
      dVar8 = *(double *)(param_2 + 8);
      puVar6 = (&operatorshortnames)[(byte)param_2[1]];
      goto LAB_00426d6c;
    }
    pcVar3 = "read rate test succeeded [current read = %.1f operations/s]";
    break;
  case 0x17:
    cVar2 = Statistics_initialized(param_1[0x32] + 200);
    if (cVar2 == '\0') {
      pcVar3 = "\'%s\' warning -- no data are available for bytes write rate test\n";
      uVar5 = *param_1;
      goto LAB_00426d0c;
    }
    uVar5 = Statistics_deltaNormalize(param_1[0x32] + 200);
    cVar2 = Util_evalDoubleQExpression(uVar5,*(undefined8 *)(param_2 + 8),param_2[1]);
    if (cVar2 == '\0') {
      local_108 = 0;
      local_110 = 0;
      uVar5 = Str_bytes2str(uVar5,&local_110);
      pcVar3 = "write rate test succeeded [current write = %s/s]";
      goto LAB_00426f4c;
    }
    local_128 = 0;
    local_130 = 0;
    uVar5 = Str_bytes2str(uVar5,&local_130);
    local_120 = 0;
    puVar6 = (&operatorshortnames)[(byte)param_2[1]];
    local_118 = 0;
    uVar4 = Str_bytes2str(*(undefined8 *)(param_2 + 8),&local_120);
    pcVar3 = "write rate %s/s matches resource limit [write %s %s/s]";
LAB_00426f2c:
    snprintf(acStack_100,0x100,pcVar3,uVar5,puVar6,uVar4);
LAB_00426d78:
    uVar5 = 1;
    goto LAB_00426d7c;
  case 0x18:
    cVar2 = Statistics_initialized(param_1[0x32] + 0xa0);
    if (cVar2 == '\0') {
      pcVar3 = "\'%s\' warning -- no data are available for write rate test\n";
      uVar5 = *param_1;
      goto LAB_00426d0c;
    }
    dVar7 = (double)Statistics_deltaNormalize(param_1[0x32] + 0xa0);
    cVar2 = Util_evalDoubleQExpression(dVar7,*(undefined8 *)(param_2 + 8),param_2[1]);
    if (cVar2 != '\0') {
      pcVar3 = "write rate %.1f operations/s matches resource limit [write %s %.0f operations/s]";
      dVar8 = *(double *)(param_2 + 8);
      puVar6 = (&operatorshortnames)[(byte)param_2[1]];
      goto LAB_00426d6c;
    }
    pcVar3 = "write rate test succeeded [current write = %.1f operations/s]";
  }
  snprintf(acStack_100,0x100,pcVar3,dVar7);
LAB_00426fdc:
  uVar5 = 0;
LAB_00426d7c:
  Event_post(param_1,2,uVar5,*(undefined8 *)(param_2 + 0x10),"%s",acStack_100);
  return uVar5;
}

