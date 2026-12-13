// 功能：功能未能确认；可见对 activeGroup、QQuickItem::width 的调用。
// rea decompile_all
// name: QQuickParticleAffector::shouldAffect
// address: 0x12f988
// body: available
// range: 0x12f988-0x12fb0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickParticleAffector::shouldAffect(QQuickParticleData*) */

char __thiscall
QQuickParticleAffector::shouldAffect(QQuickParticleAffector *this,QQuickParticleData *param_1)

{
  char cVar1;
  char cVar2;
  ulong uVar3;
  long *plVar4;
  code *pcVar5;
  float extraout_s0;
  float fVar6;
  double dVar7;
  undefined8 uVar8;
  float fVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 local_38;
  undefined4 uStack_34;
  double local_30;
  double dStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if ((param_1 != (QQuickParticleData *)0x0) &&
     (cVar1 = activeGroup(this,*(int *)(param_1 + 0x74)), cVar1 != '\0')) {
    if (((byte)this[0x20] >> 2 & 1) != 0) {
      uStack_34 = *(undefined4 *)param_1;
      local_38 = *(undefined4 *)(param_1 + 0x74);
      plVar4 = (long *)FUN_001307e8(this + 0x48,&local_38,0);
      if (*plVar4 != *(long *)(this + 0x48)) {
        return '\0';
      }
    }
    if ((*(long *)(this + 0x28) != 0) &&
       ((float)*(int *)(*(long *)(this + 0x28) + 0x164) / 1000.0 <
        (*(float *)(param_1 + 0x10) + *(float *)(param_1 + 0x14)) - 0.001)) {
      dVar7 = (double)QQuickItem::width();
      if ((dVar7 != 0.0) && (dVar7 = (double)QQuickItem::height(), dVar7 != 0.0)) {
        plVar4 = *(long **)(this + 0x60);
        uVar11 = *(undefined8 *)(this + 0x38);
        uVar10 = *(undefined8 *)(this + 0x40);
        pcVar5 = *(code **)(*plVar4 + 0x68);
        uVar8 = QQuickItem::width();
        uStack_8 = QQuickItem::height();
        uVar3 = (ulong)*(uint *)(*(long *)(this + 0x28) + 0x164);
        local_20 = uVar11;
        uStack_18 = uVar10;
        local_10 = uVar8;
        uVar8 = FUN_0012efa4(param_1,uVar3);
        fVar9 = extraout_s0;
        fVar6 = (float)FUN_0012efe0(uVar8,uVar3 & 0xffffffff);
        local_30 = (double)fVar9;
        dStack_28 = (double)fVar6;
        cVar2 = (*pcVar5)(plVar4,&local_20,&local_30);
        if (cVar2 == '\0') {
          return '\0';
        }
      }
      if (*(int *)(*(long *)(this + 0x68) + 0xc) == *(int *)(*(long *)(this + 0x68) + 8)) {
        return cVar1;
      }
      cVar1 = isColliding(this,param_1);
      return cVar1;
    }
  }
  return '\0';
}

