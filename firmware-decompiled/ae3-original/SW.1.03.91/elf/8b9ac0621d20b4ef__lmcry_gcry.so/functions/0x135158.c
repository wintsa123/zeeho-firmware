// 功能：在互斥锁保护下等待条件变量通知。
// rea decompile_all
// name: wtiWorker
// address: 0x135158
// body: available
// range: 0x135158-0x135507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 wtiWorker(long param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  ulong extraout_x0;
  undefined *puVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  uint uVar11;
  uint local_114;
  int local_f4;
  timespec tStack_f0;
  __pthread_unwind_buf_t a_Stack_e0 [2];
  
  lVar5 = *(long *)(param_1 + 0x28);
  local_114 = 0;
  dbgSetThrdName(*(undefined8 *)(param_1 + 0x58));
  uVar6 = __sigsetjmp(a_Stack_e0,0);
  if ((int)uVar6 != 0) {
    FUN_00134cc8(param_1);
    __pthread_unwind_next(a_Stack_e0);
    uVar6 = extraout_x0;
  }
  __pthread_register_cancel(a_Stack_e0);
  pthread_setcancelstate(1,&local_f4);
  if (Debug != 0) {
    dbgprintf("wti %p: worker starting\n",param_1);
  }
  pthread_mutex_lock(*(pthread_mutex_t **)(lVar5 + 0xe0));
LAB_00135208:
  while( true ) {
    if (*(code **)(lVar5 + 0x100) != (code *)0x0) {
      (**(code **)(lVar5 + 0x100))(*(undefined8 *)(lVar5 + 0x98));
    }
    iVar2 = wtpChkStopWrkr(lVar5,0);
    if (iVar2 == 2) {
      uVar3 = (**(code **)(lVar5 + 0xf8))(*(undefined8 *)(lVar5 + 0x98),param_1);
      if (Debug != 0) {
        dbgoprint(param_1,"terminating worker because of TERMINATE_NOW mode, del iRet %d\n",uVar3);
      }
      goto LAB_00135268;
    }
    iVar4 = (**(code **)(lVar5 + 0x108))(*(undefined8 *)(lVar5 + 0x98),param_1);
    if (iVar4 == -0x887) goto LAB_00135268;
    if (iVar4 == 4) break;
    local_114 = (uint)uVar6;
  }
  uVar11 = local_114 & 1;
  if (iVar2 == 5) {
    uVar11 = 1;
  }
  if (uVar11 != 0) {
    if (Debug != 0) {
      dbgoprint(param_1,"terminating worker terminateRet=%d, bInactivityTOOccured=%d\n",iVar2,
                local_114);
    }
LAB_00135268:
    pthread_mutex_unlock(*(pthread_mutex_t **)(lVar5 + 0xe0));
    if (Debug != 0) {
      dbgprintf("DDDD: wti %p: worker cleanup action instances\n",param_1);
    }
    for (uVar8 = 0; (int)uVar8 < iActionNbr; uVar8 = uVar8 + 1) {
      lVar10 = *(long *)(param_1 + 0x60);
      lVar5 = lVar10 + uVar8 * 0x70;
      dbgprintf("wti %p, action %d, ptr %p\n",param_1,uVar8 & 0xffffffff,*(undefined8 *)(lVar5 + 8))
      ;
      if (*(long *)(lVar5 + 8) != 0) {
        lVar10 = *(long *)(lVar10 + uVar8 * 0x70);
        actionRemoveWorker(lVar10);
        (**(code **)(*(long *)(lVar10 + 0x50) + 0x100))(*(undefined8 *)(lVar5 + 8));
        if (*(char *)(lVar10 + 0x22) != '\0') {
          uVar9 = uVar6 & 0xffffffff;
          while (iVar2 = (int)uVar9, iVar2 < *(int *)(lVar5 + 0x2c)) {
            uVar11 = (uint)uVar6;
            while( true ) {
              if (*(int *)(lVar10 + 0x7c) <= (int)uVar11) break;
              uVar1 = uVar11 + *(int *)(lVar10 + 0x7c) * iVar2;
              uVar11 = uVar11 + 1;
              free(*(void **)(*(long *)(lVar5 + 0x20) +
                             (-(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar1 << 4)));
            }
            uVar9 = (ulong)(iVar2 + 1);
          }
          free(*(void **)(lVar5 + 0x20));
          *(undefined8 *)(lVar5 + 0x20) = 0;
          *(undefined8 *)(lVar5 + 0x28) = 0;
        }
        *(undefined8 *)(lVar5 + 8) = 0;
      }
    }
    __pthread_unregister_cancel(a_Stack_e0);
    pthread_setcancelstate(local_f4,(int *)0x0);
    dbgprintf("wti %p: worker exiting\n",param_1);
    return 0;
  }
  if (Debug != 0) {
    puVar7 = *(undefined **)(param_1 + 0x58);
    if (puVar7 == (undefined *)0x0) {
      puVar7 = &DAT_001481b8;
    }
    dbgprintf("%s: worker IDLE, waiting for work.\n",puVar7);
  }
  if (*(char *)(param_1 + 0x1c) == '\0') {
    timeoutComp(&tStack_f0,(long)*(int *)(lVar5 + 0x28));
    iVar2 = pthread_cond_timedwait
                      ((pthread_cond_t *)(param_1 + 0x68),*(pthread_mutex_t **)(lVar5 + 0xe0),
                       &tStack_f0);
    if (iVar2 != 0) {
      if (Debug == 0) {
        local_114 = 1;
        goto LAB_00135208;
      }
      puVar7 = *(undefined **)(param_1 + 0x58);
      if (puVar7 == (undefined *)0x0) {
        puVar7 = &DAT_001481b8;
      }
      dbgprintf("%s: inactivity timeout, worker terminating...\n",puVar7);
      local_114 = 1;
    }
  }
  else {
    pthread_cond_wait((pthread_cond_t *)(param_1 + 0x68),*(pthread_mutex_t **)(lVar5 + 0xe0));
  }
  if (Debug != 0) {
    dbgoprint(param_1,"worker awoke from idle processing\n");
  }
  goto LAB_00135208;
}

