// 功能：功能未能确认；可见对 QListData::remove、QQuickParticleEmitter::reclaculateGroupId 的调用。
// rea decompile_all
// name: QQuickParticleSystem::emittersChanged
// address: 0x13dbc0
// body: available
// range: 0x13dbc0-0x13dfa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickParticleSystem::emittersChanged() */

void __thiscall QQuickParticleSystem::emittersChanged(QQuickParticleSystem *this)

{
  QQuickParticleSystem *pQVar1;
  int iVar2;
  undefined8 *puVar3;
  QQuickParticleEmitter *this_00;
  QQuickParticleGroupData *pQVar4;
  int *piVar5;
  int *piVar6;
  undefined8 uVar7;
  QQuickParticlePainter *pQVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  int iVar12;
  undefined8 *local_38;
  undefined8 *puStack_30;
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 *local_18;
  undefined8 *local_10;
  char *local_8;
  
  if (this[0x1a8] == (QQuickParticleSystem)0x0) {
    return;
  }
  local_38 = &QArrayData::shared_null;
  puStack_30 = &QArrayData::shared_null;
  FUN_0013fa9c(&local_38,*(undefined4 *)(this + 0x44));
  FUN_0013fa9c(&puStack_30,*(undefined4 *)(this + 0x44));
  iVar12 = *(int *)(this + 0x44);
  for (lVar10 = 0; iVar12 != (int)lVar10; lVar10 = lVar10 + 1) {
    local_20._0_4_ = *(undefined4 *)(*(long *)(*(long *)(this + 0x48) + lVar10 * 8) + 0x98);
    FUN_0013f4d0(&local_38,&local_20);
    local_20 = (ulong)local_20._4_4_ << 0x20;
    FUN_0013f4d0(&puStack_30,&local_20);
  }
  pQVar1 = this + 0x170;
  iVar12 = 0;
  while (iVar2 = FUN_001288b4(pQVar1), iVar12 < iVar2) {
    puVar3 = (undefined8 *)FUN_001288cc(pQVar1,iVar12);
    this_00 = (QQuickParticleEmitter *)FUN_00140248(*puVar3);
    if (this_00 == (QQuickParticleEmitter *)0x0) {
      iVar2 = FUN_001288b4(pQVar1);
      if ((-1 < iVar12) && (iVar12 < iVar2)) {
        FUN_00140718(pQVar1);
        FUN_001288cc(pQVar1,iVar12);
        FUN_0013b29c();
        QListData::remove((int)pQVar1);
      }
    }
    else {
      if (this_00[0xf8] != (QQuickParticleEmitter)0x0) {
        QQuickParticleEmitter::reclaculateGroupId(this_00);
      }
      iVar2 = *(int *)(this_00 + 0xfc);
      if (iVar2 == -1) {
        local_20 = *(ulong *)(this_00 + 0xf0);
        FUN_001203c4();
        pQVar4 = operator_new(0xa8);
        QQuickParticleGroupData::QQuickParticleGroupData(pQVar4,(QString *)&local_20,this);
        iVar2 = *(int *)pQVar4;
        FUN_001221cc((QString *)&local_20);
        local_20 = local_20 & 0xffffffff00000000;
        FUN_0013f4d0(&local_38,(QString *)&local_20);
        local_20 = local_20 & 0xffffffff00000000;
        FUN_0013f4d0(&puStack_30,(QString *)&local_20);
      }
      iVar9 = *(int *)(this_00 + 0x98);
      if (iVar9 < 0) {
        iVar9 = (int)(((double)(*(int *)(this_00 + 0x28) + *(int *)(this_00 + 0x2c)) / 1000.0) *
                     *(double *)(this_00 + 0x20));
      }
      piVar5 = (int *)FUN_0013fb0c(&puStack_30,iVar2);
      iVar12 = iVar12 + 1;
      *piVar5 = *piVar5 + iVar9;
    }
  }
  iVar12 = *(int *)(this + 0x44);
  uVar11 = 0;
  *(undefined4 *)(this + 0x16c) = 0;
  while (iVar12 != (int)uVar11) {
    lVar10 = uVar11 * 8;
    pQVar4 = *(QQuickParticleGroupData **)(*(long *)(this + 0x48) + lVar10);
    piVar5 = (int *)FUN_0013fb0c(&puStack_30,uVar11 & 0xffffffff);
    piVar6 = (int *)FUN_0013fb0c(&local_38,uVar11 & 0xffffffff);
    uVar11 = uVar11 + 1;
    if (*piVar5 < *piVar6) {
      piVar5 = piVar6;
    }
    QQuickParticleGroupData::setSize(pQVar4,*piVar5);
    *(int *)(this + 0x16c) =
         *(int *)(this + 0x16c) + *(int *)(*(long *)(*(long *)(this + 0x48) + lVar10) + 0x98);
  }
  if (this[0x161] != (QQuickParticleSystem)0x0) {
    local_20 = 2;
    local_18 = (undefined8 *)0x0;
    local_10 = (undefined8 *)0x0;
    local_8 = "default";
    QMessageLogger::debug();
    uVar7 = FUN_001289cc(aQStack_28,"Particle system emitters changed. New particle count: ");
    uVar7 = FUN_001289a4(uVar7,*(undefined4 *)(this + 0x16c));
    uVar7 = FUN_001289cc(uVar7,&DAT_0015385f);
    uVar7 = FUN_001289a4(uVar7,*(undefined4 *)(this + 0x44));
    FUN_001289cc(uVar7,"groups.");
    QDebug::~QDebug(aQStack_28);
  }
  if (*(int *)(*(long *)(this + 0x28) + 4) < *(int *)(this + 0x16c)) {
    FUN_0014016c(this + 0x28);
  }
  FUN_00140ffc(&local_20,this + 0x178);
  while ((int)local_8 != 0) {
    if (local_18 == local_10) break;
    lVar10 = FUN_00140248(*local_18);
    if (((int)local_8 != 0) && (lVar10 != 0)) {
      *(undefined1 *)(lVar10 + 0x58) = 1;
    }
    local_18 = local_18 + 1;
    local_8 = (char *)CONCAT44(local_8._4_4_,1);
  }
  FUN_0013f0b0(&local_20);
  FUN_001402f4(&local_20,this + 0x180);
  while ((int)local_8 != 0) {
    if (local_18 == local_10) break;
    pQVar8 = (QQuickParticlePainter *)FUN_00140248(*local_18);
    for (; (int)local_8 != 0; local_8 = (char *)((ulong)local_8 & 0xffffffff00000000)) {
      loadPainter(this,pQVar8);
    }
    local_18 = local_18 + 1;
    local_8 = (char *)CONCAT44(local_8._4_4_,1);
  }
  FUN_0013f0ec(&local_20);
  if (*(int *)(*(long *)(this + 400) + 0xc) != *(int *)(*(long *)(this + 400) + 8)) {
    createEngine(this);
  }
  FUN_0013eeac(&puStack_30);
  FUN_0013eeac(&local_38);
  return;
}

