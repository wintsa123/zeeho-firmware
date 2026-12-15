// 功能：功能未能确认；可见对 QQuickParticleAffector::updateOffsets、memcpy 的调用。
// rea decompile_all
// name: FUN_0012fe34
// address: 0x12fe34
// body: available
// range: 0x12fe34-0x130107 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012fe34(double param_1,QQuickParticleAffector *param_2)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  byte bVar4;
  long lVar5;
  byte bVar6;
  ulong __size;
  QQuickParticleData *pQVar7;
  void *__src;
  int *piVar8;
  float fVar9;
  double dVar10;
  undefined1 auStack_148 [8];
  undefined8 *local_140;
  undefined8 *puStack_138;
  int local_130;
  uint local_128;
  uint uStack_124;
  undefined8 *local_120;
  undefined8 local_118 [32];
  undefined8 *local_18;
  undefined8 *puStack_10;
  int local_8;
  
  QQuickParticleAffector::updateOffsets();
  local_128 = 0x20;
  uStack_124 = 0;
  local_120 = local_118;
  uVar1 = *(uint *)(*(long *)(param_2 + 0x28) + 0x44);
  if (((byte)param_2[0x20] & 4) != 0) {
    param_1 = 1.0;
  }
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
  local_18 = local_120;
  do {
    local_8 = 1;
    if (local_18 == puStack_10) {
      if (local_120 != local_118) {
        free(local_120);
      }
      return;
    }
    piVar8 = (int *)*local_18;
    while (local_8 != 0) {
      cVar3 = QQuickParticleAffector::activeGroup(param_2,*piVar8);
      if (cVar3 != '\0') {
        FUN_001306cc(auStack_148,piVar8 + 0xe);
        for (; (local_130 != 0 && (local_140 != puStack_138)); local_140 = local_140 + 1) {
          pQVar7 = (QQuickParticleData *)*local_140;
          while (local_130 != 0) {
            cVar3 = QQuickParticleAffector::shouldAffect(param_2,pQVar7);
            if (cVar3 != '\0') {
              bVar6 = (byte)param_2[0x20] >> 1 & 1;
              dVar10 = param_1;
              if ((((byte)param_2[0x20] >> 1 & 1) != 0) || (1.0 <= param_1)) {
                if (0.0 < param_1) {
                  bVar6 = 0;
                  goto LAB_00130040;
                }
              }
              else {
                iVar2 = *(int *)(*(long *)(param_2 + 0x28) + 0x164);
                *(int *)(*(long *)(param_2 + 0x28) + 0x164) =
                     (int)((double)iVar2 - param_1 * 1000.0);
                for (; lVar5 = *(long *)(param_2 + 0x28), 0.02 < dVar10; dVar10 = dVar10 - 0.02) {
                  *(int *)(lVar5 + 0x164) = (int)((double)*(int *)(lVar5 + 0x164) + 20.0);
                  if (*(long *)(param_2 + 0x28) != 0) {
                    fVar9 = (float)*(int *)(*(long *)(param_2 + 0x28) + 0x164) / 1000.0;
                    if (((*(float *)(pQVar7 + 0x10) + 0.001 < fVar9) &&
                        (fVar9 < (*(float *)(pQVar7 + 0x10) + *(float *)(pQVar7 + 0x14)) - 0.001))
                       && (bVar4 = (**(code **)(*(long *)param_2 + 0x178))
                                             (0x3f947ae147ae147b,param_2,pQVar7), bVar4 != 0)) {
                      bVar6 = bVar4;
                    }
                  }
                }
                *(int *)(lVar5 + 0x164) = iVar2;
                if (0.0 < dVar10) {
LAB_00130040:
                  cVar3 = (**(code **)(*(long *)param_2 + 0x178))(dVar10,param_2,pQVar7);
                  if (cVar3 == '\0') goto LAB_00130074;
                }
                else {
LAB_00130074:
                  if (bVar6 == 0) goto LAB_0013006c;
                }
                QQuickParticleAffector::postAffect(param_2,pQVar7);
              }
            }
LAB_0013006c:
            local_130 = 0;
          }
          local_130 = 1;
        }
        FUN_00129fb4(auStack_148);
      }
      local_8 = 0;
    }
    local_18 = local_18 + 1;
  } while( true );
}

