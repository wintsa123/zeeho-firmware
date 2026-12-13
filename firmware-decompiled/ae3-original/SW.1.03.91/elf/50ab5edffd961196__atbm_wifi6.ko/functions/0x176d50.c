// 功能：功能未能确认；可见对 _mcount、etf_param_init 的调用。
// rea decompile_all
// name: atbm_dev_etf_test
// address: 0x176d50
// body: available
// range: 0x176d50-0x176ecf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 atbm_dev_etf_test(long param_1,long param_2)

{
  char cVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  
  _mcount();
  lVar4 = *(long *)(param_1 + 0x1d90);
  etf_param_init(lVar4);
  cVar1 = atbm_get_chip_version(lVar4);
  ucWriteEfuseFlag = (undefined1)*(undefined4 *)(param_2 + 4);
  printk(&DAT_002c5a88,atbm_log,ucWriteEfuseFlag);
  uVar2 = 400;
  etf_config = 7000;
  DAT_002d0d8c = 400;
  DAT_002d0d94 = 400;
  DAT_002d0db0 = 0xffffff9c;
  if (cVar1 != '$') {
    if (cVar1 != 'I') goto LAB_00176dd8;
    uVar2 = 0x19;
  }
  DAT_002d0d90 = uVar2;
  DAT_002d0d98 = uVar2;
LAB_00176dd8:
  DAT_002d0db4 = 0x78;
  DAT_002d0dac = atbm_rand();
  printk(&DAT_002c5aa8,atbm_log,DAT_002d0dac);
  printk(&DAT_002c5ac0,atbm_log,etf_config,DAT_002d0d8c,DAT_002d0d90,DAT_002d0d94,DAT_002d0d98,
         DAT_002d0d9c,DAT_002d0da0,DAT_002d0da4,DAT_002d0da8,DAT_002d0db0,DAT_002d0db4,DAT_002d0db8)
  ;
  *(undefined4 *)(lVar4 + 0x130c) = 0;
  lVar3 = *(long *)(lVar4 + 0x530);
  *(undefined4 *)(lVar4 + 0x1308) = 7;
  *(undefined4 *)(lVar4 + 0x1310) = 0x15;
  *(undefined4 *)(lVar4 + 0x1314) = 1000;
  *(undefined4 *)(lVar4 + 0x1318) = 0;
  if ((lVar3 != 0) || (lVar3 = *(long *)(lVar4 + 0x538), lVar3 != 0)) {
    down(lVar4 + 0x9b0);
    mutex_lock(lVar4 + 0x598);
    wsm_start_tx_v2(lVar4,*(undefined8 *)(lVar3 + 0x898));
    mutex_unlock(lVar4 + 0x598);
  }
  return 0;
}

