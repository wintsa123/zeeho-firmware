// 功能：创建 MainQueue。
// rea decompile_all
// name: createMainQueue
// address: 0x43fa34
// body: available
// range: 0x43fa34-0x440027 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int createMainQueue(undefined8 *param_1,char *param_2,long param_3)

{
  int iVar1;
  undefined8 *puVar2;
  size_t sVar3;
  undefined8 uVar4;
  char *pcVar5;
  char acStack_400 [1024];
  
  iVar1 = qqueueConstruct(param_1,*(undefined4 *)(ourConf + 0x68),*(undefined4 *)(ourConf + 100),
                          *(undefined4 *)(ourConf + 0x50),FUN_0043f524);
  if (iVar1 != 0) {
    (*DAT_00489108)(0,iVar1,"could not create (ruleset) main message queue");
  }
  (*DAT_00489188)(*param_1,param_2);
  if (param_3 == 0) {
    pcVar5 = (char *)0x0;
    if (*(long *)(ourConf + 0x70) != 0) {
      for (puVar2 = DAT_0048b680; puVar2 != (undefined8 *)0x0; puVar2 = (undefined8 *)*puVar2) {
        dbgprintf("check queue file name \'%s\' vs \'%s\'\n",puVar2[1],
                  *(undefined8 *)(ourConf + 0x70));
        pcVar5 = *(char **)(ourConf + 0x70);
        iVar1 = strcmp((char *)puVar2[1],pcVar5);
        if (iVar1 == 0) {
          DAT_0048b688 = DAT_0048b688 + 1;
          if (param_2 == (char *)0x0) {
            param_2 = "NONAME";
          }
          snprintf(acStack_400,0x400,"%d-%s-%s",DAT_0048b688,pcVar5,param_2);
          pcVar5 = strdup(acStack_400);
          (*DAT_00489108)(0,0xffffffff,
                          "Error: queue file name \'%s\' already in use  - using \'%s\' instead",
                          *(undefined8 *)(ourConf + 0x70),pcVar5);
          if (pcVar5 != (char *)0x0) goto LAB_0043fb90;
          break;
        }
      }
      pcVar5 = strdup(*(char **)(ourConf + 0x70));
LAB_0043fb90:
      puVar2 = malloc(0x10);
      *puVar2 = DAT_0048b680;
      puVar2[1] = pcVar5;
      DAT_0048b680 = puVar2;
    }
    iVar1 = qqueueSetMaxFileSize(*param_1,*(undefined8 *)(ourConf + 0x78));
    if (iVar1 != 0) {
      (*DAT_00489108)(0,0xffffffff,
                      "Invalid \"$MainMsgQueueFileSize\", error %d. Ignored, running with default setting"
                      ,iVar1);
    }
    iVar1 = qqueueSetsizeOnDiskMax(*param_1,*(undefined8 *)(ourConf + 0xa0));
    if (iVar1 != 0) {
      (*DAT_00489108)(0,0xffffffff,
                      "Invalid \"$MainMsgQueueMaxDiskSpace\", error %d. Ignored, running with default setting"
                      ,iVar1);
    }
    iVar1 = qqueueSetiDeqBatchSize(*param_1,*(undefined4 *)(ourConf + 0xa8));
    if (iVar1 != 0) {
      (*DAT_00489108)(0,0xffffffff,
                      "Invalid \"$MainMsgQueueDequeueBatchSize\", error %d. Ignored, running with default setting"
                      ,iVar1);
    }
    uVar4 = *param_1;
    if (pcVar5 == (char *)0x0) {
      sVar3 = 0;
    }
    else {
      sVar3 = strlen(pcVar5);
    }
    iVar1 = qqueueSetFilePrefix(uVar4,pcVar5,sVar3);
    if (iVar1 != 0) {
      (*DAT_00489108)(0,0xffffffff,
                      "Invalid \"$MainMsgQueueFileName\", error %d. Ignored, running with default setting"
                      ,iVar1);
    }
    iVar1 = qqueueSetiPersistUpdCnt(*param_1,*(undefined4 *)(ourConf + 0x80));
    if (iVar1 != 0) {
      (*DAT_00489108)(0,0xffffffff,
                      "Invalid \"$MainMsgQueueCheckpointInterval\", error %d. Ignored, running with default setting"
                      ,iVar1);
    }
    iVar1 = qqueueSetbSyncQueueFiles(*param_1,*(undefined4 *)(ourConf + 0x84));
    if (iVar1 != 0) {
      (*DAT_00489108)(0,0xffffffff,
                      "Invalid \"$MainMsgQueueSyncQueueFiles\", error %d. Ignored, running with default setting"
                      ,iVar1);
    }
    iVar1 = qqueueSettoQShutdown(*param_1,(long)*(int *)(ourConf + 0x88));
    if (iVar1 != 0) {
      (*DAT_00489108)(0,0xffffffff,
                      "Invalid \"$MainMsgQueueTimeoutShutdown\", error %d. Ignored, running with default setting"
                      ,iVar1);
    }
    iVar1 = qqueueSettoActShutdown(*param_1,(long)*(int *)(ourConf + 0x8c));
    if (iVar1 != 0) {
      (*DAT_00489108)(0,0xffffffff,
                      "Invalid \"$MainMsgQueueTimeoutActionCompletion\", error %d. Ignored, running with default setting"
                      ,iVar1);
    }
    iVar1 = qqueueSettoWrkShutdown(*param_1,(long)*(int *)(ourConf + 0x94));
    if (iVar1 != 0) {
      (*DAT_00489108)(0,0xffffffff,
                      "Invalid \"$MainMsgQueueWorkerTimeoutThreadShutdown\", error %d. Ignored, running with default setting"
                      ,iVar1);
    }
    iVar1 = qqueueSettoEnq(*param_1,(long)*(int *)(ourConf + 0x90));
    if (iVar1 != 0) {
      (*DAT_00489108)(0,0xffffffff,
                      "Invalid \"$MainMsgQueueTimeoutEnqueue\", error %d. Ignored, running with default setting"
                      ,iVar1);
    }
    iVar1 = qqueueSetiHighWtrMrk(*param_1,*(undefined4 *)(ourConf + 0x54));
    if (iVar1 != 0) {
      (*DAT_00489108)(0,0xffffffff,
                      "Invalid \"$MainMsgQueueHighWaterMark\", error %d. Ignored, running with default setting"
                      ,iVar1);
    }
    iVar1 = qqueueSetiLowWtrMrk(*param_1,*(undefined4 *)(ourConf + 0x58));
    if (iVar1 != 0) {
      (*DAT_00489108)(0,0xffffffff,
                      "Invalid \"$MainMsgQueueLowWaterMark\", error %d. Ignored, running with default setting"
                      ,iVar1);
    }
    iVar1 = qqueueSetiDiscardMrk(*param_1,*(undefined4 *)(ourConf + 0x5c));
    if (iVar1 != 0) {
      (*DAT_00489108)(0,0xffffffff,
                      "Invalid \"$MainMsgQueueDiscardMark\", error %d. Ignored, running with default setting"
                      ,iVar1);
    }
    iVar1 = qqueueSetiDiscardSeverity(*param_1,*(undefined4 *)(ourConf + 0x60));
    if (iVar1 != 0) {
      (*DAT_00489108)(0,0xffffffff,
                      "Invalid \"$MainMsgQueueDiscardSeverity\", error %d. Ignored, running with default setting"
                      ,iVar1);
    }
    iVar1 = qqueueSetiMinMsgsPerWrkr(*param_1,*(undefined4 *)(ourConf + 0x98));
    if (iVar1 != 0) {
      (*DAT_00489108)(0,0xffffffff,
                      "Invalid \"$MainMsgQueueWorkerThreadMinimumMessages\", error %d. Ignored, running with default setting"
                      ,iVar1);
    }
    iVar1 = qqueueSetbSaveOnShutdown(*param_1,*(undefined4 *)(ourConf + 0xb0));
    if (iVar1 != 0) {
      (*DAT_00489108)(0,0xffffffff,
                      "Invalid \"$MainMsgQueueSaveOnShutdown\", error %d. Ignored, running with default setting"
                      ,iVar1);
    }
    iVar1 = qqueueSetiDeqSlowdown(*param_1,*(undefined4 *)(ourConf + 0x9c));
    if (iVar1 != 0) {
      (*DAT_00489108)(0,0xffffffff,
                      "Invalid \"$MainMsgQueueDequeueSlowdown\", error %d. Ignored, running with default setting"
                      ,iVar1);
    }
    iVar1 = qqueueSetiDeqtWinFromHr(*param_1,*(undefined4 *)(ourConf + 0xb4));
    if (iVar1 != 0) {
      (*DAT_00489108)(0,0xffffffff,
                      "Invalid \"$MainMsgQueueDequeueTimeBegin\", error %d. Ignored, running with default setting"
                      ,iVar1);
    }
    iVar1 = qqueueSetiDeqtWinToHr(*param_1,*(undefined4 *)(ourConf + 0xb8));
    if (iVar1 != 0) {
      (*DAT_00489108)(0,0xffffffff,
                      "Invalid \"$MainMsgQueueDequeueTimeEnd\", error %d. Ignored, running with default setting"
                      ,iVar1);
    }
  }
  else {
    qqueueSetDefaultsRulesetQueue(*param_1);
    qqueueApplyCnfParam(*param_1,param_3);
  }
  return iVar1;
}

