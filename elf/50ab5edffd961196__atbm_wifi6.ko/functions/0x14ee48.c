// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_bh 的调用。
// rea decompile_all
// name: atbm_queue_clear
// address: 0x14ee48
// body: available
// range: 0x14ee48-0x14f19b inclusive
// range: 0x14f1a0-0x14f227 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 atbm_queue_clear(long *param_1,uint param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  long *plVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  uint uVar14;
  long lVar15;
  undefined8 ****local_10;
  undefined8 ****local_8;
  
  _mcount();
  lVar15 = *param_1;
  local_10 = &local_10;
  local_8 = &local_10;
  _raw_spin_lock_bh();
  *(byte *)((long)param_1 + 0x89) = *(char *)((long)param_1 + 0x89) + 1U & 0xf;
  plVar9 = param_1 + 0xb;
  plVar12 = (long *)*plVar9;
  if (plVar9 == plVar12) {
    uVar14 = 0;
    uVar2 = *(uint *)(param_1 + 3);
  }
  else {
    uVar14 = 0;
    plVar5 = (long *)*plVar12;
    while( true ) {
      plVar10 = plVar5;
      if ((param_2 == 0xffffffff) || (param_2 == *(byte *)((long)plVar12 + 0x35))) {
        uVar14 = uVar14 + 1;
        FUN_0014e7b8(&local_10,plVar12);
        plVar12[2] = 0;
        lVar11 = *plVar12;
        plVar5 = (long *)plVar12[1];
        *(long **)(lVar11 + 8) = plVar5;
        *plVar5 = lVar11;
        puVar4 = (undefined8 *)param_1[10];
        param_1[10] = (long)plVar12;
        *plVar12 = (long)(param_1 + 9);
        plVar12[1] = (long)puVar4;
        *puVar4 = plVar12;
        plVar5 = (long *)*plVar10;
      }
      else {
        plVar5 = (long *)*plVar10;
      }
      if (plVar10 == plVar9) break;
      plVar12 = plVar10;
    }
    uVar2 = *(uint *)(param_1 + 3);
    if (uVar2 < uVar14) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0x14f19c);
      (*pcVar1)();
    }
  }
  *(uint *)(param_1 + 3) = uVar2 - uVar14;
  plVar9 = param_1 + 7;
  plVar12 = (long *)*plVar9;
  if (plVar9 != plVar12) {
    plVar5 = (long *)*plVar12;
    while( true ) {
      plVar10 = plVar5;
      if ((param_2 == 0xffffffff) || (param_2 == *(byte *)((long)plVar12 + 0x35))) {
        uVar14 = uVar14 + 1;
        FUN_0014e7b8(&local_10,plVar12);
        plVar12[2] = 0;
        lVar11 = *plVar12;
        plVar5 = (long *)plVar12[1];
        *(long **)(lVar11 + 8) = plVar5;
        *plVar5 = lVar11;
        puVar4 = (undefined8 *)param_1[10];
        param_1[10] = (long)plVar12;
        *plVar12 = (long)(param_1 + 9);
        plVar12[1] = (long)puVar4;
        *puVar4 = plVar12;
        plVar5 = (long *)*plVar10;
      }
      else {
        plVar5 = (long *)*plVar10;
      }
      if (plVar10 == plVar9) break;
      plVar12 = plVar10;
    }
  }
  if (*(uint *)((long)param_1 + 0xc) < uVar14) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0x14f198);
    (*pcVar1)();
  }
  *(uint *)((long)param_1 + 0xc) = *(uint *)((long)param_1 + 0xc) - uVar14;
  if (param_2 == 0xffffffff) {
    *(undefined4 *)(param_1 + 2) = 0;
    *(undefined4 *)((long)param_1 + 0x14) = 0;
    *(undefined4 *)((long)param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    _raw_spin_lock_bh(lVar15);
    iVar3 = *(int *)(lVar15 + 0x20);
    plVar12 = param_1 + 0xe;
    plVar9 = (long *)(lVar15 + 8);
    plVar5 = (long *)(lVar15 + 0x18);
    do {
      iVar7 = 0;
      if (0 < iVar3) {
        do {
          lVar11 = (long)iVar7;
          iVar7 = iVar7 + 1;
          *(int *)plVar5 = (int)*plVar5 - *(int *)(*plVar12 + lVar11 * 4);
          *(int *)(*plVar9 + lVar11 * 4) =
               *(int *)(*plVar9 + lVar11 * 4) - *(int *)(*plVar12 + lVar11 * 4);
          *(undefined4 *)(*plVar12 + lVar11 * 4) = 0;
          iVar3 = *(int *)(lVar15 + 0x20);
        } while (iVar7 < iVar3);
      }
      plVar9 = plVar9 + 1;
      plVar5 = (long *)((long)plVar5 + 4);
      plVar12 = plVar12 + 1;
    } while (plVar9 != (long *)(lVar15 + 0x18));
    plVar12 = param_1 + 0x10;
    _raw_spin_unlock_bh(lVar15);
    plVar9 = param_1;
    do {
      if ((char)*plVar12 != '\0') {
        *(char *)plVar12 = '\0';
        lVar11 = *param_1;
        if ((int)plVar9[0xd] == 0) goto LAB_0014f224;
        iVar3 = (int)plVar9[0xd] + -1;
        *(int *)(plVar9 + 0xd) = iVar3;
        if (iVar3 == 0) {
          ieee80211_wake_queue
                    (*(undefined8 *)(*(long *)(lVar11 + 0x48) + 0x518),
                     ((int)plVar9 - (int)param_1) + (uint)*(byte *)(param_1 + 0x11));
        }
      }
      plVar9 = (long *)((long)plVar9 + 4);
      plVar12 = (long *)((long)plVar12 + 1);
    } while (param_1 + 1 != plVar9);
  }
  else {
    lVar11 = (long)(int)param_2;
    lVar13 = lVar11 * 4;
    *(undefined4 *)((long)param_1 + lVar13 + 0x10) = 0;
    *(undefined4 *)((long)param_1 + lVar13 + 0x1c) = 0;
    _raw_spin_lock_bh(lVar15);
    if (0 < *(int *)(lVar15 + 0x20)) {
      iVar3 = 0;
      do {
        lVar6 = (long)iVar3;
        iVar3 = iVar3 + 1;
        *(int *)(lVar15 + lVar13 + 0x18) =
             *(int *)(lVar15 + lVar13 + 0x18) - *(int *)(param_1[lVar11 + 0xe] + lVar6 * 4);
        lVar8 = *(long *)(lVar15 + lVar11 * 8 + 8);
        *(int *)(lVar8 + lVar6 * 4) =
             *(int *)(lVar8 + lVar6 * 4) - *(int *)(param_1[lVar11 + 0xe] + lVar6 * 4);
        *(undefined4 *)(param_1[lVar11 + 0xe] + lVar6 * 4) = 0;
      } while (iVar3 < *(int *)(lVar15 + 0x20));
    }
    _raw_spin_unlock_bh(lVar15);
    if (*(char *)((long)param_1 + lVar11 + 0x80) != '\0') {
      param_2 = param_2 & 0xff;
      *(undefined1 *)((long)param_1 + lVar11 + 0x80) = 0;
      lVar11 = *param_1;
      iVar3 = *(int *)((long)param_1 + (long)(int)param_2 * 4 + 0x68);
      if (iVar3 == 0) {
LAB_0014f224:
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(0x800,0x14f228);
        (*pcVar1)();
      }
      iVar3 = iVar3 + -1;
      *(int *)((long)param_1 + (long)(int)param_2 * 4 + 0x68) = iVar3;
      if (iVar3 == 0) {
        ieee80211_wake_queue
                  (*(undefined8 *)(*(long *)(lVar11 + 0x48) + 0x518),
                   (uint)*(byte *)(param_1 + 0x11) + param_2 * 4);
      }
    }
  }
  _raw_spin_unlock_bh((long)param_1 + 0x84);
  FUN_0014e720(lVar15 + 0x40,lVar15 + 0x48,&local_10);
  __wake_up(lVar15 + 0x28,3,1,0);
  return 0;
}

