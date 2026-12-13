// 功能：功能未能确认；可见对 __sched_get_priority_min、__sched_get_priority_max 的调用。
// rea decompile_all
// name: pthread_setattr_default_np
// address: 0x112e80
// body: available
// range: 0x112e80-0x113087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint pthread_setattr_default_np(int *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  size_t __n;
  int iVar5;
  char cVar6;
  bool bVar7;
  void *pvVar8;
  int iVar9;
  int iVar10;
  void *__dest;
  uint uVar11;
  long lVar12;
  
  uVar11 = param_1[1];
  if (2 < uVar11) {
    return 0x16;
  }
  iVar5 = *param_1;
  if (iVar5 < 1) {
    lVar12 = *(long *)(param_1 + 8);
  }
  else {
    iVar9 = __sched_get_priority_min(uVar11);
    iVar10 = __sched_get_priority_max(uVar11);
    if ((iVar9 >= 0 && iVar10 < 0) != iVar9 < 0) {
      return 0x16;
    }
    if (iVar5 < iVar9 || iVar10 < iVar5) {
      return 0x16;
    }
    lVar12 = *(long *)(param_1 + 8);
  }
  if (lVar12 - 1U < 0x1ffff) {
    return 0x16;
  }
  uVar11 = param_1[2] & 8;
  if (((uint)param_1[2] >> 3 & 1) != 0) {
    return 0x16;
  }
  uVar1 = *(undefined8 *)param_1;
  uVar3 = *(undefined8 *)(param_1 + 2);
  uVar2 = *(undefined8 *)(param_1 + 4);
  uVar4 = *(undefined8 *)(param_1 + 6);
  __dest = *(void **)(param_1 + 10);
  __n = *(size_t *)(param_1 + 0xc);
  do {
    iVar5 = __default_pthread_attr_lock;
    if (__default_pthread_attr_lock != 0) break;
    cVar6 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(0x12b298,0x10);
    if (bVar7) {
      __default_pthread_attr_lock = 1;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  if (iVar5 != 0) {
    __lll_lock_wait_private();
  }
  pvVar8 = DAT_0012b378;
  if (__n == 0) {
    free(DAT_0012b378);
  }
  else if (DAT_0012b380 == __n) {
    memcpy(DAT_0012b378,*(void **)(param_1 + 10),__n);
    __dest = pvVar8;
  }
  else {
    __dest = realloc(DAT_0012b378,__n);
    if (__dest == (void *)0x0) {
      uVar11 = 0xc;
      lVar12 = DAT_0012b370;
      goto LAB_00112f90;
    }
    memcpy(__dest,*(void **)(param_1 + 10),__n);
  }
  DAT_0012b380 = __n;
  DAT_0012b378 = __dest;
  DAT_0012b368 = uVar4;
  DAT_0012b360 = uVar2;
  DAT_0012b358 = uVar3;
  __default_pthread_attr = uVar1;
  if (lVar12 == 0) {
    lVar12 = DAT_0012b370;
  }
LAB_00112f90:
  do {
    DAT_0012b370 = lVar12;
    iVar5 = __default_pthread_attr_lock;
    cVar6 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(0x12b298,0x10);
    if (bVar7) {
      __default_pthread_attr_lock = 0;
      cVar6 = ExclusiveMonitorsStatus();
    }
    lVar12 = DAT_0012b370;
  } while (cVar6 != '\0');
  if (iVar5 < 2) {
    return uVar11;
  }
  CallSupervisor(0);
  return uVar11;
}

