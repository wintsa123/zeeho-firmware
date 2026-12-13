// 功能：功能未能确认；通过 *param_1 + 0xd0 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00351368
// address: 0x351368
// body: available
// range: 0x351368-0x351573 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00351368(long *param_1,long param_2,char param_3)

{
  char cVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  code *pcVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  undefined1 auVar14 [16];
  double dVar15;
  
  dVar15 = *(double *)(param_2 + 0x90);
  plVar6 = (long *)param_1[1];
  dVar8 = (double)FUN_00350154();
  dVar15 = dVar15 - dVar8;
  cVar1 = (**(code **)(*param_1 + 0xd0))(param_1);
  if (cVar1 == '\0') {
    dVar9 = (double)(**(code **)(*param_1 + 0xe0))(param_1,0);
    dVar10 = (double)param_1[0xd8];
    dVar11 = (double)param_1[0xd9];
    dVar8 = (double)(**(code **)(*param_1 + 0xf8))(param_1);
    dVar8 = dVar15 + dVar8;
    goto LAB_00351468;
  }
  plVar5 = param_1 + 0xaa;
  lVar3 = FUN_002375c8(plVar5);
  if (lVar3 == 0) {
LAB_003514e4:
    dVar8 = (double)(**(code **)(*param_1 + 0xf8))(param_1);
    dVar15 = dVar15 + dVar8;
    dVar9 = 0.0;
  }
  else {
    plVar4 = (long *)FUN_002375c8(plVar5);
    iVar2 = (**(code **)(*plVar4 + 0x60))();
    if (iVar2 == 0) goto LAB_003514e4;
    pcVar7 = *(code **)(*param_1 + 0xd8);
    plVar5 = (long *)FUN_002375c8(plVar5);
    iVar2 = (**(code **)(*plVar5 + 0x60))();
    dVar9 = (double)(*pcVar7)(param_1,iVar2 + -1);
  }
  if ((*(byte *)((long)param_1 + 0x719) >> 3 & 1) == 0) {
    dVar10 = (double)FUN_0034ffcc(param_1);
  }
  else {
    dVar10 = (double)FUN_0034ffcc(param_1);
    dVar10 = dVar10 - (double)param_1[0xd9];
  }
  if ((*(byte *)((long)param_1 + 0x719) >> 2 & 1) == 0) {
    dVar11 = (double)FUN_0034ffcc(param_1);
  }
  else {
    dVar11 = (double)FUN_0034ffcc(param_1);
    dVar11 = dVar11 - (double)param_1[0xd8];
  }
  dVar12 = (double)(**(code **)(*param_1 + 0x100))(param_1);
  lVar3 = *plVar6;
  if (param_3 == '\0') {
    pcVar7 = *(code **)(lVar3 + 0x1a0);
  }
  else {
    pcVar7 = *(code **)(lVar3 + 0x198);
  }
  dVar13 = (double)(*pcVar7)(plVar6);
  dVar8 = dVar12 + dVar15;
  if (dVar12 + dVar15 < dVar13) {
    dVar8 = dVar13;
  }
LAB_00351468:
  if (((*(byte *)((long)param_1 + 0x719) & 1) != 0) && ((int)param_1[0xd7] == 2)) {
    dVar8 = dVar8 + dVar10;
    plVar6 = (long *)FUN_00350614(param_1,0);
    if (plVar6 != (long *)0x0) {
      dVar15 = (double)(**(code **)(*plVar6 + 0x28))();
      dVar8 = dVar8 - dVar15;
    }
    cVar1 = (**(code **)(*param_1 + 0xd0))(param_1);
    if (cVar1 == '\0') {
      if (dVar8 < -(dVar9 - dVar11)) {
        dVar8 = -(dVar9 - dVar11);
      }
    }
    else if (dVar11 + dVar9 <= dVar8) {
      dVar8 = dVar11 + dVar9;
    }
  }
  auVar14._8_8_ = 0;
  auVar14._0_8_ = dVar8;
  return auVar14;
}

