// 功能：功能未能确认；可见对 hex、dec 的调用。
// rea decompile_all
// name: operator<<
// address: 0x2607d0
// body: available
// range: 0x2607d0-0x260a0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QSGGeometryNode const*) */

undefined8 operator<<(undefined8 param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int *piVar5;
  long lVar6;
  char *pcVar7;
  int iVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  if (param_3 == 0) {
    FUN_00229d88(param_2,"Geometry(null)");
    goto LAB_00260800;
  }
  puVar2 = (undefined8 *)FUN_00229d88(param_2,"GeometryNode(");
  hex((QTextStream *)*puVar2);
  puVar2 = (undefined8 *)FUN_002611a4(puVar2,param_3);
  dec((QTextStream *)*puVar2);
  lVar9 = *(long *)(param_3 + 0x50);
  if (lVar9 == 0) {
    FUN_00229d88(param_2,"no geometry");
  }
  else {
    iVar8 = *(int *)(lVar9 + 8);
    if (iVar8 == 5) {
      pcVar7 = "strip";
LAB_002608e8:
      FUN_00229d88(param_2,pcVar7);
    }
    else {
      if (iVar8 == 6) {
        pcVar7 = "fan";
        goto LAB_002608e8;
      }
      if (iVar8 == 4) {
        pcVar7 = "triangles";
        goto LAB_002608e8;
      }
    }
    uVar3 = FUN_00229d88(param_2,&DAT_003cb6b4);
    uVar3 = FUN_00252eb0(uVar3,*(undefined4 *)(lVar9 + 0xc));
    uVar3 = FUN_00229d88(uVar3,&DAT_003cb6b8);
    FUN_00252eb0(uVar3,*(undefined4 *)(lVar9 + 0x10));
    piVar5 = *(int **)(lVar9 + 0x18);
    if ((0 < *piVar5) && (*(int *)(*(long *)(piVar5 + 2) + 8) == 0x1406)) {
      fVar12 = -1e+10;
      fVar14 = 1e+10;
      iVar8 = 0;
      lVar6 = 0;
      fVar13 = fVar12;
      fVar15 = fVar14;
      while (iVar8 < *(int *)(lVar9 + 0xc)) {
        iVar8 = iVar8 + 1;
        fVar11 = *(float *)(*(long *)(lVar9 + 0x20) + lVar6);
        lVar1 = *(long *)(lVar9 + 0x20) + lVar6;
        lVar6 = lVar6 + piVar5[1];
        fVar10 = *(float *)(lVar1 + 4);
        if (fVar11 <= fVar15) {
          fVar15 = fVar11;
        }
        if (fVar12 < fVar11) {
          fVar12 = fVar11;
        }
        if (fVar10 <= fVar14) {
          fVar14 = fVar10;
        }
        if (fVar13 < fVar10) {
          fVar13 = fVar10;
        }
      }
      FUN_00229d88(param_2,&DAT_003cb6bc);
      uVar3 = FUN_0026117c(fVar15);
      FUN_00229d88(uVar3,&DAT_003cb6c0);
      uVar3 = FUN_0026117c(fVar14);
      FUN_00229d88(uVar3,&DAT_003cb6c4);
      uVar3 = FUN_0026117c(fVar12);
      FUN_00229d88(uVar3,&DAT_003cb6c8);
      FUN_0026117c(fVar13);
    }
  }
  if (*(long *)(param_3 + 0x78) != 0) {
    uVar3 = FUN_00229d88(param_2,"materialtype=");
    uVar4 = (**(code **)(**(long **)(param_3 + 0x78) + 0x10))();
    FUN_002611a4(uVar3,uVar4);
  }
  FUN_00261154(param_2,0x29);
LAB_00260800:
  FUN_00229d3c(param_1,param_2);
  return param_1;
}

