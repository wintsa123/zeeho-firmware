// 功能：功能未能确认；可见对 _mcount、atbm_mem_alloc 的调用。
// rea decompile_all
// name: FUN_00174190
// address: 0x174190
// body: available
// range: 0x174190-0x174373 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00174190(long param_1,long param_2)

{
  long *plVar1;
  ulong uVar2;
  ulong uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  void *__s;
  long *plVar9;
  undefined8 uVar10;
  long lVar11;
  ulong local_118;
  undefined1 auStack_110 [256];
  undefined4 local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  _mcount();
  local_118 = 0;
  lVar11 = *(long *)(param_1 + 0x9e0);
  memset(auStack_110,0,0x110);
  __s = (void *)atbm_mem_alloc(0x8a4,0x24000c0);
  if (__s == (void *)0x0) {
    return 0xffffff9c;
  }
  plVar1 = (long *)(lVar11 + 0x348);
  memset(__s,0,0x8a4);
  *(undefined1 *)((long)__s + 0x8a3) = 0;
  local_118 = *(ulong *)(param_2 + 8);
  uVar4 = *(undefined1 *)(param_2 + 0xc);
  uVar5 = *(undefined1 *)(param_2 + 0xd);
  printk(&DAT_002c4d10,atbm_log,&local_118);
  *(undefined1 *)((long)__s + 0x800) = 3;
  __rcu_read_lock();
  for (plVar9 = (long *)*plVar1; plVar1 != plVar9; plVar9 = (long *)*plVar9) {
    if (((plVar9 != (long *)0x0) && (*(int *)(plVar9[4] + 0xc70) == 2)) &&
       (lVar11 = *(long *)(param_1 + 0xde0), lVar11 != 0)) {
      *(undefined4 *)((long)__s + 0x801) = *(undefined4 *)(lVar11 + 0x38);
      *(undefined4 *)((long)__s + 0x803) = *(undefined4 *)(lVar11 + 0x3a);
      break;
    }
  }
  __rcu_read_unlock();
  iVar8 = atbm_dev_best_channel_scan_end_process(param_1 + 0x880,uVar4,uVar5,__s,auStack_110);
  if (iVar8 < 0) {
    uVar10 = 0xffffffff;
    printk(&DAT_002c4818,atbm_log);
    goto LAB_00174300;
  }
  cVar7 = atbm_internal_channel_auto_select_results2(param_1 + 0x880,__s,auStack_110,local_10);
  if (cVar7 != '\0') {
    local_8 = (uint)*(byte *)((long)__s + 0x808);
    local_4 = (uint)*(byte *)((long)__s + 0x809);
    local_c = (uint)*(byte *)((long)__s + 0x807);
    lVar11 = sp_el0;
    bVar6 = 0xfffffffffffffeef < local_118;
    uVar2 = local_118 + 0x110;
    uVar3 = 0;
    if (!bVar6 || uVar2 == 0) {
      uVar3 = *(ulong *)(lVar11 + 8);
    }
    if (bVar6) {
      uVar2 = 0xffffffffffffffff;
    }
    uVar10 = 0xffffffea;
    if ((CARRY8(uVar2,~uVar3) || CARRY8(uVar2 + ~uVar3,(ulong)bVar6)) && uVar2 != uVar3 + !bVar6)
    goto LAB_00174300;
    uVar10 = 0;
    lVar11 = __arch_copy_to_user(local_118,auStack_110,0x110);
    if (lVar11 == 0) goto LAB_00174300;
  }
  uVar10 = 0xffffffea;
LAB_00174300:
  atbm_mem_free(__s);
  return uVar10;
}

