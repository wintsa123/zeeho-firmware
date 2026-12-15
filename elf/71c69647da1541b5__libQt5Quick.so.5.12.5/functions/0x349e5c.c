// 功能：功能未能确认；可见对 fmod 的调用。
// rea decompile_all
// name: FUN_00349e5c
// address: 0x349e5c
// body: available
// range: 0x349e5c-0x349faf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00349e5c(double param_1,long *param_2)

{
  int iVar1;
  char cVar2;
  undefined8 *puVar3;
  long lVar4;
  code *pcVar5;
  long *plVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined1 auVar10 [16];
  double dVar11;
  
  if (*(int *)(param_2[0xb2] + 0xc) == *(int *)(param_2[0xb2] + 8)) {
    return ZEXT816(0);
  }
  dVar11 = (double)param_2[0xd8];
  plVar6 = (long *)param_2[1];
  param_1 = dVar11 + param_1;
  dVar7 = (double)FUN_003492fc();
  param_1 = param_1 + dVar7 * 0.5;
  puVar3 = (undefined8 *)FUN_0034e354(param_2 + 0xb2);
  dVar7 = (double)FUN_0034dd94(*puVar3);
  dVar8 = (double)FUN_003492fc(param_2);
  iVar1 = 0;
  if ((int)param_2[0xe6] != 0) {
    iVar1 = (int)param_2[0xb3] / (int)param_2[0xe6];
  }
  dVar7 = fmod(param_1 - (dVar7 - dVar8 * (double)iVar1),dVar8);
  dVar11 = (param_1 - dVar7) - dVar11;
  cVar2 = (**(code **)(*param_2 + 0xd0))(param_2);
  lVar4 = *plVar6;
  if (cVar2 == '\0') {
    if (*(int *)((long)param_2 + 0x71c) == 0) {
      pcVar5 = *(code **)(lVar4 + 0x1a0);
    }
    else {
      pcVar5 = *(code **)(lVar4 + 0x198);
    }
    dVar7 = (double)(*pcVar5)(plVar6);
    dVar7 = -dVar7;
    if (*(int *)((long)param_2 + 0x71c) == 0) {
      pcVar5 = *(code **)(*plVar6 + 400);
    }
    else {
      pcVar5 = *(code **)(*plVar6 + 0x188);
    }
    dVar8 = (double)(*pcVar5)(plVar6);
    dVar8 = -dVar8;
  }
  else {
    dVar7 = (double)(**(code **)(lVar4 + 0x188))(plVar6);
    dVar8 = (double)FUN_0034ffcc(param_2);
    dVar7 = dVar7 - dVar8;
    dVar8 = (double)(**(code **)(*plVar6 + 0x198))(plVar6);
    dVar9 = (double)FUN_0034ffcc(param_2);
    dVar8 = dVar8 - dVar9;
  }
  if (dVar11 <= dVar7) {
    dVar7 = dVar11;
  }
  if (dVar8 <= dVar7) {
    dVar8 = dVar7;
  }
  auVar10._8_8_ = 0;
  auVar10._0_8_ = dVar8;
  return auVar10;
}

