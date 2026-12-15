// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_00172798
// address: 0x172798
// body: available
// range: 0x172798-0x1728eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00172798(long param_1,long param_2)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  void *__s;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  char local_118 [16];
  undefined1 auStack_108 [256];
  undefined4 local_8;
  uint local_4;
  
  _mcount();
  local_118[8] = '\0';
  local_118[9] = '\0';
  local_118[0] = '\0';
  local_118[1] = '\0';
  local_118[2] = '\0';
  local_118[3] = '\0';
  local_118[4] = '\0';
  local_118[5] = '\0';
  local_118[6] = '\0';
  local_118[7] = '\0';
  printk(&DAT_002c47f8,atbm_log,0x108);
  memset(auStack_108,0,0x108);
  __s = (void *)atbm_mem_alloc(0x8a4,0x24000c0);
  if (__s == (void *)0x0) {
    uVar7 = 0xffffff9c;
  }
  else {
    memset(__s,0,0x8a4);
    *(undefined1 *)((long)__s + 0x8a3) = 0;
    lVar6 = 0;
    uVar5 = 0;
    do {
      uVar1 = uVar5 + 1;
      cVar3 = *(char *)(param_2 + lVar6 + 8);
      if (cVar3 != '\0') {
        uVar5 = uVar1 & 0xff;
        local_118[lVar6] = cVar3;
      }
      lVar6 = lVar6 + 1;
    } while (lVar6 != 10);
    *(undefined1 *)((long)__s + 0x800) = 1;
    iVar4 = atbm_dev_best_channel_scan_optional_process
                      (param_1 + 0x880,local_118,uVar5,__s,auStack_108,uVar1);
    if (iVar4 < 0) {
      uVar7 = 0xffffffff;
      printk(&DAT_002c4818,atbm_log);
    }
    else {
      uVar7 = 0xffffffea;
      cVar3 = atbm_internal_channel_auto_select_results(param_1 + 0x880,__s,auStack_108,local_8);
      if (cVar3 != '\0') {
        bVar2 = *(byte *)((long)__s + 0x8a0);
        uVar7 = 0;
        local_4 = (uint)bVar2;
        memcpy((void *)(param_2 + 8),auStack_108,0x108);
        printk(&DAT_002c4850,atbm_log,(uint)bVar2);
      }
    }
    atbm_mem_free(__s);
  }
  return uVar7;
}

