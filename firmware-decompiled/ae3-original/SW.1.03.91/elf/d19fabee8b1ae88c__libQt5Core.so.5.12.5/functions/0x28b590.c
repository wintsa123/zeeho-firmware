// 功能：功能未能确认；可见对 ExclusiveMonitorPass、ExclusiveMonitorsStatus 的调用。
// rea decompile_all
// name: FUN_0028b590
// address: 0x28b590
// body: available
// range: 0x28b590-0x28b6bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028b590(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  void *pvVar8;
  undefined8 *puVar9;
  undefined1 auStack_8 [8];
  
  *param_1 = &PTR_FUN_004f3830;
  FUN_0019d4a4(auStack_8,&DAT_00504458);
  lVar5 = FUN_0028827c();
  lVar6 = FUN_002881c8();
  puVar9 = (undefined8 *)(param_1[0x15] + *(long *)(param_1[0x15] + 0x10));
  puVar7 = (undefined8 *)FUN_0028dc0c(param_1 + 0x15);
  do {
    if (puVar7 == puVar9) {
      FUN_0019663c(auStack_8);
      FUN_00198570(param_1 + 0x18);
      FUN_0028ff10(param_1 + 0x15);
      FUN_00287db4(param_1);
      return;
    }
    pvVar8 = (void *)*puVar9;
    piVar1 = (int *)((long)pvVar8 + 0x38);
    do {
      iVar2 = *piVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 + -1 == 0) {
      if (*(long *)((long)pvVar8 + 0x10) != 0) {
        if (lVar5 != 0) {
          FUN_0028e158(lVar5,pvVar8);
        }
        if (lVar6 != 0) {
                    /* try { // try from 0028b678 to 0028b67b has its CatchHandler @ 0028b6bc */
          FUN_002904fc(lVar6,pvVar8,pvVar8,*(int *)(*(long *)((long)pvVar8 + 0x20) + 4) / 4 + 10);
          goto LAB_0028b640;
        }
      }
      FUN_00289c8c(pvVar8);
      operator_delete(pvVar8);
    }
LAB_0028b640:
    puVar9 = puVar9 + 1;
  } while( true );
}

