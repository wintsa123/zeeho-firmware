// 功能：QQuickParticleSystem：注册 ParticleGroupData。
// rea decompile_all
// name: QQuickParticleSystem::registerParticleGroupData
// address: 0x13c028
// body: available
// range: 0x13c028-0x13c1df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickParticleSystem::registerParticleGroupData(QString const&, QQuickParticleGroupData*) */

int __thiscall
QQuickParticleSystem::registerParticleGroupData
          (QQuickParticleSystem *this,QString *param_1,QQuickParticleGroupData *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  long *plVar5;
  QHashData *this_00;
  long *plVar6;
  long lVar7;
  int iVar8;
  
  iVar1 = *(int *)(this + 0x44);
  iVar8 = *(int *)(this + 0x150);
  if (iVar8 < iVar1) {
    *(QQuickParticleGroupData **)(*(long *)(this + 0x48) + (long)iVar8 * 8) = param_2;
    searchNextFreeGroupId(this);
  }
  else {
    if (iVar1 == *(int *)(this + 0x40)) {
      FUN_00140194(this + 0x40,iVar1,iVar1 << 1);
      iVar1 = *(int *)(this + 0x44);
      *(int *)(this + 0x44) = iVar1 + 1;
      *(QQuickParticleGroupData **)(*(long *)(this + 0x48) + (long)iVar1 * 8) = param_2;
    }
    else {
      *(int *)(this + 0x44) = iVar1 + 1;
      *(QQuickParticleGroupData **)(*(long *)(this + 0x48) + (long)iVar1 * 8) = param_2;
    }
    *(int *)(this + 0x150) = *(int *)(this + 0x44);
    iVar8 = *(int *)(this + 0x44) + -1;
  }
  cVar2 = FUN_00120430(*(long *)(this + 0x38) + 0x10);
  if (cVar2 != '\0') {
    uVar4 = QHashData::detach_helper
                      (*(_func_void_Node_ptr_void_ptr **)(this + 0x38),FUN_00122184,0x1222c8,0x20);
    cVar2 = FUN_001203f4(*(long *)(this + 0x38) + 0x10);
    if (cVar2 == '\0') {
      QHashData::free_helper(*(_func_void_Node_ptr **)(this + 0x38));
    }
    *(undefined8 *)(this + 0x38) = uVar4;
  }
  uVar3 = qHash(param_1,*(uint *)(*(long *)(this + 0x38) + 0x24));
  plVar5 = (long *)FUN_00122488(this + 0x38,param_1,uVar3);
  this_00 = (QHashData *)*plVar5;
  if (this_00 == *(QHashData **)(this + 0x38)) {
    cVar2 = QHashData::willGrow(this_00);
    if (cVar2 != '\0') {
      plVar5 = (long *)FUN_00122488(this + 0x38,param_1,uVar3);
    }
    plVar6 = (long *)QHashData::allocateNode((int)*(undefined8 *)(this + 0x38));
    if (plVar6 != (long *)0x0) {
      *plVar6 = *plVar5;
      lVar7 = *(long *)param_1;
      *(undefined4 *)(plVar6 + 1) = uVar3;
      plVar6[2] = lVar7;
      FUN_001203c4();
      *(int *)(plVar6 + 3) = iVar8;
    }
    *plVar5 = (long)plVar6;
    *(int *)(*(long *)(this + 0x38) + 0x14) = *(int *)(*(long *)(this + 0x38) + 0x14) + 1;
  }
  else {
    *(int *)(this_00 + 0x18) = iVar8;
  }
  return iVar8;
}

