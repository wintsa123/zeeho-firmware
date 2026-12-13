// 功能：功能未能确认；可见对 modGetName、strcmp 的调用。
// rea decompile_all
// name: actionConstructFinalize
// address: 0x140ab0
// body: available
// range: 0x140ab0-0x14128b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int actionConstructFinalize(long param_1,long param_2)

{
  long lVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  ulong uVar6;
  code *pcVar7;
  size_t sVar8;
  ulong uVar9;
  undefined8 uVar10;
  char acStack_40 [64];
  
  pcVar5 = (char *)modGetName(*(undefined8 *)(param_1 + 0x50));
  iVar3 = strcmp(pcVar5,"builtin:omdiscard");
  iVar4 = 0;
  if (iVar3 != 0) {
    if (*(long *)(param_1 + 200) == 0) {
      snprintf(acStack_40,0x40,"action %d",*(int *)(param_1 + 0x18));
      pcVar5 = strdup(acStack_40);
      *(char **)(param_1 + 200) = pcVar5;
    }
    cVar2 = *(char *)(*(long *)(param_1 + 0x50) + 0x108);
    *(char *)(param_1 + 0x22) = cVar2;
    if (cVar2 == '\0') {
LAB_00140b40:
      iVar4 = (*DAT_0016d3b0)(param_1 + 0x140);
      if (((iVar4 == 0) &&
          (iVar4 = (*DAT_0016d3c8)(*(undefined8 *)(param_1 + 0x140),*(undefined8 *)(param_1 + 200)),
          iVar4 == 0)) &&
         (iVar4 = (*DAT_0016d3d0)(*(undefined8 *)(param_1 + 0x140),"core.action"), iVar4 == 0)) {
        pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x150),(pthread_mutexattr_t *)0x0);
        *(undefined8 *)(param_1 + 0x148) = 0;
        iVar4 = (*DAT_0016d3f8)(*(undefined8 *)(param_1 + 0x140),"processed",0,1,param_1 + 0x148);
        if (iVar4 == 0) {
          pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x188),(pthread_mutexattr_t *)0x0);
          *(undefined8 *)(param_1 + 0x180) = 0;
          iVar4 = (*DAT_0016d3f8)(*(undefined8 *)(param_1 + 0x140),"failed",0,1,param_1 + 0x180);
          if (iVar4 == 0) {
            pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x1c0),(pthread_mutexattr_t *)0x0);
            *(undefined8 *)(param_1 + 0x1b8) = 0;
            iVar4 = (*DAT_0016d3f8)(*(undefined8 *)(param_1 + 0x140),"suspended",0,1,param_1 + 0x1b8
                                   );
            if (iVar4 == 0) {
              pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x1f8),(pthread_mutexattr_t *)0x0);
              *(undefined8 *)(param_1 + 0x1f0) = 0;
              iVar4 = (*DAT_0016d3f8)(*(undefined8 *)(param_1 + 0x140),"suspended.duration",0,0,
                                      param_1 + 0x1f0);
              if (iVar4 == 0) {
                pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x230),(pthread_mutexattr_t *)0x0);
                *(undefined8 *)(param_1 + 0x228) = 0;
                iVar4 = (*DAT_0016d3f8)(*(undefined8 *)(param_1 + 0x140),"resumed",0,1,
                                        param_1 + 0x228);
                if ((iVar4 == 0) &&
                   (iVar4 = (*DAT_0016d3b8)(*(undefined8 *)(param_1 + 0x140)), iVar4 == 0)) {
                  snprintf(acStack_40,0x40,"%s queue",*(char **)(param_1 + 200));
                  if ((*(int *)(param_1 + 0x3c) < 2) && (*(int *)(param_1 + 0x24) == 0)) {
                    pcVar7 = FUN_001405bc;
                    if (*(char *)(param_1 + 0x1d) == '\0') {
                      pcVar7 = FUN_0014076c;
                    }
                  }
                  else {
                    if (Debug != 0) {
                      dbgprintf("info: firehose mode disabled for action because iExecEveryNthOccur=%d, iSecsExecOnceInterval=%d\n"
                                ,*(int *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x24));
                    }
                    pcVar7 = FUN_00141688;
                  }
                  *(code **)(param_1 + 0x68) = pcVar7;
                  iVar4 = qqueueConstruct(param_1 + 0x90,_DAT_0016e810,1,_DAT_0016e814,FUN_00140880)
                  ;
                  if (iVar4 == 0) {
                    (*DAT_0016d4a0)(*(undefined8 *)(param_1 + 0x90),acStack_40);
                    qqueueSetpAction(*(undefined8 *)(param_1 + 0x90),param_1);
                    if (param_2 == 0) {
                      iVar4 = qqueueSetsizeOnDiskMax(*(undefined8 *)(param_1 + 0x90),_DAT_0016e860);
                      if (iVar4 != 0) {
                        (*DAT_0016d328)(0,0xffffffff,
                                        "Invalid \"$ActionQueueMaxDiskSpace\", \t\t\t\terror %d. Ignored, running with default setting"
                                        ,iVar4);
                      }
                      iVar4 = qqueueSetiDeqBatchSize(*(undefined8 *)(param_1 + 0x90),_DAT_0016e818);
                      if (iVar4 != 0) {
                        (*DAT_0016d328)(0,0xffffffff,
                                        "Invalid \"$ActionQueueDequeueBatchSize\", \t\t\t\terror %d. Ignored, running with default setting"
                                        ,iVar4);
                      }
                      iVar4 = qqueueSetMaxFileSize(*(undefined8 *)(param_1 + 0x90),_DAT_0016e838);
                      if (iVar4 != 0) {
                        (*DAT_0016d328)(0,0xffffffff,
                                        "Invalid \"$ActionQueueFileSize\", \t\t\t\terror %d. Ignored, running with default setting"
                                        ,iVar4);
                      }
                      pcVar5 = _DAT_0016e830;
                      uVar10 = *(undefined8 *)(param_1 + 0x90);
                      if (_DAT_0016e830 == (char *)0x0) {
                        sVar8 = 0;
                      }
                      else {
                        sVar8 = strlen(_DAT_0016e830);
                      }
                      iVar4 = qqueueSetFilePrefix(uVar10,pcVar5,sVar8);
                      if (iVar4 != 0) {
                        (*DAT_0016d328)(0,0xffffffff,
                                        "Invalid \"$ActionQueueFileName\", \t\t\t\terror %d. Ignored, running with default setting"
                                        ,iVar4);
                      }
                      iVar4 = qqueueSetiPersistUpdCnt(*(undefined8 *)(param_1 + 0x90),_DAT_0016e840)
                      ;
                      if (iVar4 != 0) {
                        (*DAT_0016d328)(0,0xffffffff,
                                        "Invalid \"$ActionQueueCheckpointInterval\", \t\t\t\terror %d. Ignored, running with default setting"
                                        ,iVar4);
                      }
                      iVar4 = qqueueSetbSyncQueueFiles
                                        (*(undefined8 *)(param_1 + 0x90),_DAT_0016e844);
                      if (iVar4 != 0) {
                        (*DAT_0016d328)(0,0xffffffff,
                                        "Invalid \"$ActionQueueSyncQueueFiles\", \t\t\t\terror %d. Ignored, running with default setting"
                                        ,iVar4);
                      }
                      iVar4 = qqueueSettoQShutdown
                                        (*(undefined8 *)(param_1 + 0x90),(long)_DAT_0016e848);
                      if (iVar4 != 0) {
                        (*DAT_0016d328)(0,0xffffffff,
                                        "Invalid \"$ActionQueueTimeoutShutdown\", \t\t\t\terror %d. Ignored, running with default setting"
                                        ,iVar4);
                      }
                      iVar4 = qqueueSettoActShutdown
                                        (*(undefined8 *)(param_1 + 0x90),(long)_DAT_0016e84c);
                      if (iVar4 != 0) {
                        (*DAT_0016d328)(0,0xffffffff,
                                        "Invalid \"$ActionQueueTimeoutActionCompletion\", \t\t\t\terror %d. Ignored, running with default setting"
                                        ,iVar4);
                      }
                      iVar4 = qqueueSettoWrkShutdown
                                        (*(undefined8 *)(param_1 + 0x90),(long)_DAT_0016e854);
                      if (iVar4 != 0) {
                        (*DAT_0016d328)(0,0xffffffff,
                                        "Invalid \"$ActionQueueWorkerTimeoutThreadShutdown\", \t\t\t\terror %d. Ignored, running with default setting"
                                        ,iVar4);
                      }
                      iVar4 = qqueueSettoEnq(*(undefined8 *)(param_1 + 0x90),(long)_DAT_0016e850);
                      if (iVar4 != 0) {
                        (*DAT_0016d328)(0,0xffffffff,
                                        "Invalid \"$ActionQueueTimeoutEnqueue\", \t\t\t\terror %d. Ignored, running with default setting"
                                        ,iVar4);
                      }
                      iVar4 = qqueueSetiHighWtrMrk(*(undefined8 *)(param_1 + 0x90),_DAT_0016e81c);
                      if (iVar4 != 0) {
                        (*DAT_0016d328)(0,0xffffffff,
                                        "Invalid \"$ActionQueueHighWaterMark\", \t\t\t\terror %d. Ignored, running with default setting"
                                        ,iVar4);
                      }
                      iVar4 = qqueueSetiLowWtrMrk(*(undefined8 *)(param_1 + 0x90),_DAT_0016e820);
                      if (iVar4 != 0) {
                        (*DAT_0016d328)(0,0xffffffff,
                                        "Invalid \"$ActionQueueLowWaterMark\", \t\t\t\terror %d. Ignored, running with default setting"
                                        ,iVar4);
                      }
                      iVar4 = qqueueSetiDiscardMrk(*(undefined8 *)(param_1 + 0x90),_DAT_0016e824);
                      if (iVar4 != 0) {
                        (*DAT_0016d328)(0,0xffffffff,
                                        "Invalid \"$ActionQueueDiscardMark\", \t\t\t\terror %d. Ignored, running with default setting"
                                        ,iVar4);
                      }
                      iVar4 = qqueueSetiDiscardSeverity
                                        (*(undefined8 *)(param_1 + 0x90),_DAT_0016e828);
                      if (iVar4 != 0) {
                        (*DAT_0016d328)(0,0xffffffff,
                                        "Invalid \"$ActionQueueDiscardSeverity\", \t\t\t\terror %d. Ignored, running with default setting"
                                        ,iVar4);
                      }
                      iVar4 = qqueueSetiMinMsgsPerWrkr
                                        (*(undefined8 *)(param_1 + 0x90),_DAT_0016e858);
                      if (iVar4 != 0) {
                        (*DAT_0016d328)(0,0xffffffff,
                                        "Invalid \"$ActionQueueWorkerThreadMinimumMessages\", \t\t\t\terror %d. Ignored, running with default setting"
                                        ,iVar4);
                      }
                      iVar4 = qqueueSetiNumWorkerThreads
                                        (*(undefined8 *)(param_1 + 0x90),_DAT_0016e82c);
                      if (iVar4 != 0) {
                        (*DAT_0016d328)(0,0xffffffff,
                                        "Invalid \"$ActionQueueWorkerThreads\", \t\t\t\terror %d. Ignored, running with default setting"
                                        ,iVar4);
                      }
                      iVar4 = qqueueSetbSaveOnShutdown
                                        (*(undefined8 *)(param_1 + 0x90),_DAT_0016e85c);
                      if (iVar4 != 0) {
                        (*DAT_0016d328)(0,0xffffffff,
                                        "Invalid \"$ActionQueueSaveOnShutdown\", \t\t\t\terror %d. Ignored, running with default setting"
                                        ,iVar4);
                      }
                      iVar4 = qqueueSetiDeqSlowdown(*(undefined8 *)(param_1 + 0x90),_DAT_0016e868);
                      if (iVar4 != 0) {
                        (*DAT_0016d328)(0,0xffffffff,
                                        "Invalid \"$ActionQueueDequeueSlowdown\", \t\t\t\terror %d. Ignored, running with default setting"
                                        ,iVar4);
                      }
                      iVar4 = qqueueSetiDeqtWinFromHr(*(undefined8 *)(param_1 + 0x90),_DAT_0016e86c)
                      ;
                      if (iVar4 != 0) {
                        (*DAT_0016d328)(0,0xffffffff,
                                        "Invalid \"$ActionQueueDequeueTimeBegin\", \t\t\t\terror %d. Ignored, running with default setting"
                                        ,iVar4);
                      }
                      iVar4 = qqueueSetiDeqtWinToHr(*(undefined8 *)(param_1 + 0x90),_DAT_0016e870);
                      if (iVar4 != 0) {
                        (*DAT_0016d328)(0,0xffffffff,
                                        "Invalid \"$ActionQueueDequeueTimeEnd\", \t\t\t\terror %d. Ignored, running with default setting"
                                        ,iVar4);
                      }
                    }
                    else {
                      qqueueSetDefaultsActionQueue(*(undefined8 *)(param_1 + 0x90));
                      qqueueApplyCnfParam(*(undefined8 *)(param_1 + 0x90),param_2);
                    }
                    qqueueDbgPrint(*(undefined8 *)(param_1 + 0x90));
                    if (Debug != 0) {
                      dbgprintf("Action %p: queue %p created\n",param_1,
                                *(undefined8 *)(param_1 + 0x90));
                    }
                    if ((*(char *)(param_1 + 0x78) != '\0') &&
                       (*(int *)(*(long *)(param_1 + 0x90) + 0x10) != 3)) {
                      uVar10 = modGetName(*(undefined8 *)(param_1 + 0x50));
                      parser_warnmsg("module %s with message passing mode uses non-direct queue. This most probably leads to undesired results"
                                     ,uVar10);
                    }
                    FUN_0013f250();
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      uVar6 = 0;
      do {
        uVar9 = uVar6 & 0xffffffff;
        if (*(int *)(param_1 + 0x7c) <= (int)uVar6) goto LAB_00140b40;
        lVar1 = uVar6 * 4;
        uVar6 = uVar6 + 1;
      } while (*(int *)(*(long *)(param_1 + 0x88) + lVar1) == 0);
      iVar4 = -0x960;
      (*DAT_0016d328)(0,0xfffff6a0,
                      "action \'%s\'(%d) is transactional but parameter %d uses invalid parameter passing mode -- disabling action. This is probably caused by a pre-v7 output module that needs upgrade."
                      ,*(undefined8 *)(param_1 + 200),*(undefined4 *)(param_1 + 0x18),uVar9);
      *(undefined1 *)(param_1 + 0x21) = 1;
    }
  }
  return iVar4;
}

