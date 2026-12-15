// 功能：功能未能确认；可见对 _mcount、atbm_mem_alloc 的调用。
// rea decompile_all
// name: FUN_00173f80
// address: 0x173f80
// body: available
// range: 0x173f80-0x174167 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00173f80(long param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined *puVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  void *__s;
  void *__s_00;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  
  _mcount();
  __s = (void *)atbm_mem_alloc(0x180,0x24000c0);
  if (__s == (void *)0x0) {
    return 0xffffff9c;
  }
  memset(__s,0,0x180);
  __s_00 = (void *)atbm_mem_alloc(0x8a4,0x24000c0);
  if (__s_00 == (void *)0x0) {
    atbm_mem_free(__s);
    return 0xffffff9c;
  }
  memset(__s_00,0,0x8a4);
  *(undefined1 *)((long)__s_00 + 0x8a3) = 0;
  uVar9 = *(ulong *)(param_2 + 8);
  uVar3 = *(undefined1 *)(param_2 + 0xc);
  uVar4 = *(undefined1 *)(param_2 + 0xd);
  printk(&DAT_002c4d10,atbm_log);
  uVar11 = *(undefined8 *)(param_2 + 0x16);
  *(undefined8 *)((long)__s_00 + 0x80a) = *(undefined8 *)(param_2 + 0xe);
  *(undefined8 *)((long)__s_00 + 0x812) = uVar11;
  uVar11 = *(undefined8 *)(param_2 + 0x26);
  *(undefined8 *)((long)__s_00 + 0x81a) = *(undefined8 *)(param_2 + 0x1e);
  *(undefined8 *)((long)__s_00 + 0x822) = uVar11;
  puVar5 = atbm_log;
  *(undefined1 *)((long)__s_00 + 0x800) = 2;
  printk(&DAT_002c4d28,puVar5);
  iVar8 = atbm_dev_best_channel_scan_end_process(param_1 + 0x880,uVar3,uVar4,__s_00,__s);
  if (iVar8 < 0) {
    uVar11 = 0xffffffff;
    printk(&DAT_002c4818,atbm_log);
    goto LAB_001740b8;
  }
  uVar11 = 0xffffffea;
  cVar7 = atbm_internal_channel_auto_select_results
                    (param_1 + 0x880,__s_00,__s,*(undefined4 *)((long)__s + 0x100));
  if (cVar7 == '\0') goto LAB_001740b8;
  *(uint *)((long)__s + 0x104) = (uint)*(byte *)((long)__s_00 + 0x8a0);
  memcpy((void *)((long)__s + 0x108),(void *)((long)__s_00 + 0x82a),0x75);
  lVar10 = sp_el0;
  bVar6 = 0xfffffffffffffe7f < uVar9;
  uVar1 = uVar9 + 0x180;
  uVar2 = 0;
  if (!bVar6 || uVar1 == 0) {
    uVar2 = *(ulong *)(lVar10 + 8);
  }
  if (bVar6) {
    uVar1 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar6)) && uVar1 != uVar2 + !bVar6) {
LAB_00174138:
    uVar11 = 0xffffffea;
  }
  else {
    uVar11 = 0;
    lVar10 = __arch_copy_to_user(uVar9,__s,0x180);
    if (lVar10 != 0) goto LAB_00174138;
  }
  printk(&DAT_002c4850,atbm_log,*(undefined4 *)((long)__s + 0x104));
LAB_001740b8:
  atbm_mem_free(__s);
  atbm_mem_free(__s_00);
  return uVar11;
}

