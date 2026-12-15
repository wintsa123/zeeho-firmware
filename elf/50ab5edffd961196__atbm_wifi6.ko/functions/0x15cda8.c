// 功能：功能未能确认；可见对 _mcount、atbm_do_unjoin 的调用。
// rea decompile_all
// name: atbm_sta_remove
// address: 0x15cda8
// body: available
// range: 0x15cda8-0x15ce33 inclusive
// range: 0x15ce38-0x15cf77 inclusive
// range: 0x15cf80-0x15cfaf inclusive
// range: 0x15cfb4-0x15d04b inclusive
// range: 0x15d050-0x15d07b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 atbm_sta_remove(long param_1,int *param_2,long param_3)

{
  void *__s1;
  long lVar1;
  long lVar2;
  long lVar3;
  int *piVar4;
  uint uVar5;
  ushort uVar6;
  code *pcVar7;
  bool bVar8;
  char cVar9;
  byte bVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  undefined1 auStack_28 [40];
  
  piVar4 = param_2 + 0x5c;
  _mcount();
  uStack_48 = 0;
  if (param_2 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  local_40 = 0;
  uStack_38 = 0;
  local_50 = 0x1000000000000;
  local_30 = 0;
  lVar12 = *(long *)(param_1 + 0x50);
  if (*param_2 == 2) {
    atbm_do_unjoin(param_2,param_3 + 8);
    piVar4[0x1d2] = 0;
    piVar4[0x1d3] = 0;
    piVar4[500] = 0;
    piVar4[0x1f5] = 0;
    uVar6 = *(ushort *)(param_3 + 0xe);
    (piVar4 + ((ulong)uVar6 + 0xe8) * 2 + 2)[0] = 0;
    (piVar4 + ((ulong)uVar6 + 0xe8) * 2 + 2)[1] = 0;
    synchronize_rcu();
  }
  else if ((piVar4[0x3f] == 3) && (*(int *)(param_3 + 0xb8) != 0)) {
    __s1 = (void *)(param_3 + 8);
    printk(&DAT_002c1198,atbm_log,__s1,*(int *)(param_3 + 0xb8),*(undefined2 *)(param_3 + 0xe));
    uVar5 = *(uint *)(param_3 + 0xb8);
    if (uVar5 != *(ushort *)(param_3 + 0xe)) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(0x800,0x15cfb0);
      (*pcVar7)();
    }
    iVar11 = memcmp(__s1,piVar4 + (long)(int)(uVar5 - 1) * 0x10 + 0x9e,6);
    if (iVar11 != 0) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(0x800,0x15d04c);
      (*pcVar7)();
    }
    lVar1 = lVar12 + 0x630;
    (piVar4 + ((long)(int)uVar5 + 0xe8) * 2 + 2)[0] = 0;
    (piVar4 + ((long)(int)uVar5 + 0xe8) * 2 + 2)[1] = 0;
    synchronize_rcu();
    _raw_spin_lock_bh(piVar4 + 0x19d);
    piVar4[(long)(int)(uVar5 - 1) * 0x10 + 0x9c] = 0;
    lVar2 = lVar12 + 0x4c8;
    piVar4[0x99] = piVar4[0x99] &
                   ((uint)(1L << ((ulong)*(uint *)(param_3 + 0xb8) & 0x3f)) ^ 0xffffffff);
    piVar4[0x19a] =
         piVar4[0x19a] & ((uint)(1L << ((ulong)*(uint *)(param_3 + 0xb8) & 0x3f)) ^ 0xffffffff);
    piVar4[0x19b] =
         piVar4[0x19b] & ((uint)(1L << ((ulong)*(uint *)(param_3 + 0xb8) & 0x3f)) ^ 0xffffffff);
    local_50 = CONCAT44(local_50._4_4_,*(undefined4 *)(param_3 + 8));
    local_50 = CONCAT17((char)*(undefined4 *)(param_3 + 0xb8),(undefined7)local_50);
    local_50._0_6_ = CONCAT42(*(undefined4 *)(param_3 + 10),(short)*(undefined4 *)(param_3 + 8));
    *(char *)(lVar12 + 0x12f9) = *(char *)(lVar12 + 0x12f9) + -1;
    _raw_spin_unlock_bh(piVar4 + 0x19d);
    atbm_bh_wakeup(lVar12);
    atbm_pm_stay_awake_lock(lVar1);
    cVar9 = atbm_queue_stats_is_empty(lVar2,*(undefined4 *)(param_3 + 0xb8),piVar4[2]);
    if (cVar9 == '\0') {
      lVar3 = lVar12 + 0x4f0;
      lVar13 = 0x6d6;
      init_wait_entry(auStack_28,0);
      prepare_to_wait_event(lVar3,auStack_28,2);
      bVar10 = atbm_queue_stats_is_empty(lVar2,*(undefined4 *)(param_3 + 0xb8),piVar4[2]);
      bVar8 = false;
      do {
        if (bVar10 != 0 || bVar8) {
          finish_wait(lVar3,auStack_28);
          atbm_pm_stay_awake_unlock(lVar1);
          if (lVar13 == 0) {
            printk(&DAT_002c11b8,atbm_log,__s1);
          }
          goto LAB_0015cf60;
        }
        lVar13 = schedule_timeout(lVar13);
        prepare_to_wait_event(lVar3,auStack_28,2);
        bVar10 = atbm_queue_stats_is_empty(lVar2,*(undefined4 *)(param_3 + 0xb8),piVar4[2]);
        bVar8 = lVar13 == 0;
      } while ((bVar10 & bVar8) == 0);
      finish_wait(lVar3,auStack_28);
    }
    atbm_pm_stay_awake_unlock(lVar1);
LAB_0015cf60:
    iVar11 = wsm_map_link(lVar12,&local_50,piVar4[2]);
    if (iVar11 != 0) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(0x800,0x15cf78);
      (*pcVar7)();
    }
  }
  return 0;
}

