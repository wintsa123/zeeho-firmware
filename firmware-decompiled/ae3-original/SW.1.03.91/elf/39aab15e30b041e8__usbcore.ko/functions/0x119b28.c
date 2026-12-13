// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock 的调用。
// rea decompile_all
// name: FUN_00119b28
// address: 0x119b28
// body: available
// range: 0x119b28-0x119dc3 inclusive
// range: 0x119dc8-0x119de3 inclusive
// range: 0x119de8-0x119e13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00119b28(long param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long *plVar6;
  undefined8 *puVar7;
  uint uVar8;
  long *plVar9;
  long lVar10;
  int *piVar11;
  long lVar12;
  int *piVar13;
  undefined4 uVar14;
  undefined8 local_80;
  undefined8 local_78;
  long local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  _mcount();
  plVar9 = *(long **)(param_1 + 0xb0);
  lVar12 = plVar9[2];
  lVar1 = lVar12 + 0x20;
  _raw_spin_lock(lVar1);
  lVar2 = *plVar9;
  plVar6 = (long *)plVar9[1];
  *(long **)(lVar2 + 8) = plVar6;
  *plVar6 = lVar2;
  puVar7 = *(undefined8 **)(lVar12 + 0x40);
  *(long **)(lVar12 + 0x40) = plVar9;
  *plVar9 = lVar12 + 0x38;
  plVar9[1] = (long)puVar7;
  *puVar7 = plVar9;
  lVar2 = plVar9[5];
  *(undefined4 *)((long)plVar9 + 0x54) = *(undefined4 *)(param_1 + 0x60);
  if ((int)lVar2 == 0) {
    piVar11 = (int *)0x0;
    uVar14 = 0;
    piVar13 = (int *)0x0;
  }
  else {
    uStack_68 = 0;
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 0;
    uStack_48 = 0;
    local_40 = 0;
    uStack_38 = 0;
    local_30 = 0;
    uStack_28 = 0;
    local_20 = 0;
    uStack_18 = 0;
    local_10 = 0;
    uStack_8 = 0;
    local_78 = 0xfffffffc;
    local_70 = plVar9[7];
    piVar13 = (int *)plVar9[3];
    local_80 = CONCAT44(*(undefined4 *)((long)plVar9 + 0x54),(int)plVar9[5]);
    if (piVar13 != (int *)0x0) {
      Hint_Prefetch(piVar13,2,0,1);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar13,0x10);
        if (bVar5) {
          *piVar13 = *piVar13 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
    }
    piVar11 = (int *)plVar9[4];
    Hint_Prefetch(piVar11,2,0,1);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar11,0x10);
      if (bVar5) {
        *piVar11 = *piVar11 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    uVar14 = (undefined4)plVar9[0xb];
  }
  if (DAT_001288a0 != '\0') {
    _dev_info(*(long *)(param_1 + 0x48) + 0x98,"urb complete\n");
    if (DAT_001288a0 != '\0') {
      FUN_00118f20(*(undefined8 *)(param_1 + 0x48),plVar9[7],*(undefined4 *)(param_1 + 0x58),
                   *(undefined4 *)(param_1 + 0x8c),*(undefined4 *)((long)plVar9 + 0x54),1,0,0);
    }
  }
  if ((*(uint *)(param_1 + 100) >> 9 & 1) == 0) {
    iVar3 = *(int *)((long)plVar9 + 0x54);
  }
  else {
    FUN_00118438(param_1,*(undefined4 *)(param_1 + 0x8c));
    iVar3 = *(int *)((long)plVar9 + 0x54);
  }
  if ((iVar3 < 0) &&
     (uVar8 = (uint)*(byte *)((long)plVar9 + 0x5c), (iVar3 != -0x68 && uVar8 != 0) && iVar3 != -2))
  {
    plVar9 = (long *)(lVar12 + 0x28);
    plVar6 = (long *)*plVar9;
    if (plVar6 == plVar9) {
      plVar6 = plVar9;
    }
    else {
      do {
        if (uVar8 == *(byte *)((long)plVar6 + 0x5c)) {
          if (*(char *)((long)plVar6 + 0x5d) != '\x01') goto LAB_00119db0;
          *(undefined1 *)((long)plVar6 + 0x5d) = 2;
          *(undefined1 *)((long)plVar6 + 0x5c) = 0;
        }
        plVar6 = (long *)*plVar6;
      } while (plVar6 != plVar9);
      plVar6 = *(long **)(lVar12 + 0x28);
    }
    *(uint *)(lVar12 + 0x9c) = *(uint *)(lVar12 + 0x9c) | 1 << (ulong)(uVar8 & 0x1f);
    while (plVar9 != plVar6) {
      while (*(char *)((long)plVar6 + 0x5d) != '\x02') {
        plVar6 = (long *)*plVar6;
        if (plVar6 == plVar9) goto LAB_00119bbc;
      }
      lVar10 = plVar6[8];
      *(undefined1 *)((long)plVar6 + 0x5d) = 0;
      usb_get_urb(lVar10);
      _raw_spin_unlock(lVar1);
      usb_unlink_urb(lVar10);
      usb_free_urb(lVar10);
      _raw_spin_lock(lVar1);
LAB_00119db0:
      plVar6 = *(long **)(lVar12 + 0x28);
    }
  }
LAB_00119bbc:
  __wake_up(lVar12 + 0x58,3,1,0);
  _raw_spin_unlock(lVar1);
  if ((int)lVar2 != 0) {
    kill_pid_info_as_cred(local_80 & 0xffffffff,&local_80,piVar13,piVar11,uVar14);
    put_pid(piVar13);
    Hint_Prefetch(piVar11,2,0,1);
    do {
      iVar3 = *piVar11;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar11,0x10);
      if (bVar5) {
        *piVar11 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar3 + -1 == 0) {
      __put_cred(piVar11);
      return;
    }
  }
  return;
}

