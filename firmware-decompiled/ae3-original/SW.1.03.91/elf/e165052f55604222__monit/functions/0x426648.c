// 功能：功能未能确认；可见对 LogCritical、abort 的调用。
// rea decompile_all
// name: FUN_00426648
// address: 0x426648
// body: available
// range: 0x426648-0x426c5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x426678 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00426648(undefined8 *param_1,undefined1 *param_2)

{
  char cVar1;
  char *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  float fVar9;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  char acStack_100 [256];
  
  if (param_1 == (undefined8 *)0x0) {
    pcVar2 = "AssertException: s at %s:%d\naborting..\n";
    uVar4 = 0x199;
LAB_00426674:
    LogCritical(pcVar2,"src/validate.c",uVar4);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (param_2 == (undefined1 *)0x0) {
    pcVar2 = "AssertException: r at %s:%d\naborting..\n";
    uVar4 = 0x19a;
    goto LAB_00426674;
  }
  memset(acStack_100,0,0x100);
  switch(*param_2) {
  case 1:
    if (DAT_004a5f0c <= 0.0) {
      dVar8 = 0.0;
    }
    else {
      dVar8 = (double)DAT_004a5f0c;
    }
    if (DAT_004a5f08 <= 0.0) {
      dVar6 = 0.0;
    }
    else {
      dVar6 = (double)DAT_004a5f08;
    }
    if (DAT_004a5f04 <= 0.0) {
      dVar7 = 0.0;
    }
    else {
      dVar7 = (double)DAT_004a5f04;
    }
    fVar9 = (float)(dVar8 + dVar6 + dVar7);
    if (fVar9 < 0.0) {
      uVar4 = *param_1;
      pcVar2 = "\'%s\' cpu usage check skipped (initializing)\n";
LAB_00426738:
      LogDebug(pcVar2,uVar4);
      return 8;
    }
    dVar8 = (double)fVar9;
    cVar1 = Util_evalDoubleQExpression(dVar8,*(undefined8 *)(param_2 + 8),param_2[1]);
    if (cVar1 == '\0') {
      pcVar2 = "cpu usage check succeeded [current cpu usage = %.1f%%]";
      goto LAB_004267ec;
    }
    pcVar2 = "cpu usage of %.1f%% matches resource limit [cpu usage %s %.1f%%]";
    puVar5 = (&operatorshortnames)[(byte)param_2[1]];
    uVar4 = *(undefined8 *)(param_2 + 8);
    break;
  case 2:
    cVar1 = Util_evalDoubleQExpression((double)DAT_004a5f18,*(undefined8 *)(param_2 + 8),param_2[1])
    ;
    if (cVar1 == '\0') {
      pcVar2 = "mem usage check succeeded [current mem usage = %.1f%%]";
      dVar8 = (double)DAT_004a5f18;
LAB_004267ec:
      snprintf(acStack_100,0x100,pcVar2,dVar8);
      goto LAB_00426a58;
    }
    pcVar2 = "mem usage of %.1f%% matches resource limit [mem usage %s %.1f%%]";
    puVar5 = (&operatorshortnames)[(byte)param_2[1]];
    uVar4 = *(undefined8 *)(param_2 + 8);
    dVar8 = (double)DAT_004a5f18;
    break;
  case 3:
    cVar1 = Util_evalDoubleQExpression((double)DAT_004a5f20,*(undefined8 *)(param_2 + 8),param_2[1])
    ;
    if (cVar1 == '\0') {
      uVar4 = Str_bytes2str((double)DAT_004a5f20,auStack_120);
      pcVar2 = "mem amount check succeeded [current mem amount = %s]";
LAB_00426a4c:
      snprintf(acStack_100,0x100,pcVar2,uVar4);
      goto LAB_00426a58;
    }
    uVar4 = Str_bytes2str((double)DAT_004a5f20,auStack_120);
    puVar5 = (&operatorshortnames)[(byte)param_2[1]];
    uVar3 = Str_bytes2str(*(undefined8 *)(param_2 + 8),auStack_110);
    pcVar2 = "mem amount of %s matches resource limit [mem amount %s %s]";
LAB_00426a2c:
    snprintf(acStack_100,0x100,pcVar2,uVar4,puVar5,uVar3);
    goto LAB_004267b8;
  case 4:
    cVar1 = Util_evalDoubleQExpression(DAT_004a5f48,*(undefined8 *)(param_2 + 8),param_2[1]);
    dVar8 = DAT_004a5f48;
    if (cVar1 == '\0') {
      pcVar2 = "loadavg(1min) check succeeded [current loadavg(1min) = %.1f]";
      goto LAB_004267ec;
    }
    pcVar2 = "loadavg(1min) of %.1f matches resource limit [loadavg(1min) %s %.1f]";
    uVar4 = *(undefined8 *)(param_2 + 8);
    puVar5 = (&operatorshortnames)[(byte)param_2[1]];
    break;
  case 5:
    cVar1 = Util_evalDoubleQExpression(DAT_004a5f50,*(undefined8 *)(param_2 + 8),param_2[1]);
    dVar8 = DAT_004a5f50;
    if (cVar1 == '\0') {
      pcVar2 = "loadavg(5min) check succeeded [current loadavg(5min) = %.1f]";
      goto LAB_004267ec;
    }
    pcVar2 = "loadavg(5min) of %.1f matches resource limit [loadavg(5min) %s %.1f]";
    uVar4 = *(undefined8 *)(param_2 + 8);
    puVar5 = (&operatorshortnames)[(byte)param_2[1]];
    break;
  case 6:
    cVar1 = Util_evalDoubleQExpression(DAT_004a5f58,*(undefined8 *)(param_2 + 8),param_2[1]);
    dVar8 = DAT_004a5f58;
    if (cVar1 == '\0') {
      pcVar2 = "loadavg(15min) check succeeded [current loadavg(15min) = %.1f]";
      goto LAB_004267ec;
    }
    pcVar2 = "loadavg(15min) of %.1f matches resource limit [loadavg(15min) %s %.1f]";
    uVar4 = *(undefined8 *)(param_2 + 8);
    puVar5 = (&operatorshortnames)[(byte)param_2[1]];
    break;
  default:
    LogError("\'%s\' error -- unknown resource ID: [%d]\n",*param_1);
    return 1;
  case 0xe:
    if (DAT_004a5f04 < 0.0) {
      pcVar2 = "\'%s\' cpu user usage check skipped (initializing)\n";
      uVar4 = *param_1;
      goto LAB_00426738;
    }
    cVar1 = Util_evalDoubleQExpression((double)DAT_004a5f04,*(undefined8 *)(param_2 + 8),param_2[1])
    ;
    if (cVar1 == '\0') {
      pcVar2 = "cpu user usage check succeeded [current cpu user usage = %.1f%%]";
      dVar8 = (double)DAT_004a5f04;
      goto LAB_004267ec;
    }
    pcVar2 = "cpu user usage of %.1f%% matches resource limit [cpu user usage %s %.1f%%]";
    puVar5 = (&operatorshortnames)[(byte)param_2[1]];
    uVar4 = *(undefined8 *)(param_2 + 8);
    dVar8 = (double)DAT_004a5f04;
    break;
  case 0xf:
    if (DAT_004a5f08 < 0.0) {
      pcVar2 = "\'%s\' cpu system usage check skipped (initializing)\n";
      uVar4 = *param_1;
      goto LAB_00426738;
    }
    cVar1 = Util_evalDoubleQExpression((double)DAT_004a5f08,*(undefined8 *)(param_2 + 8),param_2[1])
    ;
    if (cVar1 == '\0') {
      pcVar2 = "cpu system usage check succeeded [current cpu system usage = %.1f%%]";
      dVar8 = (double)DAT_004a5f08;
      goto LAB_004267ec;
    }
    pcVar2 = "cpu system usage of %.1f%% matches resource limit [cpu system usage %s %.1f%%]";
    puVar5 = (&operatorshortnames)[(byte)param_2[1]];
    uVar4 = *(undefined8 *)(param_2 + 8);
    dVar8 = (double)DAT_004a5f08;
    break;
  case 0x10:
    if (DAT_004a5f0c < 0.0) {
      pcVar2 = "\'%s\' cpu wait usage check skipped (initializing)\n";
      uVar4 = *param_1;
      goto LAB_00426738;
    }
    cVar1 = Util_evalDoubleQExpression((double)DAT_004a5f0c,*(undefined8 *)(param_2 + 8),param_2[1])
    ;
    if (cVar1 == '\0') {
      pcVar2 = "cpu wait usage check succeeded [current cpu wait usage = %.1f%%]";
      dVar8 = (double)DAT_004a5f0c;
      goto LAB_004267ec;
    }
    pcVar2 = "cpu wait usage of %.1f%% matches resource limit [cpu wait usage %s %.1f%%]";
    puVar5 = (&operatorshortnames)[(byte)param_2[1]];
    uVar4 = *(undefined8 *)(param_2 + 8);
    dVar8 = (double)DAT_004a5f0c;
    break;
  case 0x12:
    cVar1 = Util_evalDoubleQExpression((double)DAT_004a5f30,*(undefined8 *)(param_2 + 8),param_2[1])
    ;
    if (cVar1 == '\0') {
      pcVar2 = "swap usage check succeeded [current swap usage = %.1f%%]";
      dVar8 = (double)DAT_004a5f30;
      goto LAB_004267ec;
    }
    pcVar2 = "swap usage of %.1f%% matches resource limit [swap usage %s %.1f%%]";
    puVar5 = (&operatorshortnames)[(byte)param_2[1]];
    uVar4 = *(undefined8 *)(param_2 + 8);
    dVar8 = (double)DAT_004a5f30;
    break;
  case 0x13:
    if (*(char *)((long)param_1 + 0x11) == '\x05') {
      cVar1 = Util_evalDoubleQExpression
                        ((double)DAT_004a5f38,*(undefined8 *)(param_2 + 8),param_2[1]);
      if (cVar1 == '\0') {
        uVar4 = Str_bytes2str((double)DAT_004a5f38,auStack_120);
        pcVar2 = "swap amount check succeeded [current swap amount = %s]";
        goto LAB_00426a4c;
      }
      uVar4 = Str_bytes2str((double)DAT_004a5f38,auStack_120);
      puVar5 = (&operatorshortnames)[(byte)param_2[1]];
      uVar3 = Str_bytes2str(*(undefined8 *)(param_2 + 8),auStack_110);
      pcVar2 = "swap amount of %s matches resource limit [swap amount %s %s]";
      goto LAB_00426a2c;
    }
LAB_00426a58:
    uVar4 = 0;
    goto LAB_004267bc;
  }
  snprintf(acStack_100,0x100,pcVar2,dVar8,uVar4,puVar5);
LAB_004267b8:
  uVar4 = 1;
LAB_004267bc:
  Event_post(param_1,2,uVar4,*(undefined8 *)(param_2 + 0x10),"%s",acStack_100);
  return uVar4;
}

