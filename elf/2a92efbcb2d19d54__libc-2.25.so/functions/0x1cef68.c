// 功能：功能未能确认；可见对 sgetsgent_r、realloc 的调用。
// rea decompile_all
// name: sgetsgent
// address: 0x1cef68
// body: available
// range: 0x1cef68-0x1cf12b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] sgetsgent(undefined8 param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  void *__ptr;
  int iVar4;
  void *pvVar5;
  size_t __size;
  undefined *puVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined8 local_8;
  
  do {
    iVar4 = DAT_0024a2c8;
    if (DAT_0024a2c8 != 0) break;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x24a2c8,0x10);
    if (bVar2) {
      DAT_0024a2c8 = 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (iVar4 != 0) {
    FUN_001d5870();
  }
  if (DAT_0024a2d0 == (void *)0x0) {
    __size = 0x400;
    DAT_0024a2d8 = 0x400;
    DAT_0024a2d0 = malloc(0x400);
    if (DAT_0024a2d0 == (void *)0x0) {
      puVar6 = PTR_00246e40;
      lVar7 = tpidr_el0;
      local_8 = 0;
      iVar4 = *(int *)(puVar6 + lVar7);
      goto LAB_001cf074;
    }
  }
  else {
    __size = DAT_0024a2d8;
  }
  puVar6 = PTR_00246e40;
  lVar7 = tpidr_el0;
  while (iVar4 = sgetsgent_r(param_1,&DAT_0024a2e0,DAT_0024a2d0,__size,&local_8),
        __ptr = DAT_0024a2d0, iVar4 != 0) {
    iVar4 = *(int *)(puVar6 + lVar7);
    if (iVar4 != 0x22) goto LAB_001cf05c;
    __size = DAT_0024a2d8 + 0x400;
    DAT_0024a2d8 = __size;
    pvVar5 = realloc(DAT_0024a2d0,__size);
    if (pvVar5 == (void *)0x0) {
      iVar4 = *(int *)(puVar6 + lVar7);
      free(__ptr);
      DAT_0024a2d0 = (void *)0x0;
      *(int *)(puVar6 + lVar7) = iVar4;
      local_8 = 0;
      goto LAB_001cf074;
    }
    DAT_0024a2d0 = pvVar5;
  }
  iVar4 = *(int *)(puVar6 + lVar7);
LAB_001cf05c:
  if (DAT_0024a2d0 == (void *)0x0) {
    local_8 = 0;
  }
LAB_001cf074:
  do {
    iVar3 = DAT_0024a2c8;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x24a2c8,0x10);
    if (bVar2) {
      DAT_0024a2c8 = 0;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (iVar3 < 2) {
    *(int *)(puVar6 + lVar7) = iVar4;
    auVar8._8_4_ = iVar3;
    auVar8._0_8_ = local_8;
    auVar8._12_4_ = 0;
    return auVar8;
  }
  CallSupervisor(0);
  *(int *)(puVar6 + lVar7) = iVar4;
  auVar9._8_8_ = 0x81;
  auVar9._0_8_ = local_8;
  return auVar9;
}

