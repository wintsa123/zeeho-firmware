// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_bh 的调用。
// rea decompile_all
// name: FUN_0014e82c
// address: 0x14e82c
// body: available
// range: 0x14e82c-0x14e8c3 inclusive
// range: 0x14e8c8-0x14eab3 inclusive
// range: 0x14eab8-0x14eabb inclusive
// range: 0x14eac0-0x14eb9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0014e82c(byte *param_1)

{
  long *plVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  bool bVar5;
  code *pcVar6;
  ulong uVar7;
  uint uVar8;
  long lVar9;
  undefined8 *puVar10;
  byte *pbVar11;
  long lVar12;
  byte *pbVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  byte *pbVar17;
  byte *pbVar18;
  int iVar19;
  uint uVar20;
  undefined8 ****local_10;
  undefined8 ****ppppuStack_8;
  
  _mcount();
  bVar2 = *param_1;
  uVar7 = (ulong)bVar2;
  lVar16 = -uVar7;
  lVar9 = lVar16 + -0x120;
  local_10 = &local_10;
  ppppuStack_8 = &local_10;
  _raw_spin_lock_bh();
  pbVar13 = param_1 + lVar16 + -0xe8;
  pbVar17 = *(byte **)pbVar13;
  lVar14 = *(long *)(param_1 + lVar9);
  uVar20 = (uint)bVar2;
  if (pbVar17 == pbVar13) {
    pbVar17 = (byte *)0x0;
  }
  else {
    lVar15 = (long)(int)(uint)bVar2;
    bVar3 = pbVar17[0x35];
    iVar19 = 300;
    bVar5 = false;
    pbVar18 = *(byte **)pbVar17;
    while (bVar2 != bVar3) {
      pbVar11 = *(byte **)pbVar18;
      if (pbVar18 == pbVar13) goto LAB_0014e9f4;
LAB_0014e8d4:
      iVar19 = iVar19 + -1;
      bVar3 = pbVar18[0x35];
      if (iVar19 == 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0x800,0x14eabc);
        (*pcVar6)();
      }
      pbVar17 = pbVar18;
      pbVar18 = pbVar11;
    }
    if (*(ulong *)(param_1 + lVar16 + 8) <= (ulong)(_jiffies - *(long *)(pbVar17 + 0x20))) {
      *(int *)(param_1 + lVar16 + -0x114) = *(int *)(param_1 + lVar16 + -0x114) + -1;
      lVar12 = lVar15 * 4 + lVar9;
      *(int *)(param_1 + lVar12 + 0x10) = *(int *)(param_1 + lVar12 + 0x10) + -1;
      *(int *)(*(long *)(param_1 + (lVar15 + 0xe) * 8 + lVar9) + (ulong)pbVar17[0x30] * 4) =
           *(int *)(*(long *)(param_1 + (lVar15 + 0xe) * 8 + lVar9) + (ulong)pbVar17[0x30] * 4) + -1
      ;
      _raw_spin_lock_bh(lVar14);
      lVar12 = lVar14 + lVar15 * 4;
      *(int *)(lVar12 + 0x18) = *(int *)(lVar12 + 0x18) + -1;
      lVar12 = *(long *)(lVar14 + lVar15 * 8 + 8);
      iVar4 = *(int *)(lVar12 + (ulong)pbVar17[0x30] * 4) + -1;
      *(int *)(lVar12 + (ulong)pbVar17[0x30] * 4) = iVar4;
      if (iVar4 == 0) {
        bVar5 = true;
      }
      _raw_spin_unlock_bh(lVar14);
      lVar12 = *(long *)(lVar14 + 0x48);
      __rcu_read_lock();
      if (bVar2 < 3) {
        __rcu_read_unlock(*(undefined8 *)(lVar12 + ((long)(int)uVar20 + 0xa6) * 8));
      }
      else {
        printk(&DAT_002bfcb8,atbm_log,bVar2);
        __rcu_read_unlock();
      }
      FUN_0014e7b8(&local_10,pbVar17);
      pbVar17[0x10] = 0;
      pbVar17[0x11] = 0;
      pbVar17[0x12] = 0;
      pbVar17[0x13] = 0;
      pbVar17[0x14] = 0;
      pbVar17[0x15] = 0;
      pbVar17[0x16] = 0;
      pbVar17[0x17] = 0;
      lVar12 = *(long *)pbVar17;
      plVar1 = *(long **)(pbVar17 + 8);
      *(long **)(lVar12 + 8) = plVar1;
      *plVar1 = lVar12;
      puVar10 = *(undefined8 **)(param_1 + lVar16 + -0xd0);
      *(byte **)(param_1 + lVar16 + -0xd0) = pbVar17;
      *(byte **)pbVar17 = param_1 + lVar16 + -0xd8;
      *(undefined8 **)(pbVar17 + 8) = puVar10;
      *puVar10 = pbVar17;
      pbVar11 = *(byte **)pbVar18;
      if (pbVar18 != pbVar13) goto LAB_0014e8d4;
LAB_0014e9f4:
      pbVar17 = (byte *)0x0;
    }
    if (bVar5) {
      __wake_up(lVar14 + 0x28,3,1,0);
    }
  }
  lVar15 = (long)(int)uVar20;
  if (param_1[lVar15 + lVar9 + 0x80] != 0) {
    if (2 < bVar2) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0x14eb58);
      (*pcVar6)();
    }
    lVar12 = *(long *)(*(long *)(lVar14 + 0x48) + (lVar15 + 0xa6) * 8);
    if (lVar12 == 0) {
      uVar8 = *(uint *)(param_1 + lVar16 + -0x118) >> 2;
    }
    else {
      uVar8 = (uint)((ulong)(long)(int)((uint)*(ushort *)(lVar12 + 0x8b2) << 1) / 3);
    }
    lVar12 = lVar15 * 4 + lVar9;
    if (uVar8 < *(uint *)(param_1 + lVar12 + 0x10)) {
      if (pbVar17 != (byte *)0x0) {
        if (bVar2 == pbVar17[0x35]) {
          lVar12 = *(long *)(pbVar17 + 0x20);
          lVar16 = *(long *)(param_1 + lVar16 + 8);
          mod_timer(param_1 + lVar15 * 0x48 + 0x90 + lVar9,lVar12 + lVar16);
          lVar9 = lVar15 * 0x48 + lVar9;
          *(undefined8 *)(param_1 + lVar9 + 0xd0) = *(undefined8 *)(param_1 + lVar9 + 0xa0);
          atbm_pm_stay_awake(*(long *)(lVar14 + 0x48) + 0x630,(lVar12 + lVar16) - _jiffies);
        }
        else {
          printk(&DAT_002bfcc8,atbm_log,"__atbm_queue_gc",pbVar17[0x35],bVar2);
        }
      }
    }
    else {
      param_1[lVar15 + lVar9 + 0x80] = 0;
      lVar9 = *(long *)(param_1 + lVar9);
      if (*(int *)(param_1 + lVar12 + 0x68) == 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0x800,0x14eb68);
        (*pcVar6)();
      }
      iVar19 = *(int *)(param_1 + lVar12 + 0x68) + -1;
      *(int *)(param_1 + lVar12 + 0x68) = iVar19;
      if (iVar19 == 0) {
        ieee80211_wake_queue
                  (*(undefined8 *)(*(long *)(lVar9 + 0x48) + 0x518),
                   (uint)param_1[lVar16 + -0x98] + uVar20 * 4);
      }
    }
  }
  _raw_spin_unlock_bh(param_1 + (-0x9c - uVar7));
  FUN_0014e720(*(long *)(param_1 + (-0x120 - uVar7)) + 0x40,
               *(long *)(param_1 + (-0x120 - uVar7)) + 0x48,&local_10);
  return;
}

