// 功能：功能未能确认；可见对 QQuickParticleAffector::updateOffsets、memcpy 的调用。
// rea decompile_all
// name: FUN_00143334
// address: 0x143334
// body: available
// range: 0x143334-0x143693 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00143334(double param_1,QQuickParticleAffector *param_2)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  QQuickParticleData *pQVar6;
  ulong __size;
  int *piVar7;
  void *__src;
  float fVar8;
  float fVar9;
  double dVar10;
  float fVar11;
  double dVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  int local_160;
  int iStack_15c;
  undefined8 local_158;
  int local_150;
  int iStack_14c;
  QArrayData *local_148;
  QArrayData *local_140;
  QArrayData *local_138;
  int local_130;
  uint local_128;
  uint uStack_124;
  undefined8 *local_120;
  undefined8 local_118 [32];
  undefined8 *local_18;
  undefined8 *puStack_10;
  int local_8;
  
  QQuickParticleAffector::updateOffsets();
  local_158 = 0;
  local_150 = *(int *)(param_2 + 0x80) + -1;
  local_128 = 0x20;
  uStack_124 = 0;
  local_120 = local_118;
  uVar1 = *(uint *)(*(long *)(param_2 + 0x28) + 0x44);
  iStack_14c = local_150;
  if (0 < (int)uVar1) {
    __size = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3;
    __src = *(void **)(*(long *)(param_2 + 0x28) + 0x48);
    if (0x20 < (int)uVar1) {
      local_120 = malloc(__size);
      local_128 = uVar1;
    }
    memcpy(local_120,__src,__size);
    uStack_124 = uVar1;
  }
  puStack_10 = local_120 + (int)uStack_124;
  for (local_18 = local_120; local_8 = 1, local_18 != puStack_10; local_18 = local_18 + 1) {
    piVar7 = (int *)*local_18;
    while (local_8 != 0) {
      cVar3 = QQuickParticleAffector::activeGroup(param_2,*piVar7);
      if (cVar3 != '\0') {
        FUN_001209e0(&local_148,piVar7 + 0xe);
        local_138 = local_148 + *(long *)(local_148 + 0x10) + (long)*(int *)(local_148 + 4) * 8;
        for (local_140 = local_148 + *(long *)(local_148 + 0x10); local_130 = 1,
            local_140 != local_138; local_140 = local_140 + 8) {
          pQVar6 = *(QQuickParticleData **)local_140;
          while (local_130 != 0) {
            cVar3 = QQuickParticleAffector::shouldAffect(param_2,pQVar6);
            if (cVar3 != '\0') {
              fVar11 = *(float *)(pQVar6 + 0xc);
              fVar9 = *(float *)(pQVar6 + 0x24);
              fVar15 = *(float *)(pQVar6 + 0x2c);
              fVar8 = (float)*(int *)(*(long *)(param_2 + 0x28) + 0x164) / 1000.0 -
                      *(float *)(pQVar6 + 0x10);
              dVar10 = *(double *)(param_2 + 0x40);
              iVar4 = FUN_00128800((double)(*(float *)(pQVar6 + 8) +
                                            *(float *)(pQVar6 + 0x20) * fVar8 +
                                           *(float *)(pQVar6 + 0x28) * 0.5 * fVar8 * fVar8) -
                                   *(double *)(param_2 + 0x38));
              iStack_15c = FUN_00128800((double)(fVar11 + fVar8 * fVar9 +
                                                fVar8 * fVar8 * fVar15 * 0.5) - dVar10);
              local_160 = iVar4;
              cVar3 = QRect::contains((QPoint *)&local_158,SUB81(&local_160,0));
              if (cVar3 != '\0') {
                lVar5 = *(long *)(*(long *)(param_2 + 0x90) + (long)local_160 * 8);
                dVar10 = *(double *)(param_2 + 0x70) * *(double *)(lVar5 + (long)iStack_15c * 0x10)
                         + 0.0;
                dVar12 = *(double *)(lVar5 + (long)iStack_15c * 0x10 + 8) *
                         *(double *)(param_2 + 0x70) + 0.0;
                bVar2 = false;
                if ((dVar10 == 0.0) && (bVar2 = false, !NAN(dVar12))) {
                  bVar2 = dVar12 == 0.0;
                }
                if (!bVar2) {
                  lVar5 = *(long *)(param_2 + 0x28);
                  fVar15 = *(float *)(pQVar6 + 0x28);
                  fVar14 = *(float *)(pQVar6 + 0x20);
                  fVar8 = (float)*(int *)(lVar5 + 0x164) / 1000.0 - *(float *)(pQVar6 + 0x10);
                  fVar9 = (float)((double)(fVar14 + fVar15 * fVar8) + param_1 * dVar10) -
                          fVar15 * fVar8;
                  *(float *)(pQVar6 + 0x20) = fVar9;
                  fVar11 = *(float *)(pQVar6 + 0x2c);
                  fVar13 = *(float *)(pQVar6 + 0x24);
                  *(float *)(pQVar6 + 8) =
                       ((*(float *)(pQVar6 + 8) + fVar14 * fVar8 + fVar15 * 0.5 * fVar8 * fVar8) -
                       fVar8 * fVar9) - fVar15 * fVar8 * fVar8 * 0.5;
                  fVar8 = (float)*(int *)(lVar5 + 0x164) / 1000.0 - *(float *)(pQVar6 + 0x10);
                  fVar9 = (float)((double)(fVar13 + fVar11 * fVar8) + param_1 * dVar12) -
                          fVar11 * fVar8;
                  *(float *)(pQVar6 + 0x24) = fVar9;
                  *(float *)(pQVar6 + 0xc) =
                       ((*(float *)(pQVar6 + 0xc) + fVar13 * fVar8 + fVar11 * 0.5 * fVar8 * fVar8) -
                       fVar8 * fVar9) - fVar11 * fVar8 * fVar8 * 0.5;
                  QQuickParticleAffector::postAffect(param_2,pQVar6);
                }
              }
            }
            local_130 = 0;
          }
        }
        cVar3 = FUN_001203f4(local_148);
        if (cVar3 == '\0') {
          QArrayData::deallocate(local_148,8,8);
        }
      }
      local_8 = 0;
    }
  }
  if (local_120 != local_118) {
    free(local_120);
  }
  return;
}

