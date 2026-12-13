// 功能：功能未能确认；通过 *param_1 + 0xd0 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0035e87c
// address: 0x35e87c
// body: available
// range: 0x35e87c-0x35eb73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0035e87c(long *param_1,int param_2)

{
  long *plVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined8 *puVar7;
  bool bVar8;
  long *plVar9;
  long lVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  undefined8 *local_8;
  
  plVar1 = param_1 + 0xb2;
  cVar3 = FUN_00229cac(plVar1);
  if (cVar3 == '\0') {
    cVar3 = (**(code **)(*param_1 + 0xd0))(param_1);
    if (cVar3 == '\0') {
      dVar12 = (double)FUN_0034ff8c(param_1);
      dVar12 = dVar12 - (double)*(int *)((long)param_1 + 0x57c);
    }
    else {
      dVar11 = (double)FUN_0034ff8c(param_1);
      iVar5 = *(int *)((long)param_1 + 0x57c);
      dVar12 = (double)FUN_0034ffcc(param_1);
      dVar12 = (-dVar11 - (double)iVar5) - dVar12;
    }
    cVar3 = (**(code **)(*param_1 + 0xd0))(param_1);
    if (cVar3 == '\0') {
      dVar11 = (double)FUN_0034ff8c(param_1);
      dVar13 = (double)FUN_0034ffcc(param_1);
      dVar11 = (double)(int)param_1[0xb0] + dVar11 + dVar13;
    }
    else {
      lVar10 = param_1[0xb0];
      dVar11 = (double)FUN_0034ff8c(param_1);
      dVar11 = (double)(int)lVar10 - dVar11;
    }
    FUN_00361bf4(&local_8,plVar1);
    lVar10 = param_1[0xb4];
    plVar9 = (long *)*local_8;
    if (lVar10 == 0) {
      bVar2 = false;
    }
    else {
      lVar6 = FUN_002375c8(plVar9 + 3);
      lVar10 = FUN_002375c8(lVar10 + 0x18);
      bVar2 = lVar6 == lVar10;
    }
    dVar13 = (double)(**(code **)(*plVar9 + 0x20))(plVar9);
    dVar14 = (double)(**(code **)(*plVar9 + 0x10))(plVar9);
    dVar15 = (double)(**(code **)(*plVar9 + 0x20))(plVar9);
    dVar15 = dVar14 + dVar15 + (double)param_1[0xe6];
    dVar14 = (double)(**(code **)(*plVar9 + 0x18))(plVar9);
    if (dVar14 < dVar12) {
      bVar8 = false;
    }
    else {
      dVar14 = (double)(**(code **)(*plVar9 + 0x10))(plVar9);
      bVar8 = dVar14 <= dVar11;
    }
    FUN_0034ec70(plVar9,bVar8);
    for (iVar5 = 1; iVar4 = FUN_00229c8c(plVar1), iVar5 < iVar4; iVar5 = iVar5 + 1) {
      puVar7 = (undefined8 *)FUN_00229cc4(plVar1,iVar5);
      plVar9 = (long *)*puVar7;
      if (param_2 <= (int)plVar9[2]) {
        FUN_00362204(dVar15,plVar9,0);
        dVar14 = (double)(**(code **)(*plVar9 + 0x18))(plVar9);
        if (dVar14 < dVar12) {
          bVar8 = false;
        }
        else {
          dVar14 = (double)(**(code **)(*plVar9 + 0x10))(plVar9);
          bVar8 = dVar14 <= dVar11;
        }
        FUN_0034ec70(plVar9,bVar8);
      }
      dVar14 = (double)(**(code **)(*plVar9 + 0x20))(plVar9);
      dVar15 = dVar15 + dVar14 + (double)param_1[0xe6];
      dVar14 = (double)(**(code **)(*plVar9 + 0x20))(plVar9);
      dVar13 = dVar13 + dVar14;
      if ((!bVar2) && (lVar10 = param_1[0xb4], lVar10 != 0)) {
        lVar6 = FUN_002375c8(plVar9 + 3);
        lVar10 = FUN_002375c8(lVar10 + 0x18);
        bVar2 = lVar6 == lVar10;
      }
    }
    iVar5 = FUN_00248730(dVar13 / (double)iVar4);
    param_1[0xe5] = (long)(double)iVar5;
    if (((-1 < *(int *)((long)param_1 + 0x59c)) && (lVar10 = param_1[0xb4], lVar10 != 0)) &&
       (!bVar2)) {
      (**(code **)(*param_1 + 0xd8))(param_1);
      FUN_00362204(lVar10,0);
    }
    FUN_0035e148(param_1);
    FUN_0035da70(param_1);
  }
  return;
}

