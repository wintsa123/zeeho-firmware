// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_00173bb8
// address: 0x173bb8
// body: available
// range: 0x173bb8-0x173cdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00173bb8(long param_1,long param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  void *__s;
  undefined8 uVar6;
  undefined1 auStack_108 [256];
  undefined4 local_8;
  uint local_4;
  
  _mcount();
  printk(&DAT_002c47f8,atbm_log,0x108);
  memset(auStack_108,0,0x108);
  __s = (void *)atbm_mem_alloc(0x8a4,0x24000c0);
  if (__s == (void *)0x0) {
    uVar6 = 0xffffff9c;
  }
  else {
    memset(__s,0,0x8a4);
    *(undefined1 *)((long)__s + 0x8a3) = 0;
    uVar1 = *(undefined1 *)(param_2 + 8);
    uVar2 = *(undefined1 *)(param_2 + 9);
    *(undefined1 *)((long)__s + 0x800) = 1;
    iVar5 = atbm_dev_best_channel_scan_end_process(param_1 + 0x880,uVar1,uVar2,__s,auStack_108);
    if (iVar5 < 0) {
      uVar6 = 0xffffffff;
      printk(&DAT_002c4818,atbm_log);
    }
    else {
      uVar6 = 0xffffffea;
      cVar4 = atbm_internal_channel_auto_select_results(param_1 + 0x880,__s,auStack_108,local_8);
      if (cVar4 != '\0') {
        bVar3 = *(byte *)((long)__s + 0x8a0);
        uVar6 = 0;
        local_4 = (uint)bVar3;
        memcpy((void *)(param_2 + 8),auStack_108,0x108);
        printk(&DAT_002c4850,atbm_log,(uint)bVar3);
      }
    }
    atbm_mem_free(__s);
  }
  return uVar6;
}

