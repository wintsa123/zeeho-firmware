// 功能：功能未能确认；可见对 _mcount、del_timer_sync 的调用。
// rea decompile_all
// name: FUN_00104cf0
// address: 0x104cf0
// body: available
// range: 0x104cf0-0x104e0b inclusive
// range: 0x104e10-0x104e1b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 09102babfd0a0e9067a9c854febbe55be8389dd77c2ae517e791a91fdbf55878
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00104cf0(long *param_1)

{
  undefined8 uVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined *puVar6;
  long lVar7;
  
  _mcount();
  FUN_00104948(param_1 + 0x45);
  del_timer_sync(param_1 + 0xcc);
  *(undefined4 *)(param_1 + 0xca) = 0xffffff00;
  DataSynchronizationBarrier(3,2,0);
  *(undefined4 *)(param_1[0x46] + 0x14) = 0x80000000;
  FUN_00100410(param_1 + 0x45);
  free_irq(*(undefined4 *)((long)param_1 + 300),param_1);
  *(undefined4 *)((long)param_1 + 300) = 0;
  debugfs_remove(param_1[0xd9]);
  debugfs_remove(param_1[0xd8]);
  debugfs_remove(param_1[0xd7]);
  debugfs_remove(param_1[0xd6]);
  if (param_1[0x6d] != 0) {
    dma_pool_destroy();
    param_1[0x6d] = 0;
  }
  if (param_1[0x6e] != 0) {
    dma_pool_destroy();
    param_1[0x6e] = 0;
  }
  lVar5 = param_1[0x47];
  if (lVar5 != 0) {
    lVar4 = *param_1;
    lVar7 = param_1[0x48];
    if ((lVar4 == 0) || (puVar6 = *(undefined **)(lVar4 + 0x218), puVar6 == (undefined *)0x0)) {
      puVar6 = &dummy_dma_ops;
    }
    uVar1 = daif;
    if (((uint)uVar1 >> 7 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0x104e1c);
      (*pcVar2)();
    }
    iVar3 = dma_release_from_coherent(lVar4,0,lVar5);
    if ((iVar3 == 0) && (*(code **)(puVar6 + 8) != (code *)0x0)) {
      (**(code **)(puVar6 + 8))(lVar4,0x100,lVar5,lVar7,0);
    }
    param_1[0x47] = 0;
    param_1[0x48] = 0;
  }
  return;
}

