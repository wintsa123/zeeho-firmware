// 功能：功能未能确认；可见对 modf、QQuickSpriteEngine::sprite 的调用。
// rea decompile_all
// name: FUN_0012505c
// address: 0x12505c
// body: available
// range: 0x12505c-0x12534f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012505c(double param_1,long param_2)

{
  float *pfVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  long *plVar6;
  int *piVar7;
  float *pfVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  float fVar19;
  float fVar20;
  double dVar21;
  int local_c;
  double local_8;
  
  lVar4 = FUN_00128c60();
  piVar12 = *(int **)(lVar4 + 8);
  piVar2 = piVar12 + *(int *)(lVar4 + 4);
  do {
    if (piVar2 == piVar12) {
      return;
    }
    local_c = *piVar12;
    lVar4 = param_2 + 200;
    lVar10 = *(long *)(*(long *)(*(long *)(*(long *)(param_2 + 0x20) + 0x48) + (long)local_c * 8) +
                      0x38);
    lVar9 = *(long *)(lVar10 + 0x10);
    puVar5 = (undefined8 *)FUN_00129f9c();
    for (puVar11 = (undefined8 *)(lVar10 + lVar9); puVar5 != puVar11; puVar11 = puVar11 + 1) {
      piVar14 = (int *)*puVar11;
      plVar6 = (long *)FUN_0012a7a0(param_2 + 0xb8,&local_c);
      lVar9 = *plVar6;
      if (lVar9 != 0) {
        if (*(long *)(piVar14 + 0x24) != param_2) {
          piVar14 = (int *)FUN_00124c34(param_2,piVar14);
        }
        for (iVar13 = 0; iVar3 = FUN_001288b4(lVar4), iVar13 < iVar3; iVar13 = iVar13 + 1) {
          lVar10 = FUN_0012a02c(lVar4,iVar13);
          if (*(int *)(lVar10 + 4) == local_c) {
            piVar7 = (int *)FUN_0012a02c(lVar4,iVar13);
            iVar13 = *piVar7 + *piVar14;
            goto LAB_0012517c;
          }
        }
        iVar13 = 0;
LAB_0012517c:
        if ((float)piVar14[0x15] <= 0.0) {
          if ((float)piVar14[0x17] <= (float)piVar14[0x16] + 1.0) {
            plVar6 = *(long **)(param_2 + 0x148);
            piVar14[0x16] = 0;
            (**(code **)(*plVar6 + 0x68))(plVar6,iVar13);
          }
          else {
            piVar14[0x16] = (int)((float)piVar14[0x16] + 1.0);
          }
          dVar21 = 0.0;
          local_8 = (double)(float)piVar14[0x16];
        }
        else {
          dVar21 = 0.0;
          dVar17 = (param_1 - (double)(float)piVar14[0x18]) /
                   ((double)(float)piVar14[0x15] / 1000.0);
          dVar15 = (double)(float)piVar14[0x17] - 1.0;
          if (dVar17 <= dVar15) {
            dVar15 = dVar17;
          }
          if (dVar15 <= 0.0) {
            dVar15 = 0.0;
          }
          if (*(char *)(param_2 + 0x150) == '\0') {
            modf(dVar15,&local_8);
          }
          else {
            dVar21 = modf(dVar15,&local_8);
          }
        }
        lVar10 = QQuickSpriteEngine::sprite((int)*(undefined8 *)(param_2 + 0x148));
        if (*(char *)(lVar10 + 0x48) != '\0') {
          local_8 = (double)((float)piVar14[0x17] - 1.0) - local_8;
        }
        fVar20 = (float)piVar14[0x1c];
        dVar15 = *(double *)(*(long *)(param_2 + 0xd8) + 0x240);
        dVar17 = *(double *)(*(long *)(param_2 + 0xd8) + 0x238);
        dVar18 = (double)(float)piVar14[0x1b] / dVar17;
        dVar17 = (double)(float)piVar14[0x19] / dVar17 + dVar18 * local_8;
        if ((double)((float)piVar14[0x17] - 1.0) <= local_8) {
          dVar16 = dVar17;
        }
        else {
          dVar16 = dVar18 + dVar17;
        }
        fVar19 = (float)((double)(float)piVar14[0x1a] / dVar15);
        lVar9 = *(long *)(*(long *)(lVar9 + 0x50) + 0x20);
        lVar10 = (long)(*piVar14 << 2) * 0x6c;
        pfVar8 = (float *)(lVar9 + lVar10 + 0x50);
        do {
          *pfVar8 = (float)dVar18;
          pfVar8[1] = (float)((double)fVar20 / dVar15);
          pfVar8[2] = (float)dVar21;
          pfVar8[3] = (float)dVar17;
          pfVar8[4] = fVar19;
          pfVar8[5] = (float)dVar16;
          pfVar1 = pfVar8 + 0x1b;
          pfVar8[6] = fVar19;
          pfVar8 = pfVar1;
        } while (pfVar1 != (float *)(lVar9 + 0x200 + lVar10));
      }
    }
    piVar12 = piVar12 + 1;
  } while( true );
}

