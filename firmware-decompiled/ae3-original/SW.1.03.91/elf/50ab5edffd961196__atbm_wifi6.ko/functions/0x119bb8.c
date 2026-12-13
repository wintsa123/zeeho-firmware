// 功能：功能未能确认；可见对 _mcount、atbm_mem_zalloc 的调用。
// rea decompile_all
// name: FUN_00119bb8
// address: 0x119bb8
// body: available
// range: 0x119bb8-0x119d03 inclusive
// range: 0x119d08-0x119d43 inclusive
// range: 0x119d48-0x119d63 inclusive
// range: 0x119d68-0x119d77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00119bb8(long param_1,long *param_2)

{
  undefined8 *__dest;
  void *__src;
  undefined8 *puVar1;
  void *pvVar2;
  void *__src_00;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  int iVar6;
  
  _mcount();
  puVar5 = *(undefined8 **)(param_1 + 0x488);
  if (*param_2 == 0) {
    if (puVar5 == (undefined8 *)0x0) {
      return 0xffffffea;
    }
    iVar6 = *(int *)(puVar5 + 2);
  }
  else {
    iVar6 = (int)param_2[3];
    if (iVar6 == 0) {
      return 0xffffffea;
    }
  }
  __src = (void *)param_2[0x13];
  iVar4 = (int)param_2[0x14];
  if (puVar5 != (undefined8 *)0x0 && __src == (void *)0x0) {
    iVar4 = *(int *)(puVar5 + 4);
  }
  if (puVar5 == (undefined8 *)0x0 || param_2[1] != 0) {
    iVar3 = *(int *)((long)param_2 + 0x1c);
  }
  else {
    iVar3 = *(int *)((long)puVar5 + 0x14);
  }
  puVar1 = (undefined8 *)atbm_mem_zalloc((long)(iVar6 + 0x40 + iVar4 + iVar3),0x24000c0);
  if (puVar1 == (undefined8 *)0x0) {
    return 0xfffffff4;
  }
  __dest = puVar1 + 8;
  *(int *)(puVar1 + 2) = iVar6;
  *(int *)((long)puVar1 + 0x14) = iVar3;
  pvVar2 = (void *)((long)__dest + (long)iVar6);
  *puVar1 = __dest;
  puVar1[1] = pvVar2;
  __src_00 = (void *)*param_2;
  if (__src_00 == (void *)0x0) {
    __src_00 = (void *)*puVar5;
  }
  memcpy(__dest,__src_00,(long)iVar6);
  *(undefined2 *)(puVar1 + 8) = 0x50;
  if ((void *)param_2[1] == (void *)0x0) {
    if (puVar5 == (undefined8 *)0x0) {
      pvVar2 = (void *)((long)pvVar2 + (long)iVar3);
      *(int *)(puVar1 + 4) = iVar4;
      puVar1[3] = pvVar2;
      if (__src == (void *)0x0) goto LAB_00119cb0;
    }
    else {
      memcpy(pvVar2,(void *)puVar5[1],(long)iVar3);
      *(int *)(puVar1 + 4) = iVar4;
      pvVar2 = (void *)(puVar1[1] + (long)*(int *)((long)puVar1 + 0x14));
      puVar1[3] = pvVar2;
      if (__src == (void *)0x0) goto LAB_00119cf4;
    }
  }
  else {
    memcpy(pvVar2,(void *)param_2[1],(long)iVar3);
    *(int *)(puVar1 + 4) = iVar4;
    pvVar2 = (void *)(puVar1[1] + (long)*(int *)((long)puVar1 + 0x14));
    puVar1[3] = pvVar2;
    if (__src == (void *)0x0) {
      if (puVar5 == (undefined8 *)0x0) goto LAB_00119cb0;
LAB_00119cf4:
      memcpy(pvVar2,(void *)puVar5[3],(long)iVar4);
      goto LAB_00119cb0;
    }
  }
  memcpy(pvVar2,__src,(long)iVar4);
LAB_00119cb0:
  *(undefined8 **)(param_1 + 0x488) = puVar1;
  synchronize_rcu();
  atbm_mem_free(puVar5);
  return 0;
}

