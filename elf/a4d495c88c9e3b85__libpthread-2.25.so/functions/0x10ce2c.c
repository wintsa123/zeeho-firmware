// 功能：功能未能确认；可见对 __pthread_mutex_unlock_usercnt、__condvar_cancel_waiting 的调用。
// rea decompile_all
// name: FUN_0010ce2c
// address: 0x10ce2c
// body: available
// range: 0x10ce2c-0x10ce2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010ce2c(ulong *param_1,undefined8 param_2)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint *puVar9;
  uint uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  undefined1 auStack_40 [32];
  ulong uStack_20;
  ulong *puStack_18;
  undefined8 uStack_10;
  uint uStack_8;
  
  do {
    uVar12 = *param_1;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(param_1,0x10);
    if (bVar4) {
      *param_1 = uVar12 + 2;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  uVar10 = (uint)uVar12 & 1;
  uVar13 = uVar12 >> 1;
  puVar9 = (uint *)((long)param_1 + 0x24);
  do {
    uVar7 = *puVar9;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(puVar9,0x10);
    if (bVar4) {
      *puVar9 = uVar7 + 8;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  uVar5 = 0;
  if ((uVar7 & 1) != 0) {
    uVar5 = 0x80;
  }
  iVar6 = __pthread_mutex_unlock_usercnt(param_2,0);
  if (iVar6 != 0) {
    __condvar_cancel_waiting(param_1,uVar13,uVar10,uVar5);
    __condvar_confirm_wakeup(param_1,uVar5);
    return iVar6;
  }
  lVar11 = (ulong)uVar10 * 4;
  puVar9 = (uint *)((long)param_1 + lVar11 + 0x28);
  piVar1 = (int *)((long)param_1 + lVar11 + 0x10);
  uVar7 = *puVar9;
  while ((uVar7 & 1) == 0) {
    iVar6 = (int)puVar9;
    if (uVar7 == 0) {
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = *piVar1 + 2;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (((*puVar9 & 1) != 0) || (uVar13 < param_1[1] >> 1)) {
        __condvar_dec_grefs(param_1,uVar10,uVar5);
        break;
      }
      uStack_20 = uVar12;
      puStack_18 = param_1;
      uStack_10 = param_2;
      uStack_8 = uVar5;
      _pthread_cleanup_push(auStack_40,__condvar_cleanup_waiting,&uStack_20);
      uVar8 = __pthread_enable_asynccancel();
      CallSupervisor(0);
      if (puVar9 < (uint *)0xfffffffffffff001) {
        __pthread_disable_asynccancel(0x62,uVar8,puVar9,0,0);
        _pthread_cleanup_pop(auStack_40,0);
      }
      else {
        __pthread_disable_asynccancel(0x62,uVar8,puVar9,0,0);
        if ((iVar6 != -0xb) && (iVar6 != -4)) goto LAB_0010cfbc;
        _pthread_cleanup_pop(auStack_40,0);
      }
      __condvar_dec_grefs(param_1,uVar10,uVar5);
      uVar7 = *puVar9;
    }
    else {
      uVar2 = *puVar9;
      bVar4 = false;
      if (uVar2 == uVar7) {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(puVar9,0x10);
        if (bVar4) {
          *puVar9 = uVar7 - 2;
          cVar3 = ExclusiveMonitorsStatus();
        }
        bVar4 = cVar3 == '\0';
      }
      if (bVar4) {
        uVar12 = param_1[1];
        if ((uVar13 < uVar12 >> 1) && ((ulong)uVar10 == (~uVar12 & 1))) {
          uVar10 = *puVar9;
          goto LAB_0010cf54;
        }
        break;
      }
      uVar7 = uVar2;
    }
  }
  goto LAB_0010cf04;
  while( true ) {
    uVar7 = *puVar9;
    bVar4 = false;
    if (uVar7 == uVar10) {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(puVar9,0x10);
      if (bVar4) {
        *puVar9 = uVar10 + 2;
        cVar3 = ExclusiveMonitorsStatus();
      }
      bVar4 = cVar3 == '\0';
    }
    uVar10 = uVar7;
    if (bVar4) break;
LAB_0010cf54:
    if (uVar12 != param_1[1]) goto LAB_0010cf04;
    if ((uVar10 & 1) != 0) break;
  }
  CallSupervisor(0);
  if ((((uint *)0xfffffffffffff000 < puVar9) && (iVar6 != -0x16)) &&
     (puVar9 = (uint *)(long)(int)(uVar5 ^ 0x81), iVar6 != -0xe)) {
LAB_0010cfbc:
                    /* WARNING: Subroutine does not return */
    __libc_fatal("The futex facility returned an unexpected error code.",puVar9);
  }
LAB_0010cf04:
  __condvar_confirm_wakeup(param_1,uVar5);
  iVar6 = __pthread_mutex_cond_lock(param_2);
  return iVar6;
}

