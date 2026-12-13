// 功能：功能未能确认；可见对 QQuickParticleSystem::systemSync、QQuickItem::setVisible 的调用。
// rea decompile_all
// name: FUN_0012c1ac
// address: 0x12c1ac
// body: available
// range: 0x12c1ac-0x12c44b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012c1ac(QQuickParticlePainter *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  int *piVar9;
  double dVar10;
  float fVar11;
  float fVar12;
  double dVar13;
  float fVar14;
  float fVar15;
  long local_8;
  
  if (*(QQuickParticleSystem **)(param_1 + 0x20) == (QQuickParticleSystem *)0x0) {
    return;
  }
  iVar3 = QQuickParticleSystem::systemSync(*(QQuickParticleSystem **)(param_1 + 0x20),param_1);
  dVar13 = *(double *)(param_1 + 0xb8);
  *(double *)(param_1 + 0xb8) = (double)iVar3 / 1000.0;
  if (*(int *)(param_1 + 0xc0) != 0) {
    if (param_1[0x78] != (QQuickParticlePainter)0x0) {
      FUN_00132cc0(param_1);
    }
    piVar9 = *(int **)(param_1 + 0x60);
    piVar1 = piVar9 + *(int *)(param_1 + 0x5c);
    for (; piVar1 != piVar9; piVar9 = piVar9 + 1) {
      lVar7 = *(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x48) + (long)*piVar9 * 8) +
                       0x38);
      lVar4 = *(long *)(lVar7 + 0x10);
      iVar2 = *(int *)(lVar7 + 4);
      for (plVar8 = (long *)(lVar7 + lVar4); (long *)(lVar7 + lVar4 + (long)iVar2 * 8) != plVar8;
          plVar8 = plVar8 + 1) {
        lVar6 = *plVar8;
        local_8 = *(long *)(lVar6 + 0x98);
        if (local_8 != 0) {
          fVar15 = *(float *)(lVar6 + 0x10);
          fVar14 = *(float *)(lVar6 + 0x14);
          plVar5 = (long *)FUN_0012d9c4(param_1 + 0xb0,&local_8,0);
          if (*plVar5 == *(long *)(param_1 + 0xb0)) {
            fVar14 = ((float)iVar3 / 1000.0 - fVar15) / fVar14;
            if (fVar14 < 1.0) {
              QQuickItem::setVisible(SUB81(*(undefined8 *)(lVar6 + 0x98),0));
              if (param_1[0x98] != (QQuickParticlePainter)0x0) {
                if (0.2 <= fVar14) {
                  fVar15 = 1.0;
                }
                else {
                  fVar15 = fVar14 * 5.0;
                }
                if (0.8 < fVar14) {
                  fVar15 = (1.0 - fVar14) * 5.0;
                }
                QQuickItem::setOpacity((double)fVar15);
              }
            }
            else {
              FUN_0012d594(param_1 + 0x80,&local_8);
              *(undefined8 *)(lVar6 + 0x98) = 0;
            }
            fVar11 = *(float *)(lVar6 + 0x20);
            fVar14 = (float)*(int *)(*(long *)(param_1 + 0x20) + 0x164) / 1000.0 -
                     *(float *)(lVar6 + 0x10);
            fVar15 = *(float *)(lVar6 + 8);
            fVar12 = *(float *)(lVar6 + 0x28);
            dVar10 = (double)QQuickItem::width();
            QQuickItem::setX(((double)(fVar15 + fVar11 * fVar14 + fVar12 * 0.5 * fVar14 * fVar14) -
                             dVar10 * 0.5) - *(double *)(param_1 + 0x30));
            fVar12 = *(float *)(lVar6 + 0x24);
            fVar11 = (float)*(int *)(*(long *)(param_1 + 0x20) + 0x164) / 1000.0 -
                     *(float *)(lVar6 + 0x10);
            fVar14 = *(float *)(lVar6 + 0xc);
            fVar15 = *(float *)(lVar6 + 0x2c);
            dVar10 = (double)QQuickItem::height();
            QQuickItem::setY(((double)(fVar14 + fVar12 * fVar11 + fVar15 * 0.5 * fVar11 * fVar11) -
                             dVar10 * 0.5) - *(double *)(param_1 + 0x38));
          }
          else {
            *(float *)(lVar6 + 0x10) =
                 (float)((double)*(float *)(lVar6 + 0x10) + ((double)iVar3 / 1000.0 - dVar13));
          }
        }
      }
    }
  }
  return;
}

