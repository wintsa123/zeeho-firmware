// 功能：功能未能确认；可见对 QHashData::detach_helper、QHashData::free_helper 的调用。
// rea decompile_all
// name: QQuickParticleAffector::postAffect
// address: 0x12fc20
// body: available
// range: 0x12fc20-0x12fe33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickParticleAffector::postAffect(QQuickParticleData*) */

void __thiscall
QQuickParticleAffector::postAffect(QQuickParticleAffector *this,QQuickParticleData *param_1)

{
  QQuickParticleAffector *pQVar1;
  uint uVar2;
  QQuickParticleData *pQVar3;
  char cVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  QHashData *pQVar10;
  float extraout_s0;
  float fVar11;
  float fVar12;
  QQuickParticleData *local_18;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  lVar9 = *(long *)(this + 0x28);
  local_18 = param_1;
  cVar4 = FUN_00120430(*(long *)(lVar9 + 0x20) + 0x10);
  if (cVar4 != '\0') {
    uVar5 = QHashData::detach_helper
                      (*(_func_void_Node_ptr_void_ptr **)(lVar9 + 0x20),
                       (_func_void_Node_ptr *)&LAB_001302e8,0x122168,0x18);
    cVar4 = FUN_001203f4(*(long *)(lVar9 + 0x20) + 0x10);
    if (cVar4 == '\0') {
      QHashData::free_helper(*(_func_void_Node_ptr **)(lVar9 + 0x20));
    }
    *(undefined8 *)(lVar9 + 0x20) = uVar5;
  }
  pQVar3 = local_18;
  pQVar10 = *(QHashData **)(lVar9 + 0x20);
  uVar2 = (uint)((ulong)local_18 >> 0x1f) ^ (uint)local_18 ^ *(uint *)(pQVar10 + 0x24);
  plVar6 = (long *)FUN_00130824(lVar9 + 0x20,&local_18,uVar2);
  if ((QHashData *)*plVar6 == pQVar10) {
    cVar4 = QHashData::willGrow((QHashData *)*plVar6);
    if (cVar4 != '\0') {
      plVar6 = (long *)FUN_00130824(lVar9 + 0x20,&local_18,uVar2);
    }
    plVar7 = (long *)QHashData::allocateNode((int)*(undefined8 *)(lVar9 + 0x20));
    if (plVar7 != (long *)0x0) {
      *plVar7 = *plVar6;
      *(uint *)(plVar7 + 1) = uVar2;
      plVar7[2] = (long)pQVar3;
    }
    *plVar6 = (long)plVar7;
    *(int *)(*(long *)(lVar9 + 0x20) + 0x14) = *(int *)(*(long *)(lVar9 + 0x20) + 0x14) + 1;
  }
  if (((byte)this[0x20] >> 2 & 1) != 0) {
    local_8 = *(undefined4 *)(pQVar3 + 0x74);
    pQVar1 = this + 0x48;
    uStack_4 = *(undefined4 *)pQVar3;
    FUN_00130714(pQVar1);
    plVar6 = (long *)FUN_001307e8(pQVar1,&local_8,&local_c);
    if ((QHashData *)*plVar6 == *(QHashData **)(this + 0x48)) {
      cVar4 = QHashData::willGrow((QHashData *)*plVar6);
      if (cVar4 != '\0') {
        plVar6 = (long *)FUN_00120b60(pQVar1,&local_8,local_c);
      }
      plVar7 = (long *)QHashData::allocateNode((int)*(undefined8 *)(this + 0x48));
      if (plVar7 != (long *)0x0) {
        *plVar7 = *plVar6;
        *(undefined4 *)(plVar7 + 1) = local_c;
        *(ulong *)((long)plVar7 + 0xc) = CONCAT44(uStack_4,local_8);
      }
      *plVar6 = (long)plVar7;
      *(int *)(*(long *)(this + 0x48) + 0x14) = *(int *)(*(long *)(this + 0x48) + 0x14) + 1;
    }
  }
  cVar4 = isAffectedConnected(this);
  if (cVar4 != '\0') {
    uVar8 = (ulong)*(uint *)(*(long *)(this + 0x28) + 0x164);
    uVar5 = FUN_0012efa4(pQVar3,uVar8);
    fVar12 = extraout_s0;
    fVar11 = (float)FUN_0012efe0(uVar5,uVar8 & 0xffffffff);
    affected(this,(double)fVar12,(double)fVar11);
  }
  return;
}

