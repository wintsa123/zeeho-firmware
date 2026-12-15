// 功能：功能未能确认；可见对 _mcount、Hint_Prefetch 的调用。
// rea decompile_all
// name: kbase_timeline_io_acquire
// address: 0x126b78
// body: available
// range: 0x126b78-0x126e33 inclusive
// range: 0x126e38-0x126e53 inclusive
// range: 0x126e58-0x126e73 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int kbase_timeline_io_acquire(long param_1,uint param_2)

{
  uint uVar1;
  long lVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  undefined4 *puVar11;
  
  _mcount();
  lVar9 = *(long *)(param_1 + 0x2ad0);
  puVar6 = *(uint **)(lVar9 + 0x60258);
  Hint_Prefetch(puVar6,2,0,1);
  do {
    uVar7 = *puVar6;
    if (uVar7 != 0) goto LAB_00126bd4;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(puVar6,0x10);
    if (bVar4) {
      *puVar6 = param_2 | 0x80000000;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  DataMemoryBarrier(2,3);
  uVar7 = 0;
LAB_00126bd4:
  if (uVar7 == 0) {
    iVar5 = anon_inode_getfd("[mali_tlstream]",&kbasep_tlstream_fops,lVar9,0x80000);
    if (iVar5 < 0) {
      **(undefined4 **)(lVar9 + 0x60258) = 0;
      return iVar5;
    }
    kbase_tlstream_reset(lVar9);
    *(undefined4 *)(lVar9 + 0x60210) = 1;
    lVar2 = _jiffies + 0xfa;
    *(undefined8 *)(lVar9 + 0x60268) = 0x38e;
    *(undefined8 *)(lVar9 + 0x60260) = 0x24bc;
    mod_timer(lVar9 + 0x601e0,lVar2);
    if ((param_2 >> 1 & 1) != 0) {
      _dev_info(*(undefined8 *)(param_1 + 0x20),
                "Job dumping is enabled, readjusting the software event\'s timeout\n");
      *(undefined4 *)(param_1 + 0x630) = 1800000;
    }
    lVar9 = *(long *)(param_1 + 0x2ad0);
    if (*(char *)(param_1 + 0x2783) != '\0') {
      puVar11 = (undefined4 *)(param_1 + 0x2830);
      uVar7 = 0;
      do {
        uVar1 = uVar7 + 1;
        __kbase_tlstream_tl_new_lpu(lVar9,puVar11,uVar7,*puVar11);
        puVar11 = puVar11 + 1;
        uVar7 = uVar1;
      } while (uVar1 < *(byte *)(param_1 + 0x2783));
    }
    uVar10 = 0;
    if (*(char *)(param_1 + 0x29e0) != '\0') {
      do {
        uVar7 = (int)uVar10 + 1;
        __kbase_tlstream_tl_new_as(lVar9,param_1 + uVar10 * 0x108 + 0x1670,uVar10);
        uVar10 = (ulong)uVar7;
      } while (uVar7 < (uint)(int)*(char *)(param_1 + 0x29e0));
    }
    uVar10 = 0;
    __kbase_tlstream_tl_new_gpu
              (lVar9,param_1,*(undefined4 *)(param_1 + 0x2884),*(undefined1 *)(param_1 + 0x2780));
    if (*(char *)(param_1 + 0x2783) != '\0') {
      do {
        lVar2 = uVar10 + 0xa08;
        uVar7 = (int)uVar10 + 1;
        uVar10 = (ulong)uVar7;
        __kbase_tlstream_tl_lifelink_lpu_gpu(lVar9,param_1 + lVar2 * 4 + 0x10,param_1);
      } while (uVar7 < *(byte *)(param_1 + 0x2783));
    }
    uVar10 = 0;
    if (*(char *)(param_1 + 0x29e0) != '\0') {
      do {
        uVar7 = (int)uVar10 + 1;
        __kbase_tlstream_tl_lifelink_as_gpu(lVar9,param_1 + uVar10 * 0x108 + 0x1670,param_1);
        uVar10 = (ulong)uVar7;
      } while (uVar7 < (uint)(int)*(char *)(param_1 + 0x29e0));
    }
    mutex_lock(param_1 + 0x2b10);
    for (plVar8 = *(long **)(param_1 + 0x2b00); (long *)(param_1 + 0x2b00) != plVar8;
        plVar8 = (long *)*plVar8) {
      __kbase_tlstream_tl_new_ctx
                (lVar9,plVar8 + -2,*(undefined4 *)(plVar8 + 0xb),*(undefined4 *)(plVar8 + 0x6a));
    }
    kbase_tlstream_reset(lVar9 + 0x200a0);
    kbase_tlstream_reset(lVar9 + 0x40140);
    mutex_unlock(param_1 + 0x2b10);
    kbase_tlstream_flush_stream(lVar9);
    kbase_tlstream_flush_stream(lVar9 + 0x200a0);
    kbase_tlstream_flush_stream(lVar9 + 0x40140);
    lVar9 = *(long *)(param_1 + 0x2b78);
    if (lVar9 != 0) {
      mutex_lock(lVar9 + 0x10);
      if (*(int *)(param_1 + 0x2ac8) < 0) {
        __kbase_tlstream_aux_devfreq_target
                  (*(long *)(param_1 + 0x2ad0) + 0x40140,*(undefined8 *)(lVar9 + 0x398));
      }
      mutex_unlock(lVar9 + 0x10);
    }
  }
  else {
    iVar5 = -0x10;
  }
  return iVar5;
}

