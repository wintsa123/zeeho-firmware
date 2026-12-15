// 功能：功能未能确认；可见对 strlen、strdup 的调用。
// rea decompile_all
// name: logmsgInternal
// address: 0x44006c
// body: available
// range: 0x44006c-0x4402db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int logmsgInternal(int param_1,ushort param_2,char *param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  size_t sVar3;
  undefined8 uVar4;
  char *pcVar5;
  long lVar6;
  char *__ptr;
  ulong uVar7;
  long local_30;
  char acStack_28 [32];
  undefined1 local_8;
  
  __ptr = (char *)0x0;
  sVar3 = strlen(param_3);
  for (uVar7 = 0; uVar7 < sVar3; uVar7 = (ulong)((int)uVar7 + 1)) {
    bVar1 = param_3[uVar7];
    if ((bVar1 == 0x7f || bVar1 < 0x1f) || bVar1 == 0x1f) {
      if ((__ptr == (char *)0x0) && (__ptr = strdup(param_3), __ptr == (char *)0x0)) {
        iVar2 = -6;
        goto LAB_004402b4;
      }
      __ptr[uVar7] = ' ';
    }
  }
  if (bProcessInternalMessages == 0) {
    pcVar5 = param_3;
    if (__ptr != (char *)0x0) {
      pcVar5 = __ptr;
    }
    stdlog_log(stdlog_hdl,param_2 & 7,"%s",pcVar5);
  }
  else {
    pcVar5 = param_3;
    if (__ptr != (char *)0x0) {
      pcVar5 = __ptr;
    }
    iVar2 = msgConstruct(&local_30);
    if (iVar2 != 0) goto LAB_004402b4;
    MsgSetInputName(local_30,pInternalInputName);
    MsgSetRawMsg(local_30,pcVar5,sVar3);
    lVar6 = local_30;
    uVar4 = (*DAT_00488fb0)();
    pcVar5 = (char *)(*DAT_00488fb0)();
    sVar3 = strlen(pcVar5);
    MsgSetHOSTNAME(lVar6,uVar4,sVar3 & 0xffffffff);
    lVar6 = local_30;
    uVar4 = (*DAT_004890a8)();
    MsgSetRcvFrom(lVar6,uVar4);
    lVar6 = local_30;
    uVar4 = (*DAT_004890e0)();
    MsgSetRcvFromIP(lVar6,uVar4);
    MsgSetMSGoffs(local_30,0);
    if (param_1 == -1) {
      pcVar5 = "rsyslogd:";
      lVar6 = 9;
    }
    else {
      iVar2 = snprintf(acStack_28,0x21,"rsyslogd%d:",param_1);
      pcVar5 = acStack_28;
      local_8 = 0;
      lVar6 = (long)iVar2;
    }
    MsgSetTAG(local_30,pcVar5,lVar6);
    *(uint *)(local_30 + 0x58) = param_4 | 1;
    msgSetPRI(local_30,param_2);
    if (bHaveMainQueue == 0) {
      iminternalAddMsg(local_30);
    }
    else {
      ratelimitAddMsg(internalMsg_ratelimiter,0,local_30);
    }
  }
  if (((((Debug == 2) || (DAT_00489198 == 0)) && (*(int *)(ourConf + 0x28) != 0)) ||
      (iConfigVerify != 0)) && ((param_2 & 7) == 3)) {
    if (__ptr != (char *)0x0) {
      param_3 = __ptr;
    }
    fprintf(stderr,"rsyslogd: %s\n",param_3);
  }
  iVar2 = 0;
LAB_004402b4:
  free(__ptr);
  return iVar2;
}

