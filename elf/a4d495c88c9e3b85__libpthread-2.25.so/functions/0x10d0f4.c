// 功能：功能未能确认；可见对 __pthread_mutex_unlock_usercnt、__condvar_cancel_waiting 的调用。
// rea decompile_all
// name: FUN_0010d0f4
// address: 0x10d0f4
// body: available
// range: 0x10d0f4-0x10d0f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010d0f4(ulong *param_1,undefined8 param_2,long *param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  ulong uVar11;
  long extraout_x1;
  long extraout_x1_00;
  uint uVar12;
  uint *puVar13;
  long lVar14;
  ulong uVar15;
  long lStack_50;
  long lStack_48;
  undefined1 auStack_40 [32];
  ulong uStack_20;
  ulong *puStack_18;
  undefined8 uStack_10;
  uint uStack_8;
  
  if (999999999 < (ulong)param_3[1]) {
    return 0x16;
  }
  do {
    uVar15 = *param_1;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(param_1,0x10);
    if (bVar5) {
      *param_1 = uVar15 + 2;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  uVar11 = uVar15 >> 1;
  uVar12 = (uint)uVar15 & 1;
  puVar13 = (uint *)((long)param_1 + 0x24);
  do {
    uVar3 = *puVar13;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(puVar13,0x10);
    if (bVar5) {
      *puVar13 = uVar3 + 8;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  uVar6 = 0;
  if ((uVar3 & 1) != 0) {
    uVar6 = 0x80;
  }
  iVar7 = __pthread_mutex_unlock_usercnt(param_2,0);
  if (iVar7 != 0) {
    __condvar_cancel_waiting(param_1,uVar11,uVar12,uVar6);
    __condvar_confirm_wakeup(param_1,uVar6);
    return iVar7;
  }
  lVar14 = (ulong)uVar12 * 4;
  puVar13 = (uint *)((long)param_1 + lVar14 + 0x28);
  piVar1 = (int *)((long)param_1 + lVar14 + 0x10);
  uVar8 = *puVar13;
  while (iVar7 = 0, (uVar8 & 1) == 0) {
    iVar9 = (int)puVar13;
    if (uVar8 == 0) {
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = *piVar1 + 2;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (((*puVar13 & 1) != 0) || (uVar11 < param_1[1] >> 1)) {
        __condvar_dec_grefs(param_1,uVar12,uVar6);
        break;
      }
      uStack_20 = uVar15;
      puStack_18 = param_1;
      uStack_10 = param_2;
      uStack_8 = uVar6;
      _pthread_cleanup_push(auStack_40,__condvar_cleanup_waiting,&uStack_20);
      if (*param_3 < 0) {
LAB_0010d460:
        _pthread_cleanup_pop(auStack_40,0);
LAB_0010d46c:
        __condvar_dec_grefs(param_1,uVar12,uVar6);
        iVar7 = 0x6e;
        __condvar_cancel_waiting(param_1,uVar11,uVar12,uVar6);
        break;
      }
      if ((uVar3 >> 1 & 1) == 0) {
        uVar10 = __pthread_enable_asynccancel();
        CallSupervisor(0);
        if (puVar13 < (uint *)0xfffffffffffff001) {
          __pthread_disable_asynccancel(0x62,uVar10,uVar6 ^ 0x189,puVar13,param_3,0,0xffffffff);
          _pthread_cleanup_pop(auStack_40,0);
        }
        else {
          __pthread_disable_asynccancel(0x62,uVar10,uVar6 ^ 0x189,puVar13,param_3,0,0xffffffff);
          lVar14 = extraout_x1;
joined_r0x0010d4ac:
          if (((iVar9 != -0xb) && (iVar9 != -4)) && (iVar9 != -0x6e)) goto LAB_0010d454;
          _pthread_cleanup_pop(auStack_40,0);
          if (iVar9 == -0x6e) goto LAB_0010d46c;
        }
      }
      else {
        iVar7 = __clock_gettime(1);
        if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
          __libc_fatal("clock_gettime does not support CLOCK_MONOTONIC");
        }
        lStack_50 = *param_3 - lStack_50;
        lStack_48 = param_3[1] - lStack_48;
        if (lStack_48 < 0) {
          lStack_50 = lStack_50 + -1;
          lStack_48 = lStack_48 + 1000000000;
        }
        if (lStack_50 < 0) goto LAB_0010d460;
        uVar10 = __pthread_enable_asynccancel();
        CallSupervisor(0);
        if ((uint *)0xfffffffffffff000 < puVar13) {
          __pthread_disable_asynccancel(0x62,uVar10,uVar6 ^ 0x80,puVar13,&lStack_50);
          lVar14 = extraout_x1_00;
          goto joined_r0x0010d4ac;
        }
        __pthread_disable_asynccancel(0x62,uVar10,uVar6 ^ 0x80,puVar13,&lStack_50);
        _pthread_cleanup_pop(auStack_40,0);
      }
      __condvar_dec_grefs(param_1,uVar12,uVar6);
      uVar8 = *puVar13;
    }
    else {
      uVar2 = *puVar13;
      bVar5 = false;
      if (uVar2 == uVar8) {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(puVar13,0x10);
        if (bVar5) {
          *puVar13 = uVar8 - 2;
          cVar4 = ExclusiveMonitorsStatus();
        }
        bVar5 = cVar4 == '\0';
      }
      if (bVar5) {
        uVar15 = param_1[1];
        if ((uVar11 < uVar15 >> 1) && ((ulong)uVar12 == (~uVar15 & 1))) {
          uVar12 = *puVar13;
          goto LAB_0010d3ec;
        }
        break;
      }
      uVar8 = uVar2;
    }
  }
  goto LAB_0010d20c;
  while( true ) {
    uVar3 = *puVar13;
    bVar5 = false;
    if (uVar3 == uVar12) {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(puVar13,0x10);
      if (bVar5) {
        *puVar13 = uVar12 + 2;
        cVar4 = ExclusiveMonitorsStatus();
      }
      bVar5 = cVar4 == '\0';
    }
    uVar12 = uVar3;
    if (bVar5) break;
LAB_0010d3ec:
    if (uVar15 != param_1[1]) goto LAB_0010d20c;
    if ((uVar12 & 1) != 0) break;
  }
  lVar14 = (long)(int)(uVar6 ^ 0x81);
  CallSupervisor(0);
  if ((((uint *)0xfffffffffffff000 < puVar13) && (iVar9 != -0x16)) &&
     (puVar13 = (uint *)0x1, iVar9 != -0xe)) {
LAB_0010d454:
                    /* WARNING: Subroutine does not return */
    __libc_fatal("The futex facility returned an unexpected error code.",lVar14,puVar13);
  }
LAB_0010d20c:
  __condvar_confirm_wakeup(param_1,uVar6);
  iVar9 = __pthread_mutex_cond_lock(param_2);
  if (iVar9 != 0) {
    iVar7 = iVar9;
  }
  return iVar7;
}

