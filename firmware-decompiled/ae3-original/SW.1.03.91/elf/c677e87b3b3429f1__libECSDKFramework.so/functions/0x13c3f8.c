// 功能：功能未能确认；可见对 std::__throw_system_error、ecLog 的调用。
// rea decompile_all
// name: ECSDKFrameWork::ECAudioPlayBuffer::run
// address: 0x13c3f8
// body: available
// range: 0x13c3f8-0x13cc7b inclusive
// range: 0x13ccc4-0x13cccf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x13cccc to 0x137f10 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0013c494) */
/* WARNING: Removing unreachable block (ram,0x0013c4a4) */
/* WARNING: Removing unreachable block (ram,0x0013c8f8) */
/* WARNING: Removing unreachable block (ram,0x0013c908) */
/* ECSDKFrameWork::ECAudioPlayBuffer::run() */

void __thiscall ECSDKFrameWork::ECAudioPlayBuffer::run(ECAudioPlayBuffer *this)

{
  uint uVar1;
  ECAudioPlayBuffer *pEVar2;
  long *plVar3;
  ECAudioPlayBuffer *pEVar4;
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
  ECAudioDelay *this_00;
  ECAudioPlayBuffer *local_48;
  ECAudioPlayBuffer *local_40;
  ECAudioPlayBuffer *local_38;
  ECAudioPlayBuffer *local_30;
  pthread_mutex_t *local_28;
  char local_20;
  undefined8 *local_18;
  undefined8 *local_10;
  undefined8 local_8;
  
  pEVar2 = this + 0x18;
  local_18 = (undefined8 *)0x0;
  local_10 = (undefined8 *)0x0;
  local_8 = 0;
  EVar7 = *pEVar2;
  puVar17 = local_18;
  puVar21 = local_10;
  while( true ) {
    local_18 = puVar17;
    local_10 = puVar21;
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
    local_20 = 0;
    local_28 = (pthread_mutex_t *)(this + 0x58);
    local_10 = puVar17;
    iVar10 = pthread_mutex_lock(local_28);
    if (iVar10 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0013cccc to 0013cccf has its CatchHandler @ 0013cc9c */
      std::__throw_system_error(iVar10);
    }
    pEVar4 = this + 0x1c;
    local_20 = '\x01';
    if (*(uint *)pEVar4 == 0) {
      lVar12 = *(long *)(this + 0x10);
      lVar15 = lVar12 + 0x38;
      if (*(long *)(lVar12 + 0x40) == 0) {
LAB_0013cba4:
                    /* try { // try from 0013cbb0 to 0013cbef has its CatchHandler @ 0013cca4 */
        lVar13 = FUN_0013bd30(lVar12 + 0x30,lVar15);
      }
      else {
        lVar13 = lVar15;
        lVar14 = *(long *)(lVar12 + 0x40);
        do {
          while (*(int *)(lVar14 + 0x20) < *(int *)this) {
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
        if ((bVar9) || (*(int *)this < *(int *)(lVar13 + 0x20))) goto LAB_0013cba4;
      }
      if (*(char *)(lVar13 + 0x24) != '\0') {
        ecLog(0x10,1,"DEBUG","[ECAudioPlayBuffer]:run AudioType:%u stop and cacheTime is null",
              *(undefined4 *)this);
        release(this);
      }
    }
    do {
      if ((*(uint *)pEVar4 != 0) || (*pEVar2 != (ECAudioPlayBuffer)0x0)) break;
      std::condition_variable::wait((unique_lock *)(this + 0x28));
      lVar12 = *(long *)(this + 0x10);
      lVar15 = lVar12 + 0x38;
      if (*(long *)(lVar12 + 0x40) == 0) {
LAB_0013c58c:
        local_48 = this;
                    /* try { // try from 0013c598 to 0013c59b has its CatchHandler @ 0013cca4 */
        lVar13 = FUN_0013bd30(lVar12 + 0x30,lVar15,&local_48);
      }
      else {
        lVar13 = lVar15;
        lVar14 = *(long *)(lVar12 + 0x40);
        do {
          while (*(int *)(lVar14 + 0x20) < *(int *)this) {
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
        if ((bVar9) || (*(int *)this < *(int *)(lVar13 + 0x20))) goto LAB_0013c58c;
      }
    } while (*(char *)(lVar13 + 0x24) == '\0');
    if ((local_20 == '\0') || (local_28 == (pthread_mutex_t *)0x0)) {
      lVar14 = *(long *)(this + 0x10);
      lVar15 = lVar14 + 200;
      lVar12 = *(long *)(lVar14 + 0xd0);
      lVar13 = lVar15;
      if (lVar12 != 0) goto LAB_0013c5cc;
LAB_0013c604:
      local_40 = this;
                    /* try { // try from 0013c618 to 0013c6e7 has its CatchHandler @ 0013cc9c */
      lVar15 = FUN_0013c338(lVar14 + 0xc0,lVar15);
      uVar11 = *(uint *)(lVar15 + 0x24);
      lVar14 = *(long *)(this + 0x10);
      if ((uVar11 != 0 & (byte)this[0x19]) == 0) goto LAB_0013c638;
      lVar12 = *(long *)(lVar14 + 0xd0);
      lVar15 = lVar14 + 200;
      if (lVar12 == 0) {
LAB_0013c9f4:
        local_38 = this;
                    /* try { // try from 0013ca08 to 0013cb13 has its CatchHandler @ 0013cc9c */
        lVar15 = FUN_0013c338(lVar14 + 0xc0,lVar15);
      }
      else {
        iVar10 = *(int *)this;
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
      if (*(uint *)pEVar4 < uVar11 && uVar1 != 0) {
        do {
          lVar12 = *(long *)(this + 0x10);
          lVar15 = lVar12 + 0x38;
          if (*(long *)(lVar12 + 0x40) == 0) {
LAB_0013ca8c:
            local_30 = this;
            lVar13 = FUN_0013bd30(lVar12 + 0x30,lVar15,&local_30);
          }
          else {
            lVar13 = lVar15;
            lVar14 = *(long *)(lVar12 + 0x40);
            do {
              while (*(int *)(lVar14 + 0x20) < *(int *)this) {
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
            if ((bVar9) || (*(int *)this < *(int *)(lVar13 + 0x20))) goto LAB_0013ca8c;
          }
          if (*(char *)(lVar13 + 0x24) != '\0') break;
          if ((uVar19 == *(uint *)pEVar4) && (*(uint *)pEVar4 != 0)) {
            uVar22 = uVar22 + 1;
          }
          uVar19 = *(uint *)pEVar4;
          usleep(50000);
        } while (*(uint *)pEVar4 < uVar11 && uVar22 < uVar1);
      }
      ecLog(0x10,1,"DEBUG",
            "[ECAudioPlayBuffer]:run caching...wait, AudioType = %u,  cacheTimeSpanTotal = %u, waitRound = %d, maxWaitRound = %d"
            ,*(undefined4 *)this,*(uint *)pEVar4,uVar22,uVar1);
      lVar14 = *(long *)(this + 0x10);
      lVar15 = lVar14 + 8;
      lVar12 = *(long *)(lVar14 + 0x10);
      lVar13 = lVar15;
      if (lVar12 != 0) goto LAB_0013c644;
LAB_0013c67c:
      local_28 = (pthread_mutex_t *)this;
      lVar15 = FUN_0013bc70(lVar14,lVar15,&local_28);
    }
    else {
      pthread_mutex_unlock(local_28);
      lVar14 = *(long *)(this + 0x10);
      lVar15 = lVar14 + 200;
      lVar12 = *(long *)(lVar14 + 0xd0);
      lVar13 = lVar15;
      if (lVar12 == 0) goto LAB_0013c604;
LAB_0013c5cc:
      iVar10 = *(int *)this;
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
      if ((uVar11 != 0 & (byte)this[0x19]) != 0) goto LAB_0013c9c0;
LAB_0013c638:
      lVar12 = *(long *)(lVar14 + 0x10);
      lVar15 = lVar14 + 8;
      lVar13 = lVar15;
      if (lVar12 == 0) goto LAB_0013c67c;
LAB_0013c644:
      lVar15 = lVar13;
      do {
        while (*(int *)(lVar12 + 0x20) < *(int *)this) {
          lVar12 = *(long *)(lVar12 + 0x18);
          if (lVar12 == 0) goto LAB_0013c668;
        }
        plVar20 = (long *)(lVar12 + 0x10);
        lVar15 = lVar12;
        lVar12 = *plVar20;
      } while (*plVar20 != 0);
LAB_0013c668:
      if ((lVar15 == lVar13) || (*(int *)this < *(int *)(lVar15 + 0x20))) goto LAB_0013c67c;
    }
    ECAudioDataArray::getBuffer(*(ECAudioDataArray **)(lVar15 + 0x28),(vector *)&local_18);
    puVar21 = local_10;
    pEVar5 = this + 0x20;
    *(int *)pEVar5 = 0;
    for (puVar17 = local_18; puVar21 != puVar17; puVar17 = puVar17 + 2) {
      if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
         (iVar10 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::
                                        getInstance()::instance), iVar10 != 0)) {
                    /* try { // try from 0013c7a4 to 0013c7a7 has its CatchHandler @ 0013cce4 */
        ECSDKFrameContext::ECSDKFrameContext
                  ((ECSDKFrameContext *)
                   ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
        __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance
                           );
        __cxa_atexit(ECSDKFrameContext::~ECSDKFrameContext,
                     ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                     &PTR_LOOP_001d15d8);
      }
      ECMutex::shareLock((ECMutex *)
                         (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance +
                         0x50));
      if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
         (iVar10 = __cxa_guard_acquire(), iVar10 != 0)) {
                    /* try { // try from 0013c7f0 to 0013c7f3 has its CatchHandler @ 0013cce0 */
        ECSDKFrameContext::ECSDKFrameContext
                  ((ECSDKFrameContext *)
                   ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
        __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance
                           );
        __cxa_atexit(ECSDKFrameContext::~ECSDKFrameContext,
                     ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                     &PTR_LOOP_001d15d8);
        if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._72_8_ != 0)
        goto LAB_0013c700;
LAB_0013c820:
                    /* try { // try from 0013c848 to 0013c84b has its CatchHandler @ 0013cc7c */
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
                    /* try { // try from 0013c868 to 0013c86b has its CatchHandler @ 0013ccd0 */
          ECSDKFrameContext::ECSDKFrameContext
                    ((ECSDKFrameContext *)
                     ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
          __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                               instance);
          __cxa_atexit(ECSDKFrameContext::~ECSDKFrameContext,
                       ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                       &PTR_LOOP_001d15d8);
        }
                    /* try { // try from 0013c730 to 0013c733 has its CatchHandler @ 0013cc7c */
        (**(code **)(*(long *)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                              instance._72_8_ + 0x20))
                  (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._72_8_,
                   *(undefined4 *)this,*(undefined8 *)((undefined4 *)*puVar17 + 2),
                   *(undefined4 *)*puVar17);
        ECMutex::shareUnlock
                  ((ECMutex *)
                   (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x50))
        ;
      }
                    /* try { // try from 0013c74c to 0013c77f has its CatchHandler @ 0013cc9c */
      iVar10 = calculateFrameTimeSpan(this,*(int *)*puVar17);
      do {
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(pEVar5,0x10);
        if (bVar9) {
          *(int *)pEVar5 = *(int *)pEVar5 + iVar10;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      this_00 = *(ECAudioDelay **)(this + 0x98);
      uVar11 = calculateFrameTimeSpan(this,*(int *)*puVar17);
      ECAudioDelay::addDelayTime(this_00,uVar11);
    }
    do {
      cVar8 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(pEVar4,0x10);
      if (bVar9) {
        *(uint *)pEVar4 = *(uint *)pEVar4 - *(int *)pEVar5;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    EVar7 = *pEVar2;
    puVar17 = local_18;
    puVar21 = local_10;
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
    puVar21 = local_18;
  }
  if (puVar21 != (undefined8 *)0x0) {
    operator_delete(puVar21);
  }
  return;
}

