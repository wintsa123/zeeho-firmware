// 功能：功能未能确认；可见对 dbgoprint、strdup 的调用。
// rea decompile_all
// name: qqueueStart
// address: 0x139020
// body: available
// range: 0x139020-0x139d43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int qqueueStart(long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  size_t sVar5;
  undefined8 uVar6;
  pthread_mutex_t *__mutex;
  code *pcVar7;
  int *piVar8;
  char acStack_1c8 [64];
  char acStack_188 [64];
  char acStack_148 [128];
  char acStack_c8 [200];
  
  dbgoprint(param_1,"starting queue\n");
  if (*(long *)(param_1 + 0x1b0) == 0) {
    pcVar4 = (char *)(*DAT_0016c6c0)();
    pcVar4 = strdup(pcVar4);
    *(char **)(param_1 + 0x1b0) = pcVar4;
    if (pcVar4 != (char *)0x0) {
      sVar5 = strlen(pcVar4);
      *(size_t *)(param_1 + 0x1b8) = sVar5;
      goto LAB_00139074;
    }
    iVar2 = -6;
    goto LAB_00139d14;
  }
LAB_00139074:
  switch(*(undefined4 *)(param_1 + 0x10)) {
  case 0:
    *(undefined1 **)(param_1 + 0xb0) = &LAB_001372e4;
    *(code **)(param_1 + 0xb8) = FUN_00135e10;
    *(undefined1 **)(param_1 + 0xc0) = &LAB_00135734;
    *(undefined1 **)(param_1 + 200) = &LAB_00135764;
    pcVar7 = (code *)&LAB_00135798;
    goto LAB_001390d0;
  case 1:
    *(code **)(param_1 + 0xb0) = FUN_001372c0;
    *(code **)(param_1 + 0xb8) = FUN_00135df8;
    *(code **)(param_1 + 0xc0) = FUN_00135a90;
    *(undefined1 **)(param_1 + 200) = &LAB_001357bc;
    pcVar7 = FUN_00135a4c;
LAB_001390d0:
    *(code **)(param_1 + 0xd0) = pcVar7;
    *(code **)(param_1 + 0xd8) = FUN_00137898;
    break;
  case 2:
    *(code **)(param_1 + 0xb0) = FUN_001364b8;
    *(code **)(param_1 + 0xb8) = FUN_001359a8;
    *(code **)(param_1 + 0xc0) = FUN_00135c3c;
    *(undefined1 **)(param_1 + 200) = &LAB_00136464;
    *(undefined8 *)(param_1 + 0xd0) = 0;
    *(code **)(param_1 + 0xd8) = FUN_00137898;
    *(undefined4 *)(param_1 + 0x28) = 1;
    iVar2 = snprintf(acStack_c8,200,"%s/%s.qi",*(char **)(param_1 + 0x1b0),
                     *(char **)(param_1 + 0x1c0));
    *(long *)(param_1 + 0x1d8) = (long)iVar2;
    pcVar4 = strdup(acStack_c8);
    *(char **)(param_1 + 0x1d0) = pcVar4;
    if (Debug != 0) {
      dbgoprint(param_1,".qi file name is \'%s\', len %d\n",pcVar4,*(undefined4 *)(param_1 + 0x1d8))
      ;
    }
    break;
  case 3:
    *(code **)(param_1 + 0xb0) = FUN_00137a18;
    *(undefined1 **)(param_1 + 0xb8) = &LAB_00135838;
    *(code **)(param_1 + 0xc0) = FUN_0013642c;
    *(code **)(param_1 + 0xd8) = FUN_001363c0;
    *(undefined8 *)(param_1 + 0xd0) = 0;
  }
  if ((*(int *)(param_1 + 0x24) < 100) && (*(uint *)(param_1 + 0x10) < 2)) {
    (*DAT_0016c538)(0,0xfffff776,4,
                    "Note: queue.size=\"%d\" is very low and can lead to unpredictable results. See also http://www.rsyslog.com/lower-bound-for-queue-sizes/"
                   );
  }
  pcVar7 = DAT_0016c538;
  if ((*(int *)(param_1 + 0x5c) != -1) &&
     (iVar2 = (*(int *)(param_1 + 0x24) / 100) * 0x3c, *(int *)(param_1 + 0x5c) < iVar2)) {
    uVar6 = (*DAT_0016c5b8)(param_1);
    (*pcVar7)(0,0xfffff6cb,4,
              "queue \"%s\": high water mark is set quite low at %d. You should only set it below 60%% (%d) if you have a good reason for this."
              ,uVar6,*(undefined4 *)(param_1 + 0x5c),iVar2);
  }
  pcVar7 = DAT_0016c538;
  if (((1 < *(int *)(param_1 + 0x28)) && (*(int *)(param_1 + 0x30) != -1)) &&
     (iVar2 = (*(int *)(param_1 + 0x24) / 100) * 10, *(int *)(param_1 + 0x30) < iVar2)) {
    uVar6 = (*DAT_0016c5b8)(param_1);
    (*pcVar7)(0,0xfffff6cb,4,
              "queue \"%s\": queue.workerThreadMinimumMessage is set quite low at %d. You should only set it below 10%% (%d) if you have a good reason for this."
              ,uVar6,*(undefined4 *)(param_1 + 0x30),iVar2);
  }
  pcVar7 = DAT_0016c530;
  if (*(int *)(param_1 + 0x24) < *(int *)(param_1 + 100)) {
    uVar6 = (*DAT_0016c5b8)(param_1);
    (*pcVar7)(0,0xfffffc18,"error: queue \"%s\": queue.discardMark %d is set larger than queue.size"
              ,uVar6,*(undefined4 *)(param_1 + 100));
  }
  pcVar7 = DAT_0016c538;
  if ((*(int *)(param_1 + 100) != -1) &&
     (iVar2 = (*(int *)(param_1 + 0x24) / 100) * 0x50, *(int *)(param_1 + 100) < iVar2)) {
    uVar6 = (*DAT_0016c5b8)(param_1);
    (*pcVar7)(0,0xfffff6cb,4,
              "queue \"%s\": queue.discardMark is set quite low at %d. You should only set it below 80%% (%d) if you have a good reason for this."
              ,uVar6,*(undefined4 *)(param_1 + 100),iVar2);
  }
  pcVar7 = DAT_0016c538;
  if (((*(long *)(param_1 + 0x1c0) != 0) && (*(int *)(param_1 + 0x68) != -1)) &&
     (*(int *)(param_1 + 0x68) < *(int *)(param_1 + 0x5c))) {
    uVar6 = (*DAT_0016c5b8)(param_1);
    (*pcVar7)(0,0xfffff6ca,4,
              "queue \"%s\": queue.fullDelayMark is set below high water mark. This will result in DA mode  NOT being activated for full delayable messages"
              ,uVar6);
  }
  iVar2 = *(int *)(param_1 + 0x24);
  if ((*(int *)(param_1 + 0x5c) < 2) || (iVar2 < *(int *)(param_1 + 0x5c))) {
    iVar1 = (iVar2 / 100) * 0x5a;
    iVar3 = iVar2;
    if (iVar1 != 0) {
      iVar3 = iVar1;
    }
    *(int *)(param_1 + 0x5c) = iVar3;
  }
  iVar3 = *(int *)(param_1 + 0x60);
  if (((iVar3 < 2) || (iVar2 < iVar3)) || (*(int *)(param_1 + 0x5c) < iVar3)) {
    iVar3 = (iVar2 / 100) * 0x46;
    if (iVar3 == 0) {
      iVar3 = 1;
    }
    *(int *)(param_1 + 0x60) = iVar3;
  }
  if ((*(int *)(param_1 + 0x30) < 1) || (iVar2 < *(int *)(param_1 + 0x30))) {
    iVar3 = 0;
    if (*(int *)(param_1 + 0x28) != 0) {
      iVar3 = iVar2 / *(int *)(param_1 + 0x28);
    }
    *(int *)(param_1 + 0x30) = iVar3;
  }
  if ((*(int *)(param_1 + 0x68) == -1) || (iVar2 < *(int *)(param_1 + 0x68))) {
    iVar3 = (iVar2 / 100) * 0x61;
    if ((iVar3 == 0) && (iVar3 = iVar2 + -1, iVar3 == 0)) {
      iVar3 = 1;
    }
    *(int *)(param_1 + 0x68) = iVar3;
  }
  if ((*(int *)(param_1 + 0x6c) == -1) || (iVar2 < *(int *)(param_1 + 0x6c))) {
    iVar3 = (iVar2 / 100) * 0x46;
    if ((iVar3 == 0) && (iVar3 = iVar2 + -1, iVar3 == 0)) {
      iVar3 = 1;
    }
    *(int *)(param_1 + 0x6c) = iVar3;
  }
  if ((*(int *)(param_1 + 100) < 1) || (iVar2 < *(int *)(param_1 + 100))) {
    iVar1 = (iVar2 / 100) * 0x62;
    iVar3 = iVar2;
    if (iVar1 != 0) {
      iVar3 = iVar1;
    }
    *(int *)(param_1 + 100) = iVar3;
  }
  if ((0 < iVar2) && (iVar2 < *(int *)(param_1 + 0x94))) {
    *(int *)(param_1 + 0x94) = iVar2;
  }
  if (*(long *)(param_1 + 0x218) == 0) {
    __mutex = malloc(0x30);
    *(__pthread_mutex_s **)(param_1 + 0x110) = &__mutex->__data;
    if (__mutex == (pthread_mutex_t *)0x0) {
      iVar2 = -6;
      goto LAB_00139d1c;
    }
    pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
  }
  else {
    if (Debug != 0) {
      dbgoprint(param_1,"I am a child\n");
    }
    *(undefined8 *)(param_1 + 0x110) = *(undefined8 *)(*(long *)(param_1 + 0x218) + 0x110);
  }
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 0xe0),(pthread_mutexattr_t *)0x0);
  pthread_cond_init((pthread_cond_t *)(param_1 + 0x118),(pthread_condattr_t *)0x0);
  pthread_cond_init((pthread_cond_t *)(param_1 + 0x148),(pthread_condattr_t *)0x0);
  pthread_cond_init((pthread_cond_t *)(param_1 + 0x178),(pthread_condattr_t *)0x0);
  iVar2 = (**(code **)(param_1 + 0xb0))(param_1);
  if (iVar2 == 0) {
    if ((*(int *)(param_1 + 0x208) != 0) &&
       (iVar2 = *(int *)(param_1 + 0x5c) + (*(int *)(param_1 + 0x5c) / -100) * 0x32,
       iVar2 < *(int *)(param_1 + 0x68))) {
      *(int *)(param_1 + 0x68) = iVar2;
    }
    if (Debug != 0) {
      dbgoprint(param_1,
                "params: type %d, enq-only %d, disk assisted %d, spoolDir \'%s\', maxFileSz %lld, maxQSize %d, lqsize %d, pqsize %d, child %d, full delay %d, light delay %d, deq batch size %d, high wtrmrk %d, low wtrmrk %d, discardmrk %d, max wrkr %d, min msgs f. wrkr %d\n"
                ,*(undefined4 *)(param_1 + 0x10),*(undefined1 *)(param_1 + 0x1c),
                *(int *)(param_1 + 0x208),*(undefined8 *)(param_1 + 0x1b0),
                *(undefined8 *)(param_1 + 0x1e8),*(undefined4 *)(param_1 + 0x24),
                *(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x14),*(int *)(param_1 + 0x20),
                *(long *)(param_1 + 0x218) != 0,*(undefined4 *)(param_1 + 0x68),
                *(undefined4 *)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x94),
                *(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x60),
                *(undefined4 *)(param_1 + 100),*(undefined4 *)(param_1 + 0x28),
                *(undefined4 *)(param_1 + 0x30));
    }
    *(undefined1 *)(param_1 + 0x1e) = 1;
    if (*(int *)(param_1 + 0x10) == 3) {
      return 0;
    }
    pcVar4 = (char *)(*DAT_0016c5b8)(param_1);
    iVar3 = snprintf(acStack_1c8,0x40,"%s:Reg",pcVar4);
    iVar2 = wtpConstruct(param_1 + 0x40);
    if (((((iVar2 == 0) &&
          (iVar2 = wtpSetDbgHdr(*(undefined8 *)(param_1 + 0x40),acStack_1c8,(long)iVar3), iVar2 == 0
          )) && (iVar2 = wtpSetpfRateLimiter(*(undefined8 *)(param_1 + 0x40),&LAB_00136230),
                iVar2 == 0)) &&
        ((iVar2 = wtpSetpfChkStopWrkr(*(undefined8 *)(param_1 + 0x40),&LAB_00135868), iVar2 == 0 &&
         (iVar2 = wtpSetpfGetDeqBatchSize(*(undefined8 *)(param_1 + 0x40),&LAB_0013588c), iVar2 == 0
         )))) && ((((iVar2 = wtpSetpfDoWork(*(undefined8 *)(param_1 + 0x40),FUN_001380d4),
                    iVar2 == 0 &&
                    ((iVar2 = wtpSetpfObjProcessed(*(undefined8 *)(param_1 + 0x40),FUN_00137d50),
                     iVar2 == 0 &&
                     (iVar2 = wtpSetpmutUsr(*(undefined8 *)(param_1 + 0x40),
                                            *(undefined8 *)(param_1 + 0x110)), iVar2 == 0)))) &&
                   (iVar2 = wtpSetiNumWorkerThreads
                                      (*(undefined8 *)(param_1 + 0x40),
                                       *(undefined4 *)(param_1 + 0x28)), iVar2 == 0)) &&
                  (((iVar2 = wtpSettoWrkShutdown(*(undefined8 *)(param_1 + 0x40),
                                                 (long)*(int *)(param_1 + 0x80)), iVar2 == 0 &&
                    (iVar2 = wtpSetpUsr(*(undefined8 *)(param_1 + 0x40),param_1), iVar2 == 0)) &&
                   (iVar2 = wtpConstructFinalize(*(undefined8 *)(param_1 + 0x40)), iVar2 == 0))))))
    {
      if (*(int *)(param_1 + 0x208) != 0) {
        pthread_mutex_lock(*(pthread_mutex_t **)(param_1 + 0x110));
        pcVar4 = (char *)(*DAT_0016c5b8)(param_1);
        iVar2 = snprintf(acStack_188,0x40,"%s:DAwpool",pcVar4);
        iVar3 = wtpConstruct(param_1 + 0x38);
        if (((((iVar3 == 0) &&
              (iVar2 = wtpSetDbgHdr(*(undefined8 *)(param_1 + 0x38),acStack_188,(long)iVar2),
              iVar2 == 0)) &&
             ((iVar2 = wtpSetpfChkStopWrkr(*(undefined8 *)(param_1 + 0x38),&LAB_00135840),
              iVar2 == 0 &&
              ((iVar2 = wtpSetpfGetDeqBatchSize(*(undefined8 *)(param_1 + 0x38),&LAB_0013588c),
               iVar2 == 0 &&
               (iVar2 = wtpSetpfDoWork(*(undefined8 *)(param_1 + 0x38),FUN_00138800), iVar2 == 0))))
             )) && ((iVar2 = wtpSetpfObjProcessed(*(undefined8 *)(param_1 + 0x38),FUN_00137d50),
                    iVar2 == 0 &&
                    ((((iVar2 = wtpSetpmutUsr(*(undefined8 *)(param_1 + 0x38),
                                              *(undefined8 *)(param_1 + 0x110)), iVar2 == 0 &&
                       (iVar2 = wtpSetiNumWorkerThreads(*(undefined8 *)(param_1 + 0x38),1),
                       iVar2 == 0)) &&
                      (iVar2 = wtpSettoWrkShutdown(*(undefined8 *)(param_1 + 0x38),
                                                   (long)*(int *)(param_1 + 0x80)), iVar2 == 0)) &&
                     ((iVar2 = wtpSetpUsr(*(undefined8 *)(param_1 + 0x38),param_1), iVar2 == 0 &&
                      (iVar2 = wtpConstructFinalize(*(undefined8 *)(param_1 + 0x38)), iVar2 == 0))))
                    )))) && (*(long *)(param_1 + 0x210) == 0)) {
          iVar2 = qqueueConstruct(param_1 + 0x210,2,1,0,*(undefined8 *)(param_1 + 0xa8));
          if (iVar2 == 0) {
            pcVar4 = (char *)(*DAT_0016c5b8)(param_1);
            snprintf(acStack_148,0x80,"%s[DA]",pcVar4);
            (*DAT_0016c5b0)(*(undefined8 *)(param_1 + 0x210),acStack_148);
            *(long *)(*(long *)(param_1 + 0x210) + 0x218) = param_1;
            iVar2 = qqueueSetpAction(*(undefined8 *)(param_1 + 0x210),
                                     *(undefined8 *)(param_1 + 0x48));
            if (((((iVar2 == 0) &&
                  (iVar2 = qqueueSetsizeOnDiskMax
                                     (*(undefined8 *)(param_1 + 0x210),
                                      *(undefined8 *)(param_1 + 0x1f0)), iVar2 == 0)) &&
                 ((iVar2 = qqueueSetiDeqSlowdown
                                     (*(undefined8 *)(param_1 + 0x210),
                                      *(undefined4 *)(param_1 + 0x98)), iVar2 == 0 &&
                  (((((iVar2 = qqueueSetMaxFileSize
                                         (*(undefined8 *)(param_1 + 0x210),
                                          *(undefined8 *)(param_1 + 0x1e8)), iVar2 == 0 &&
                      (iVar2 = qqueueSetFilePrefix(*(undefined8 *)(param_1 + 0x210),
                                                   *(undefined8 *)(param_1 + 0x1c0),
                                                   *(undefined8 *)(param_1 + 0x1c8)), iVar2 == 0))
                     && (iVar2 = qqueueSetSpoolDir(*(undefined8 *)(param_1 + 0x210),
                                                   *(undefined8 *)(param_1 + 0x1b0),
                                                   *(undefined4 *)(param_1 + 0x1b8)), iVar2 == 0))
                    && ((iVar2 = qqueueSetiPersistUpdCnt
                                           (*(undefined8 *)(param_1 + 0x210),
                                            *(undefined4 *)(param_1 + 0x54)), iVar2 == 0 &&
                        (iVar2 = qqueueSetbSyncQueueFiles
                                           (*(undefined8 *)(param_1 + 0x210),
                                            *(undefined1 *)(param_1 + 0x58)), iVar2 == 0)))) &&
                   (iVar2 = qqueueSettoActShutdown
                                      (*(undefined8 *)(param_1 + 0x210),
                                       (long)*(int *)(param_1 + 0x7c)), iVar2 == 0)))))) &&
                ((iVar2 = qqueueSettoEnq(*(undefined8 *)(param_1 + 0x210),
                                         (long)*(int *)(param_1 + 0x90)), iVar2 == 0 &&
                 (iVar2 = qqueueSetiDeqtWinFromHr
                                    (*(undefined8 *)(param_1 + 0x210),
                                     *(undefined4 *)(param_1 + 0x9c)), iVar2 == 0)))) &&
               ((iVar2 = qqueueSetiDeqtWinToHr
                                   (*(undefined8 *)(param_1 + 0x210),*(undefined4 *)(param_1 + 0xa0)
                                   ), iVar2 == 0 &&
                (((iVar2 = qqueueSettoQShutdown
                                     (*(undefined8 *)(param_1 + 0x210),
                                      (long)*(int *)(param_1 + 0x78)), iVar2 == 0 &&
                  (iVar2 = qqueueSetiHighWtrMrk(*(undefined8 *)(param_1 + 0x210),0), iVar2 == 0)) &&
                 (iVar2 = qqueueSetiDiscardMrk(*(undefined8 *)(param_1 + 0x210),0), iVar2 == 0))))))
            {
              iVar2 = qqueueStart(*(undefined8 *)(param_1 + 0x210));
              if (iVar2 == 0 || iVar2 == -0x7f8) {
                if (Debug != 0) {
                  dbgoprint(param_1,"DA queue initialized, disk queue 0x%lx\n",
                            *(undefined8 *)(param_1 + 0x210));
                }
                if (iVar2 == 0) goto LAB_00139b40;
              }
              else {
                piVar8 = __errno_location();
                *piVar8 = 0;
                (*DAT_0016c530)(0,iVar2,"error starting up disk queue, using pure in-memory mode");
                *(undefined4 *)(param_1 + 0x208) = 0;
              }
            }
          }
          if (*(long *)(param_1 + 0x210) != 0) {
            qqueueDestruct(param_1 + 0x210);
          }
          if (Debug != 0) {
            dbgoprint(param_1,"error %d creating disk queue - giving up.\n",iVar2);
          }
          *(undefined4 *)(param_1 + 0x208) = 0;
        }
LAB_00139b40:
        pthread_mutex_unlock(*(pthread_mutex_t **)(param_1 + 0x110));
      }
      if (Debug != 0) {
        dbgoprint(param_1,"queue finished initialization\n");
      }
      FUN_001377d8(param_1);
      uVar6 = (*DAT_0016c5b8)(param_1);
      iVar2 = (*DAT_0016c638)(param_1 + 0x370);
      if (((iVar2 == 0) &&
          (iVar2 = (*DAT_0016c650)(*(undefined8 *)(param_1 + 0x370),uVar6), iVar2 == 0)) &&
         ((iVar2 = (*DAT_0016c658)(*(undefined8 *)(param_1 + 0x370),"core.queue"), iVar2 == 0 &&
          (iVar2 = (*DAT_0016c680)(*(undefined8 *)(param_1 + 0x370),"size",1,0,param_1 + 0x20),
          iVar2 == 0)))) {
        pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x380),(pthread_mutexattr_t *)0x0);
        *(undefined8 *)(param_1 + 0x378) = 0;
        iVar2 = (*DAT_0016c680)(*(undefined8 *)(param_1 + 0x370),"enqueued",0,1,param_1 + 0x378);
        if (iVar2 == 0) {
          pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x3b8),(pthread_mutexattr_t *)0x0);
          *(undefined8 *)(param_1 + 0x3b0) = 0;
          iVar2 = (*DAT_0016c680)(*(undefined8 *)(param_1 + 0x370),"full",0,1,param_1 + 0x3b0);
          if (iVar2 == 0) {
            pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x3f0),(pthread_mutexattr_t *)0x0);
            *(undefined8 *)(param_1 + 1000) = 0;
            iVar2 = (*DAT_0016c680)(*(undefined8 *)(param_1 + 0x370),"discarded.full",0,1,
                                    param_1 + 1000);
            if (iVar2 == 0) {
              pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x428),(pthread_mutexattr_t *)0x0);
              *(undefined8 *)(param_1 + 0x420) = 0;
              iVar2 = (*DAT_0016c680)(*(undefined8 *)(param_1 + 0x370),"discarded.nf",0,1,
                                      param_1 + 0x420);
              pcVar7 = DAT_0016c680;
              if (iVar2 == 0) {
                *(undefined4 *)(param_1 + 0x458) = 0;
                iVar2 = (*pcVar7)(*(undefined8 *)(param_1 + 0x370),"maxqsize",1,0,param_1 + 0x458);
                if ((iVar2 == 0) &&
                   (iVar2 = (*DAT_0016c640)(*(undefined8 *)(param_1 + 0x370)), iVar2 == 0)) {
                  return 0;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00139d14:
  if (*(long *)(param_1 + 0x218) != 0) {
    return iVar2;
  }
LAB_00139d1c:
  if (*(void **)(param_1 + 0x110) != (void *)0x0) {
    free(*(void **)(param_1 + 0x110));
  }
  return iVar2;
}

