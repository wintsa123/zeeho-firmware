// 功能：功能未能确认；可见对 std::__throw_system_error、ecLog 的调用。
// rea decompile_all
// name: FUN_0013c3f4
// address: 0x13c3f4
// body: available
// range: 0x13c3f4-0x13c3f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0013c494) */
/* WARNING: Removing unreachable block (ram,0x0013c4a4) */
/* WARNING: Removing unreachable block (ram,0x0013c8f8) */
/* WARNING: Removing unreachable block (ram,0x0013c908) */

void FUN_0013c3f4(pthread_mutex_t *param_1)

{
  uint uVar1;
  ECAudioPlayBuffer *pEVar2;
  long *plVar3;
  uint *puVar4;
  ECAudioPlayBuffer *pEVar5;
  int *piVar6;
  ECAudioPlayBuffer EVar7;
  char cVar8;
  bool bVar9;
  int iVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  uint uVar19;
  long *plVar20;
  undefined8 *puVar21;
  uint uVar22;
  ECAudioDelay *this;
  pthread_mutex_t *ppStack_48;
  pthread_mutex_t *ppStack_40;
  pthread_mutex_t *ppStack_38;
  pthread_mutex_t *ppStack_30;
  pthread_mutex_t *ppStack_28;
  char cStack_20;
  undefined8 *puStack_18;
  undefined8 *puStack_10;
  undefined8 uStack_8;
  
  pEVar2 = (ECAudioPlayBuffer *)(param_1->__size + 0x18);
  puStack_18 = (undefined8 *)0x0;
  puStack_10 = (undefined8 *)0x0;
  uStack_8 = 0;
  EVar7 = *pEVar2;
  puVar17 = puStack_18;
  puVar21 = puStack_10;
  while( true ) {
    puStack_18 = puVar17;
    puStack_10 = puVar21;
    if (EVar7 != (ECAudioPlayBuffer)0x0) break;
    if (puVar17 != puVar21) {
      puVar18 = puVar17;
      do {
        while (plVar20 = (long *)puVar18[1], plVar20 == (long *)0x0) {
LAB_0013c478:
          puVar18 = puVar18 + 2;
          if (puVar21 == puVar18) goto LAB_0013c4e8;
        }
        plVar3 = plVar20 + 1;
        do {
          lVar15 = *plVar3;
          cVar8 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(plVar3,0x10);
          if (bVar9) {
            *(int *)plVar3 = (int)lVar15 + -1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        if ((int)lVar15 != 1) goto LAB_0013c478;
        (**(code **)(*plVar20 + 0x10))(plVar20);
        piVar6 = (int *)((long)plVar20 + 0xc);
        do {
          iVar10 = *piVar6;
          cVar8 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(piVar6,0x10);
          if (bVar9) {
            *piVar6 = iVar10 + -1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        if (iVar10 != 1) goto LAB_0013c478;
        puVar18 = puVar18 + 2;
        (**(code **)(*plVar20 + 0x18))(plVar20);
      } while (puVar21 != puVar18);
    }
LAB_0013c4e8:
    cStack_20 = 0;
    ppStack_28 = (pthread_mutex_t *)((long)param_1 + 0x58);
    puStack_10 = puVar17;
    iVar10 = pthread_mutex_lock(ppStack_28);
    if (iVar10 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar10);
    }
    puVar4 = (uint *)((long)&(param_1->__data).__list.__prev + 4);
    cStack_20 = '\x01';
    if (*puVar4 == 0) {
      lVar12 = *(long *)((long)param_1 + 0x10);
      lVar15 = lVar12 + 0x38;
      if (*(long *)(lVar12 + 0x40) == 0) {
LAB_0013cba4:
        lVar13 = FUN_0013bd30(lVar12 + 0x30,lVar15);
      }
      else {
        lVar13 = lVar15;
        lVar14 = *(long *)(lVar12 + 0x40);
        do {
          while (*(int *)(lVar14 + 0x20) < (param_1->__data).__lock) {
            lVar14 = *(long *)(lVar14 + 0x18);
            if (lVar14 == 0) goto LAB_0013cb90;
          }
          plVar20 = (long *)(lVar14 + 0x10);
          lVar13 = lVar14;
          lVar14 = *plVar20;
        } while (*plVar20 != 0);
LAB_0013cb90:
        bVar9 = lVar15 == lVar13;
        lVar15 = lVar13;
        if ((bVar9) || ((param_1->__data).__lock < *(int *)(lVar13 + 0x20))) goto LAB_0013cba4;
      }
      if (*(char *)(lVar13 + 0x24) != '\0') {
        ecLog(0x10,1,"DEBUG","[ECAudioPlayBuffer]:run AudioType:%u stop and cacheTime is null",
              (param_1->__data).__lock);
        ECSDKFrameWork::ECAudioPlayBuffer::release((ECAudioPlayBuffer *)&param_1->__data);
      }
    }
    do {
      if ((*puVar4 != 0) || (*pEVar2 != (ECAudioPlayBuffer)0x0)) break;
      std::condition_variable::wait((unique_lock *)&param_1[1].__data);
      lVar12 = *(long *)((long)param_1 + 0x10);
      lVar15 = lVar12 + 0x38;
      if (*(long *)(lVar12 + 0x40) == 0) {
LAB_0013c58c:
        ppStack_48 = param_1;
        lVar13 = FUN_0013bd30(lVar12 + 0x30,lVar15,&ppStack_48);
      }
      else {
        lVar13 = lVar15;
        lVar14 = *(long *)(lVar12 + 0x40);
        do {
          while (*(int *)(lVar14 + 0x20) < (param_1->__data).__lock) {
            lVar14 = *(long *)(lVar14 + 0x18);
            if (lVar14 == 0) goto LAB_0013c578;
          }
          plVar20 = (long *)(lVar14 + 0x10);
          lVar13 = lVar14;
          lVar14 = *plVar20;
        } while (*plVar20 != 0);
LAB_0013c578:
        bVar9 = lVar15 == lVar13;
        lVar15 = lVar13;
        if ((bVar9) || ((param_1->__data).__lock < *(int *)(lVar13 + 0x20))) goto LAB_0013c58c;
      }
    } while (*(char *)(lVar13 + 0x24) == '\0');
    if ((cStack_20 == '\0') || (ppStack_28 == (pthread_mutex_t *)0x0)) {
      lVar14 = *(long *)((long)param_1 + 0x10);
      lVar15 = lVar14 + 200;
      lVar12 = *(long *)(lVar14 + 0xd0);
      lVar13 = lVar15;
      if (lVar12 != 0) goto LAB_0013c5cc;
LAB_0013c604:
      ppStack_40 = param_1;
      lVar15 = FUN_0013c338(lVar14 + 0xc0,lVar15);
      uVar11 = *(uint *)(lVar15 + 0x24);
      lVar14 = *(long *)((long)param_1 + 0x10);
      if ((uVar11 != 0 & (byte)*(ECAudioPlayBuffer *)(param_1->__size + 0x19)) == 0)
      goto LAB_0013c638;
      lVar12 = *(long *)(lVar14 + 0xd0);
      lVar15 = lVar14 + 200;
      if (lVar12 == 0) {
LAB_0013c9f4:
        ppStack_38 = param_1;
        lVar15 = FUN_0013c338(lVar14 + 0xc0,lVar15);
      }
      else {
        iVar10 = (param_1->__data).__lock;
        lVar13 = lVar15;
LAB_0013c9c0:
        lVar15 = lVar13;
        do {
          while (*(int *)(lVar12 + 0x20) < iVar10) {
            lVar12 = *(long *)(lVar12 + 0x18);
            if (lVar12 == 0) goto LAB_0013c9e0;
          }
          plVar20 = (long *)(lVar12 + 0x10);
          lVar15 = lVar12;
          lVar12 = *plVar20;
        } while (*plVar20 != 0);
LAB_0013c9e0:
        if ((lVar15 == lVar13) || (iVar10 < *(int *)(lVar15 + 0x20))) goto LAB_0013c9f4;
      }
      uVar19 = 0;
      uVar22 = 0;
      uVar1 = *(uint *)(lVar15 + 0x24) / 0x32 + 1;
      if (*puVar4 < uVar11 && uVar1 != 0) {
        do {
          lVar12 = *(long *)((long)param_1 + 0x10);
          lVar15 = lVar12 + 0x38;
          if (*(long *)(lVar12 + 0x40) == 0) {
LAB_0013ca8c:
            ppStack_30 = param_1;
            lVar13 = FUN_0013bd30(lVar12 + 0x30,lVar15,&ppStack_30);
          }
          else {
            lVar13 = lVar15;
            lVar14 = *(long *)(lVar12 + 0x40);
            do {
              while (*(int *)(lVar14 + 0x20) < (param_1->__data).__lock) {
                lVar14 = *(long *)(lVar14 + 0x18);
                if (lVar14 == 0) goto LAB_0013ca78;
              }
              plVar20 = (long *)(lVar14 + 0x10);
              lVar13 = lVar14;
              lVar14 = *plVar20;
            } while (*plVar20 != 0);
LAB_0013ca78:
            bVar9 = lVar15 == lVar13;
            lVar15 = lVar13;
            if ((bVar9) || ((param_1->__data).__lock < *(int *)(lVar13 + 0x20))) goto LAB_0013ca8c;
          }
          if (*(char *)(lVar13 + 0x24) != '\0') break;
          if ((uVar19 == *puVar4) && (*puVar4 != 0)) {
            uVar22 = uVar22 + 1;
          }
          uVar19 = *puVar4;
          usleep(50000);
        } while (*puVar4 < uVar11 && uVar22 < uVar1);
      }
      ecLog(0x10,1,"DEBUG",
            "[ECAudioPlayBuffer]:run caching...wait, AudioType = %u,  cacheTimeSpanTotal = %u, waitRound = %d, maxWaitRound = %d"
            ,(param_1->__data).__lock,*puVar4,uVar22,uVar1);
      lVar14 = *(long *)((long)param_1 + 0x10);
      lVar15 = lVar14 + 8;
      lVar12 = *(long *)(lVar14 + 0x10);
      lVar13 = lVar15;
      if (lVar12 != 0) goto LAB_0013c644;
LAB_0013c67c:
      ppStack_28 = param_1;
      lVar15 = FUN_0013bc70(lVar14,lVar15,&ppStack_28);
    }
    else {
      pthread_mutex_unlock(ppStack_28);
      lVar14 = *(long *)((long)param_1 + 0x10);
      lVar15 = lVar14 + 200;
      lVar12 = *(long *)(lVar14 + 0xd0);
      lVar13 = lVar15;
      if (lVar12 == 0) goto LAB_0013c604;
LAB_0013c5cc:
      iVar10 = (param_1->__data).__lock;
      lVar15 = lVar13;
      lVar16 = lVar12;
      do {
        while (*(int *)(lVar16 + 0x20) < iVar10) {
          lVar16 = *(long *)(lVar16 + 0x18);
          if (lVar16 == 0) goto LAB_0013c5f0;
        }
        plVar20 = (long *)(lVar16 + 0x10);
        lVar15 = lVar16;
        lVar16 = *plVar20;
      } while (*plVar20 != 0);
LAB_0013c5f0:
      if ((lVar13 == lVar15) || (iVar10 < *(int *)(lVar15 + 0x20))) goto LAB_0013c604;
      uVar11 = *(uint *)(lVar15 + 0x24);
      if ((uVar11 != 0 & (byte)*(ECAudioPlayBuffer *)(param_1->__size + 0x19)) != 0)
      goto LAB_0013c9c0;
LAB_0013c638:
      lVar12 = *(long *)(lVar14 + 0x10);
      lVar15 = lVar14 + 8;
      lVar13 = lVar15;
      if (lVar12 == 0) goto LAB_0013c67c;
LAB_0013c644:
      lVar15 = lVar13;
      do {
        while (*(int *)(lVar12 + 0x20) < (param_1->__data).__lock) {
          lVar12 = *(long *)(lVar12 + 0x18);
          if (lVar12 == 0) goto LAB_0013c668;
        }
        plVar20 = (long *)(lVar12 + 0x10);
        lVar15 = lVar12;
        lVar12 = *plVar20;
      } while (*plVar20 != 0);
LAB_0013c668:
      if ((lVar15 == lVar13) || ((param_1->__data).__lock < *(int *)(lVar15 + 0x20)))
      goto LAB_0013c67c;
    }
    ECSDKFrameWork::ECAudioDataArray::getBuffer
              (*(ECAudioDataArray **)(lVar15 + 0x28),(vector *)&puStack_18);
    puVar21 = puStack_10;
    pEVar5 = (ECAudioPlayBuffer *)((long)param_1 + 0x20);
    *(int *)pEVar5 = 0;
    for (puVar17 = puStack_18; puVar21 != puVar17; puVar17 = puVar17 + 2) {
      if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
         (iVar10 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::
                                        getInstance()::instance), iVar10 != 0)) {
        ECSDKFrameWork::ECSDKFrameContext::ECSDKFrameContext
                  ((ECSDKFrameContext *)
                   ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
        __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance
                           );
        __cxa_atexit(ECSDKFrameWork::ECSDKFrameContext::~ECSDKFrameContext,
                     ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                     &PTR_LOOP_001d15d8);
      }
      ECMutex::shareLock((ECMutex *)
                         (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance +
                         0x50));
      if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
         (iVar10 = __cxa_guard_acquire(), iVar10 != 0)) {
        ECSDKFrameWork::ECSDKFrameContext::ECSDKFrameContext
                  ((ECSDKFrameContext *)
                   ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
        __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance
                           );
        __cxa_atexit(ECSDKFrameWork::ECSDKFrameContext::~ECSDKFrameContext,
                     ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                     &PTR_LOOP_001d15d8);
        if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._72_8_ != 0)
        goto LAB_0013c700;
LAB_0013c820:
        ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
              "ECSDKFrameContext::getInstance()->mAudioPlayerObj",&LAB_001977a8);
        ECMutex::shareUnlock
                  ((ECMutex *)
                   (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x50))
        ;
      }
      else {
        if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._72_8_ == 0)
        goto LAB_0013c820;
LAB_0013c700:
        if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
           (iVar10 = __cxa_guard_acquire(), iVar10 != 0)) {
          ECSDKFrameWork::ECSDKFrameContext::ECSDKFrameContext
                    ((ECSDKFrameContext *)
                     ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
          __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                               instance);
          __cxa_atexit(ECSDKFrameWork::ECSDKFrameContext::~ECSDKFrameContext,
                       ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                       &PTR_LOOP_001d15d8);
        }
        (**(code **)(*(long *)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                              instance._72_8_ + 0x20))
                  (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._72_8_,
                   (param_1->__data).__lock,*(undefined8 *)((undefined4 *)*puVar17 + 2),
                   *(undefined4 *)*puVar17);
        ECMutex::shareUnlock
                  ((ECMutex *)
                   (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x50))
        ;
      }
      iVar10 = ECSDKFrameWork::ECAudioPlayBuffer::calculateFrameTimeSpan
                         ((ECAudioPlayBuffer *)&param_1->__data,*(int *)*puVar17);
      do {
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(pEVar5,0x10);
        if (bVar9) {
          *(int *)pEVar5 = *(int *)pEVar5 + iVar10;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      this = *(ECAudioDelay **)((long)param_1 + 0x98);
      uVar11 = ECSDKFrameWork::ECAudioPlayBuffer::calculateFrameTimeSpan
                         ((ECAudioPlayBuffer *)&param_1->__data,*(int *)*puVar17);
      ECSDKFrameWork::ECAudioDelay::addDelayTime(this,uVar11);
    }
    iVar10 = *(int *)pEVar5;
    do {
      cVar8 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(puVar4,0x10);
      if (bVar9) {
        *puVar4 = *puVar4 - iVar10;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    EVar7 = *pEVar2;
    puVar17 = puStack_18;
    puVar21 = puStack_10;
  }
  if (puVar17 != puVar21) {
    do {
      while (plVar20 = (long *)puVar17[1], plVar20 == (long *)0x0) {
LAB_0013c8e0:
        puVar17 = puVar17 + 2;
        if (puVar21 == puVar17) goto LAB_0013c948;
      }
      plVar3 = plVar20 + 1;
      do {
        lVar15 = *plVar3;
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(plVar3,0x10);
        if (bVar9) {
          *(int *)plVar3 = (int)lVar15 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if ((int)lVar15 != 1) goto LAB_0013c8e0;
      (**(code **)(*plVar20 + 0x10))(plVar20);
      piVar6 = (int *)((long)plVar20 + 0xc);
      do {
        iVar10 = *piVar6;
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar9) {
          *piVar6 = iVar10 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if (iVar10 != 1) goto LAB_0013c8e0;
      puVar17 = puVar17 + 2;
      (**(code **)(*plVar20 + 0x18))(plVar20);
    } while (puVar21 != puVar17);
LAB_0013c948:
    puVar21 = puStack_18;
  }
  if (puVar21 != (undefined8 *)0x0) {
    operator_delete(puVar21);
  }
  return;
}

