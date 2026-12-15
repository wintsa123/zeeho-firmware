// 功能：QQuickParticleAffector：判断是否为 Colliding。
// rea decompile_all
// name: QQuickParticleAffector::isColliding
// address: 0x12f560
// body: available
// range: 0x12f560-0x12f773 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickParticleAffector::isColliding(QQuickParticleData*) const */

undefined8 __thiscall
QQuickParticleAffector::isColliding(QQuickParticleAffector *this,QQuickParticleData *param_1)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  undefined8 uVar5;
  QQuickParticleData *pQVar6;
  int *piVar7;
  QQuickParticleSystem *pQVar8;
  ulong uVar9;
  long lVar10;
  float extraout_s0;
  float extraout_s0_00;
  float fVar11;
  float extraout_s0_01;
  float extraout_s0_02;
  float fVar12;
  undefined1 auStack_40 [8];
  long local_38;
  long lStack_30;
  int local_28;
  undefined1 auStack_20 [8];
  long *local_18;
  long *local_10;
  int local_8;
  
  pQVar8 = *(QQuickParticleSystem **)(this + 0x28);
  uVar9 = (ulong)*(uint *)(pQVar8 + 0x164);
  uVar5 = FUN_0012efa4(param_1,uVar9);
  pQVar6 = (QQuickParticleData *)FUN_0012efe0(uVar5,uVar9 & 0xffffffff);
  fVar11 = (float)QQuickParticleData::curSize(pQVar6,pQVar8);
  fVar11 = fVar11 * 0.5;
  FUN_0013068c(auStack_40,this + 0x68);
  do {
    lVar2 = local_38;
    if ((local_28 == 0) || (lStack_30 == local_38)) {
      FUN_00120574(auStack_40);
      return 0;
    }
    while (local_28 != 0) {
      lVar10 = *(long *)(this + 0x28);
      piVar7 = (int *)FUN_00122514(lVar10 + 0x38,lVar2);
      FUN_001306cc(auStack_20,*(long *)(*(long *)(lVar10 + 0x48) + (long)*piVar7 * 8) + 0x38);
      plVar4 = local_10;
      while ((plVar3 = local_18, local_8 != 0 && (local_18 != plVar4))) {
        lVar10 = *local_18;
        while (local_8 != 0) {
          pQVar8 = *(QQuickParticleSystem **)(this + 0x28);
          if (pQVar8 != (QQuickParticleSystem *)0x0) {
            uVar1 = *(uint *)(pQVar8 + 0x164);
            uVar9 = (ulong)uVar1;
            if ((float)(int)uVar1 / 1000.0 <
                (*(float *)(lVar10 + 0x10) + *(float *)(lVar10 + 0x14)) - 0.001) {
              uVar5 = FUN_0012efa4(lVar10,uVar1);
              pQVar6 = (QQuickParticleData *)FUN_0012efe0(uVar5,uVar9 & 0xffffffff);
              fVar12 = (float)QQuickParticleData::curSize(pQVar6,pQVar8);
              fVar12 = fVar12 * 0.5;
              if ((((extraout_s0_01 - fVar12 < extraout_s0 + fVar11) &&
                   (extraout_s0 - fVar11 < extraout_s0_01 + fVar12)) &&
                  (extraout_s0_02 - fVar12 < extraout_s0_00 + fVar11)) &&
                 (extraout_s0_00 - fVar11 < extraout_s0_02 + fVar12)) {
                FUN_00129fb4(auStack_20);
                FUN_00120574(auStack_40);
                return 1;
              }
            }
          }
          local_8 = 0;
        }
        local_8 = 1;
        local_18 = plVar3 + 1;
      }
      FUN_00129fb4(auStack_20);
      local_28 = 0;
    }
    local_38 = local_38 + 8;
    local_28 = 1;
  } while( true );
}

