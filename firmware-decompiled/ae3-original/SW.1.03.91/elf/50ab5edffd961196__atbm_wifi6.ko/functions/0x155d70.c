// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_bh 的调用。
// rea decompile_all
// name: wsm_get_tx
// address: 0x155d70
// body: available
// range: 0x155d70-0x155dfb inclusive
// range: 0x155e00-0x155fcb inclusive
// range: 0x155fd0-0x156043 inclusive
// range: 0x156048-0x1560ab inclusive
// range: 0x1560b0-0x1560c3 inclusive
// range: 0x1560c8-0x1560d3 inclusive
// range: 0x1560d8-0x1561db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 wsm_get_tx(long param_1,long *param_2)

{
  int *piVar1;
  long lVar2;
  ushort uVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  int local_54;
  long local_50;
  long local_48;
  undefined8 local_40;
  long local_38;
  long *local_30;
  long lStack_28;
  ulong local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  _mcount();
  if (*(long *)(param_1 + 0x908) != 0) {
    _raw_spin_lock_bh(param_1 + 0x8f8);
    if (*(uint *)((long)param_2 + 0xc) < *(uint *)(param_1 + 0x910)) {
      uVar12 = 0;
      printk(&DAT_002c07a8,atbm_log);
    }
    else {
      memcpy((void *)*param_2,*(void **)(param_1 + 0x908),(ulong)*(uint *)(param_1 + 0x910));
      *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_1 + 0x910);
      *(undefined4 *)(param_2 + 2) = 1;
      *(uint *)(param_1 + 0x900) = (uint)*(ushort *)(param_1 + 0x924);
      if (*(int *)(param_1 + 0x928) == 0) {
        param_2[3] = 0;
        *(undefined4 *)(param_1 + 0x8fc) = 1;
        *(undefined4 *)(param_1 + 0x900) = 0xffff;
        *(undefined2 *)(param_1 + 0x924) = 0xffff;
        *(undefined4 *)(param_1 + 0x920) = 0;
        __wake_up(param_1 + 0x930,3,1,0);
      }
      else {
        param_2[3] = *(long *)(param_1 + 0x908);
        _raw_spin_lock_bh(param_1 + 0xaa8);
        *(int *)(param_1 + 0x7d8) = *(int *)(param_1 + 0x7d8) + 1;
        _raw_spin_unlock_bh(param_1 + 0xaa8);
      }
      *(undefined8 *)(param_1 + 0x908) = 0;
      uVar12 = 1;
    }
    _raw_spin_unlock_bh(param_1 + 0x8f8);
    return uVar12;
  }
  uStack_8 = 0;
  local_10 = (ulong)*(uint *)((long)param_2 + 0xc);
  piVar1 = (int *)(param_1 + 0x9a0);
  local_50 = 0;
  local_48 = 0;
  bVar6 = true;
  local_40 = 0;
  local_38 = 0;
  local_30 = (long *)0x0;
  lStack_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  do {
    while( true ) {
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar8 = *piVar1;
        cVar7 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar8;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar8 != 0) {
        return 0;
      }
      if (*(uint *)((long)param_2 + 0xc) < 0x38) {
        printk(&DAT_002c07c8,atbm_log,"wsm_get_tx");
        return 0;
      }
      iVar8 = *(int *)(param_1 + 0xc80);
      __rcu_read_lock();
      lVar14 = *(long *)(param_1 + ((long)iVar8 + 0xa6) * 8);
      if (lVar14 != 0) break;
      __rcu_read_unlock();
      *(uint *)(param_1 + 0xc80) = *(uint *)(param_1 + 0xc80) ^ 1;
joined_r0x0015601c:
      if (!bVar6) {
        return 0;
      }
      bVar6 = false;
    }
    lVar2 = lVar14 + 0x170;
    *(uint *)(param_1 + 0xc80) = *(uint *)(param_1 + 0xc80) ^ 1;
    local_50 = lVar2;
    if (*(int *)(lVar14 + 0x170) == 0) {
LAB_00155ffc:
      __rcu_read_unlock();
      goto joined_r0x0015601c;
    }
    lVar13 = lVar14 + 0x7e4;
    _raw_spin_lock_bh(lVar13);
    local_54 = 0;
    lVar15 = *(long *)(local_50 + 0x730);
    if ((*(char *)(local_50 + 0x679) == '\0') ||
       (iVar8 = FUN_001503c8(local_50,0x20000,&local_54), iVar8 < 0)) {
      uVar4 = ~*(uint *)(local_50 + 0x668);
      uVar11 = uVar4 | 0x60000;
      if (*(uint *)(local_50 + 0x668) != 0) {
        uVar11 = (*(uint *)(local_50 + 0x66c) | 0x40000 | uVar4) & 0xfffdffff;
      }
      iVar8 = FUN_001503c8(local_50,uVar11,&local_54);
      if (-1 < iVar8) goto LAB_00155ed8;
      iVar9 = -2;
      iVar8 = (int)(local_48 - (param_1 + 8) >> 4) * 0x286bca1b;
      if (*(char *)(lVar14 + 0x7e8) == '\0') {
        _raw_spin_unlock_bh(lVar13);
        goto LAB_00155ffc;
      }
LAB_00155fdc:
      if (*(char *)(lVar14 + 0x7e9) == '\0') {
        if (*(int *)(lVar14 + 0x7d8) == 0) {
          *(undefined1 *)(lVar14 + 0x7e8) = 0;
        }
      }
      else {
        *(undefined1 *)(lVar14 + 0x7e8) = 0;
        *(undefined1 *)(lVar14 + 0x7e9) = 0;
        if (*(long *)(param_1 + 0x560) != 0) {
          queue_work_on(4,*(long *)(param_1 + 0x560),lVar14 + 0x830);
        }
      }
      _raw_spin_unlock_bh(lVar13);
      if (iVar9 != 0) goto LAB_00155ffc;
    }
    else {
      uVar11 = 0x20000;
      local_10._0_5_ = CONCAT14(1 < local_54,(undefined4)local_10);
LAB_00155ed8:
      local_20 = CONCAT44(local_20._4_4_,uVar11);
      local_48 = lVar15 + (long)iVar8 * 0x130 + 8;
      iVar8 = (int)(local_48 - (param_1 + 8) >> 4) * 0x286bca1b;
      if ((*(char *)(lVar14 + 0x7e8) != '\0') && (local_10._4_1_ == '\0')) {
        iVar9 = 0;
        goto LAB_00155fdc;
      }
      _raw_spin_unlock_bh(lVar13);
    }
    iVar9 = atbm_queue_get(&local_50);
    if (iVar9 == 0) {
      lStack_28 = *param_2;
      local_30 = param_2 + 3;
      cVar7 = FUN_001515c0(&local_50);
      if (cVar7 == '\0') break;
    }
    __rcu_read_unlock();
    bVar6 = false;
  } while( true );
  lVar13 = *param_2;
  uVar3 = *(ushort *)(lVar13 + 0x1e) & 0xfc3f;
  *(ushort *)(lVar13 + 0x1e) = uVar3;
  uVar11 = (uint)*(byte *)(local_38 + 6);
  if (*(byte *)(local_38 + 6) == 0) {
    uVar11 = *(uint *)(lVar14 + 0x178);
  }
  *(ushort *)(lVar13 + 0x1e) = uVar3 | (ushort)((uVar11 & 0xf) << 6);
  *(uint *)(lVar14 + 0x7dc) =
       *(uint *)(lVar14 + 0x7dc) &
       ((uint)(1L << ((ulong)*(byte *)(local_38 + 1) & 0x3f)) ^ 0xffffffff);
  *(uint *)(param_2 + 1) = (uint)*(ushort *)(lVar13 + 0x1c);
  if (*(short *)(lVar2 + (long)iVar8 * 0x10 + 0x1a) == 0) {
    *(undefined4 *)(param_2 + 2) = 1;
  }
  else {
    lVar14 = param_2[2];
    iVar10 = atbm_queue_get_num_queued(lVar2,local_48,local_20 & 0xffffffff);
    iVar9 = iVar10 + 1;
    if ((int)lVar14 < iVar10 + 1) {
      iVar9 = (int)lVar14;
    }
    *(int *)(param_2 + 2) = iVar9;
    if (1 < iVar9) {
      *(int *)(param_1 + 0xb20) = iVar8;
      goto LAB_00155fac;
    }
  }
  *(undefined4 *)(param_1 + 0xb20) = 0xffffffff;
LAB_00155fac:
  if (local_10._4_1_ != '\0') {
    *(ushort *)(lVar13 + 0x38) = *(ushort *)(lVar13 + 0x38) | 0x2000;
  }
  __rcu_read_unlock();
  return 1;
}

