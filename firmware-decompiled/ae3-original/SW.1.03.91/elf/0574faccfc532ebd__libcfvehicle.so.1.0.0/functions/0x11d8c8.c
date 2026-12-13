// 功能：功能未能确认；检查条件 param_3 == 1。
// rea decompile_all
// name: FUN_0011d8c8
// address: 0x11d8c8
// body: available
// range: 0x11d8c8-0x11d9f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: dbf6e270db08ac1fba7524aaccafd4397790872c4c943adbc489390d35ee3d79
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0011d9e4) */
/* WARNING: Removing unreachable block (ram,0x0011d9d4) */

undefined8 FUN_0011d8c8(undefined8 *param_1,undefined8 *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  undefined4 uVar4;
  char cVar5;
  bool bVar6;
  long *plVar7;
  undefined8 *puVar8;
  void *pvVar9;
  
  if (param_3 == 1) {
    *param_1 = *param_2;
    return 0;
  }
  if (param_3 == 0) {
    *param_1 = &PTR_vtable_00148440;
    return 0;
  }
  if (param_3 == 2) {
    param_2 = (undefined8 *)*param_2;
    puVar8 = operator_new(0x18);
    lVar3 = param_2[1];
    *puVar8 = *param_2;
    puVar8[1] = lVar3;
    if (lVar3 != 0) {
      piVar1 = (int *)(lVar3 + 0xc);
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = *piVar1 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
    }
    uVar4 = *(undefined4 *)(param_2 + 2);
    *param_1 = puVar8;
    *(undefined4 *)(puVar8 + 2) = uVar4;
    return 0;
  }
  if ((param_3 == 3) && (pvVar9 = (void *)*param_1, pvVar9 != (void *)0x0)) {
    plVar7 = *(long **)((long)pvVar9 + 8);
    if (plVar7 != (long *)0x0) {
      piVar1 = (int *)((long)plVar7 + 0xc);
      do {
        iVar2 = *piVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = iVar2 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar2 == 1) {
        (**(code **)(*plVar7 + 0x18))();
      }
    }
    operator_delete(pvVar9,0x18);
  }
  return 0;
}

