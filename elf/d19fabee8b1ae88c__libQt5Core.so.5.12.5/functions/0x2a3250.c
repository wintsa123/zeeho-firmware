// 功能：功能未能确认；可见调用方 QItemSelectionModel::selection。
// rea decompile_all
// name: FUN_002a3250
// address: 0x2a3250
// body: available
// range: 0x2a3250-0x2a3407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_002a3250(undefined8 *param_1,long *param_2,long *param_3)

{
  char cVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  long *local_8;
  
  plVar7 = (long *)*param_2;
  plVar9 = (long *)*param_3;
  for (lVar8 = (long)((int)((long)plVar9 - (long)plVar7 >> 3) >> 2); plVar6 = plVar7,
      local_8 = plVar7, 0 < lVar8; lVar8 = lVar8 + -1) {
    cVar1 = FUN_002a322c(&local_8);
    if (cVar1 != '\0') goto LAB_002a333c;
    local_8 = plVar7 + 1;
    cVar1 = FUN_002a322c(&local_8);
    plVar6 = plVar7 + 1;
    if (cVar1 != '\0') goto LAB_002a333c;
    local_8 = plVar7 + 2;
    cVar1 = FUN_002a322c(&local_8);
    plVar6 = plVar7 + 2;
    if (cVar1 != '\0') goto LAB_002a333c;
    plVar6 = plVar7 + 3;
    plVar7 = plVar7 + 4;
    local_8 = plVar6;
    cVar1 = FUN_002a322c(&local_8);
    if (cVar1 != '\0') goto LAB_002a333c;
  }
  iVar2 = (int)((long)plVar9 - (long)plVar7 >> 3);
  if (iVar2 == 2) {
LAB_002a3384:
    local_8 = plVar7;
    cVar1 = FUN_002a322c();
    plVar6 = plVar7;
    if (cVar1 != '\0') goto LAB_002a333c;
    plVar7 = plVar7 + 1;
LAB_002a3324:
    local_8 = plVar7;
    cVar1 = FUN_002a322c();
    plVar6 = plVar7;
    if (cVar1 != '\0') goto LAB_002a333c;
  }
  else {
    if (iVar2 == 3) {
      cVar1 = FUN_002a322c();
      if (cVar1 != '\0') goto LAB_002a333c;
      plVar7 = plVar7 + 1;
      goto LAB_002a3384;
    }
    if (iVar2 == 1) goto LAB_002a3324;
  }
  plVar6 = plVar9;
LAB_002a333c:
  plVar7 = (long *)*param_3;
  *param_2 = (long)plVar6;
  if (plVar7 != plVar6) {
    *param_2 = (long)(plVar6 + 1);
    while( true ) {
      local_8 = (long *)*param_2;
      if (local_8 == (long *)*param_3) break;
      cVar1 = FUN_002a322c(&local_8);
      plVar9 = (long *)*param_2;
      plVar7 = plVar6;
      if (cVar1 == '\0') {
        puVar3 = (undefined8 *)*plVar9;
        plVar7 = plVar6 + 1;
        puVar4 = (undefined8 *)*plVar6;
        uVar5 = *puVar4;
        *puVar4 = *puVar3;
        *puVar3 = uVar5;
        uVar5 = puVar4[1];
        puVar4[1] = puVar3[1];
        puVar3[1] = uVar5;
      }
      *param_2 = (long)(plVar9 + 1);
      plVar6 = plVar7;
    }
  }
  *param_1 = plVar6;
  return param_1;
}

