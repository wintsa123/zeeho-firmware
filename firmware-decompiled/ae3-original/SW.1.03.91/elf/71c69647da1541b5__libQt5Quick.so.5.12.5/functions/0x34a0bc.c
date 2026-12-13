// 功能：功能未能确认；通过 *param_1 + 0xd0 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0034a0bc
// address: 0x34a0bc
// body: available
// range: 0x34a0bc-0x34a303 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0034a0bc(long *param_1,int param_2)

{
  long *plVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  long *plVar6;
  bool bVar7;
  undefined8 uVar8;
  long lVar9;
  int iVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  
  plVar1 = param_1 + 0xb2;
  iVar3 = FUN_00229c8c(plVar1);
  if (iVar3 != 0) {
    cVar2 = (**(code **)(*param_1 + 0xd0))(param_1);
    if (cVar2 == '\0') {
      dVar12 = (double)FUN_0034ff8c(param_1);
      dVar12 = dVar12 - (double)*(int *)((long)param_1 + 0x57c);
    }
    else {
      dVar11 = (double)FUN_0034ff8c(param_1);
      iVar3 = *(int *)((long)param_1 + 0x57c);
      dVar12 = (double)FUN_0034ffcc(param_1);
      dVar12 = (-dVar11 - (double)iVar3) - dVar12;
    }
    cVar2 = (**(code **)(*param_1 + 0xd0))(param_1);
    if (cVar2 == '\0') {
      dVar11 = (double)FUN_0034ff8c(param_1);
      dVar13 = (double)FUN_0034ffcc(param_1);
      dVar11 = (double)(int)param_1[0xb0] + dVar11 + dVar13;
    }
    else {
      lVar9 = param_1[0xb0];
      dVar11 = (double)FUN_0034ff8c(param_1);
      dVar11 = (double)(int)lVar9 - dVar11;
    }
    puVar5 = (undefined8 *)FUN_0034e354(plVar1);
    uVar8 = *puVar5;
    dVar13 = (double)FUN_0034dd94(uVar8);
    dVar14 = (double)FUN_0034de44(uVar8);
    iVar3 = (int)param_1[0xe6];
    iVar10 = 0;
    if (iVar3 != 0) {
      iVar10 = (int)param_1[0xb3] / iVar3;
    }
    iVar3 = (int)param_1[0xb3] - iVar10 * iVar3;
    dVar15 = (double)FUN_00349314(param_1);
    if ((double)iVar3 * dVar15 != dVar14) {
      FUN_0034df94((double)iVar3 * dVar15,dVar13,uVar8,0);
    }
    dVar14 = (double)FUN_0034dd94(uVar8);
    dVar15 = (double)FUN_003492fc(param_1);
    if (dVar14 + dVar15 < dVar12) {
      bVar7 = false;
    }
    else {
      dVar14 = (double)FUN_0034dd94(uVar8);
      bVar7 = dVar14 <= dVar11;
    }
    FUN_0034ec70(uVar8,bVar7);
    for (iVar10 = 1; iVar4 = FUN_00229c8c(plVar1), iVar10 < iVar4; iVar10 = iVar10 + 1) {
      plVar6 = (long *)FUN_00229cc4(plVar1,iVar10);
      lVar9 = *plVar6;
      iVar3 = iVar3 + 1;
      if ((int)param_1[0xe6] <= iVar3) {
        dVar14 = (double)FUN_003492fc(param_1);
        dVar13 = dVar13 + dVar14;
        iVar3 = 0;
      }
      dVar14 = (double)FUN_00349314(param_1);
      if (param_2 <= *(int *)(lVar9 + 0x10)) {
        FUN_0034df94((double)iVar3 * dVar14,dVar13,lVar9,0);
        dVar14 = (double)FUN_0034dd94(lVar9);
        dVar15 = (double)FUN_003492fc(param_1);
        if (dVar14 + dVar15 < dVar12) {
          bVar7 = false;
        }
        else {
          dVar14 = (double)FUN_0034dd94(lVar9);
          bVar7 = dVar14 <= dVar11;
        }
        FUN_0034ec70(lVar9,bVar7);
      }
    }
  }
  return;
}

