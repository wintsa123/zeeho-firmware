// 功能：功能未能确认；可见对 _mcount、__kbase_tlstream_tl_event_atom_softstop_ex 的调用。
// rea decompile_all
// name: FUN_0010e650
// address: 0x10e650
// body: available
// range: 0x10e650-0x10e86b inclusive
// range: 0x10e870-0x10e97b inclusive
// range: 0x10e980-0x10ea3b inclusive
// range: 0x10ea40-0x10ea5b inclusive
// range: 0x10ea60-0x10ea63 inclusive
// range: 0x10ea68-0x10ea6b inclusive
// range: 0x10ea70-0x10ea73 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010e650(long param_1)

{
  uint uVar1;
  int *piVar2;
  uint *puVar3;
  long lVar4;
  long lVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  code *pcVar10;
  byte bVar11;
  char cVar12;
  byte bVar13;
  byte bVar14;
  undefined8 uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  uint uVar19;
  long lVar20;
  uint *local_28;
  int local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  undefined4 local_4;
  
  _mcount();
  lVar17 = *(long *)(param_1 + 0x38);
  uVar6 = *(undefined4 *)(param_1 + 0xdc);
  iVar7 = *(int *)(param_1 + 0xe8);
  lVar18 = *(long *)(lVar17 + 8);
  iVar8 = *(int *)(param_1 + 0x10c);
  if (*(int *)(lVar18 + 0x2ac8) < 0) {
    __kbase_tlstream_tl_event_atom_softstop_ex(*(long *)(lVar18 + 0x2ad0) + 0x200a0,param_1);
  }
  kbase_backend_complete_wq(lVar18,param_1);
  if (((uint)*(undefined8 *)(lVar18 + 0x29c0) >> 0xf & 1) != 0) {
    kbase_as_poking_timer_release_atom(lVar18,lVar17,param_1);
  }
  local_10 = *(int *)(param_1 + 0xd8);
  uStack_c = *(undefined4 *)(param_1 + 0xdc);
  local_8 = *(undefined4 *)(param_1 + 0xe8);
  local_4 = *(undefined4 *)(param_1 + 0xc0);
  mutex_lock(lVar18 + 0x498);
  mutex_lock(lVar17 + 0x390);
  piVar2 = (int *)(lVar17 + 0x1fe38);
  Hint_Prefetch(piVar2,2,0,1);
  do {
    cVar12 = '\x01';
    bVar9 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar9) {
      *piVar2 = *piVar2 + -1;
      cVar12 = ExclusiveMonitorsStatus();
    }
  } while (cVar12 != '\0');
  lVar20 = (long)iVar8;
  lVar16 = lVar17 + (lVar20 + 0x7f8c) * 4;
  piVar2 = (int *)(lVar16 + 0xc);
  Hint_Prefetch(piVar2,2,0,1);
  do {
    cVar12 = '\x01';
    bVar9 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar9) {
      *piVar2 = *piVar2 + -1;
      cVar12 = ExclusiveMonitorsStatus();
    }
  } while (cVar12 != '\0');
  piVar2 = (int *)(param_1 + 0x120);
  Hint_Prefetch(piVar2,2,0,1);
  do {
    cVar12 = '\x01';
    bVar9 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar9) {
      *piVar2 = *piVar2 + -1;
      cVar12 = ExclusiveMonitorsStatus();
    }
  } while (cVar12 != '\0');
  bVar11 = 0;
  lVar4 = lVar18 + 0x2fb0;
  uVar15 = _raw_spin_lock_irqsave(lVar4);
  lVar5 = lVar17 + ((long)*(int *)(param_1 + 0xe8) + (long)iVar8 * 3) * 4;
  *(int *)(lVar5 + 0x1fe48) = *(int *)(lVar5 + 0x1fe48) + -1;
  if ((((*(int *)(lVar16 + 0xc) == 0) &&
       (lVar16 = lVar20 * 0x18, *(long *)(lVar17 + lVar16 + 0x1fd60) == 0)) &&
      (*(long *)(lVar17 + lVar16 + 0x1fda8) == 0)) && (*(long *)(lVar17 + lVar16 + 0x1fdf0) == 0)) {
    bVar11 = FUN_0010ba88(lVar18,lVar17,iVar8);
  }
  if (((*(int *)(lVar17 + (lVar20 * 3 + (long)iVar7 + 0x7f90) * 4 + 8) == 0) &&
      (lVar16 = lVar17 + lVar20 * 3 + (long)iVar7, *(char *)(lVar16 + 0x1fe6c) != '\0')) &&
     ((*(undefined1 *)(lVar16 + 0x1fe6c) = 0, *(int *)(lVar17 + 0x1fe38) != 0 &&
      (cVar12 = FUN_0010bbf8(lVar17,iVar8,1), cVar12 != '\0')))) {
    bVar14 = FUN_0010b708(lVar18,lVar17,iVar8);
    bVar11 = bVar11 | bVar14;
  }
  if (*(int *)(lVar17 + 0x1fe38) == 0) {
    if (*(int *)(lVar17 + 0x1fe78) == 0) {
      if ((*(uint *)(lVar17 + 0xd8) >> 1 & 1) == 0) {
                    /* WARNING: Does not return */
        pcVar10 = (code *)SoftwareBreakpoint(0x800,0x10ea74);
        (*pcVar10)();
      }
      puVar3 = (uint *)(lVar17 + 0xd8);
      Hint_Prefetch(puVar3,2,0,1);
      do {
        cVar12 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(puVar3,0x10);
        if (bVar9) {
          *puVar3 = *puVar3 & 0xfffffffd;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
      piVar2 = (int *)(lVar18 + 0x650);
      Hint_Prefetch(piVar2,2,0,1);
      do {
        cVar12 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar9) {
          *piVar2 = *piVar2 + -1;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
      bVar11 = 1;
    }
    local_28 = (uint *)(lVar17 + 0xd8);
    if ((*(uint *)(lVar17 + 0x1fccc) != 0xffffffff) && ((*(uint *)(lVar17 + 0xd8) >> 9 & 1) == 0)) {
      bVar14 = *(byte *)(lVar18 + 0x2783);
      uVar19 = 1 << (ulong)(*(uint *)(lVar17 + 0x1fccc) & 0x1f);
      if ((uVar19 & 0xffff & (uint)*(ushort *)(lVar18 + 0x390)) == 0) {
        *(ushort *)(lVar18 + 0x390) = (ushort)uVar19 | *(ushort *)(lVar18 + 0x390);
      }
      if (bVar14 != 0) {
        uVar19 = 0;
        do {
          while (cVar12 = FUN_0010bbf8(lVar17,uVar19,1), cVar12 == '\0') {
            uVar19 = uVar19 + 1;
            if (bVar14 == uVar19) goto LAB_0010e8b8;
          }
          uVar1 = uVar19 + 1;
          bVar13 = FUN_0010b708(lVar18,lVar17,uVar19);
          bVar11 = bVar11 | bVar13;
          uVar19 = uVar1;
        } while (bVar14 != uVar1);
      }
    }
LAB_0010e8b8:
    kbase_jm_idle_ctx(lVar18,lVar17);
    _raw_spin_unlock_irqrestore(lVar4,uVar15);
    if ((*(uint *)(lVar17 + 0xd8) >> 2 & 1) == 0) {
                    /* WARNING: Does not return */
      pcVar10 = (code *)SoftwareBreakpoint(0x800,0x10ea6c);
      (*pcVar10)();
    }
    Hint_Prefetch(local_28,2,0,1);
    do {
      cVar12 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(local_28,0x10);
      if (bVar9) {
        *local_28 = *local_28 & 0xfffffffb;
        cVar12 = ExclusiveMonitorsStatus();
      }
    } while (cVar12 != '\0');
    kbase_pm_context_idle(lVar18);
  }
  else {
    _raw_spin_unlock_irqrestore(lVar4,uVar15);
  }
  if (bVar11 != 0) {
    FUN_0010bbb8(lVar18);
  }
  mutex_unlock(lVar17 + 0x390);
  mutex_unlock(lVar18 + 0x498);
  *(uint *)(param_1 + 0x110) = *(uint *)(param_1 + 0x110) & 0xfffffbff;
  if (local_10 != 3 && local_10 != 0xc000) {
                    /* WARNING: Does not return */
    pcVar10 = (code *)SoftwareBreakpoint(0x800,0x10ea64);
    (*pcVar10)();
  }
  kbasep_js_runpool_release_ctx_and_katom_retained_state(lVar18,lVar17,&local_10);
  kbase_js_sched(lVar18,(1 << (ulong)(*(byte *)(lVar18 + 0x2783) & 0x1f)) + -1);
  kbase_backend_complete_wq_post_sched(lVar18,uVar6);
  return;
}

