// 功能：功能未能确认；可见对 grow、QHashData::willGrow 的调用。
// rea decompile_all
// name: QQuickParticleDataHeap::insertTimed
// address: 0x13b974
// body: available
// range: 0x13b974-0x13bb0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickParticleDataHeap::insertTimed(QQuickParticleData*, int) */

void __thiscall
QQuickParticleDataHeap::insertTimed
          (QQuickParticleDataHeap *this,QQuickParticleData *param_1,int param_2)

{
  QQuickParticleDataHeap *pQVar1;
  QQuickParticleDataHeap *pQVar2;
  int iVar3;
  char cVar4;
  long *plVar5;
  undefined4 *puVar6;
  long lVar7;
  int *piVar8;
  QHashData *this_00;
  long *plVar9;
  int local_1c;
  QQuickParticleData *local_18 [2];
  undefined4 local_4;
  
  pQVar1 = this + 0x20;
  local_1c = param_2;
  local_18[0] = param_1;
  plVar5 = (long *)FUN_0013f5d8(pQVar1,&local_1c,0);
  pQVar2 = this + 0x18;
  if (*plVar5 == *(long *)(this + 0x20)) {
    if (*(int *)(this + 4) == 1 << (ulong)(*(uint *)this & 0x1f)) {
      grow(this);
    }
    piVar8 = (int *)FUN_0013f9f4(pQVar2,*(undefined4 *)(this + 4));
    *piVar8 = local_1c;
    lVar7 = FUN_0013f9f4(pQVar2,*(undefined4 *)(this + 4));
    FUN_0013f60c(lVar7 + 8);
    lVar7 = FUN_0013f9f4(pQVar2,*(undefined4 *)(this + 4));
    FUN_0013b8b0(lVar7 + 8,local_18);
    FUN_0012a864(pQVar1);
    plVar5 = (long *)FUN_0013f5d8(pQVar1,&local_1c,&local_4);
    this_00 = (QHashData *)*plVar5;
    if (this_00 == *(QHashData **)(this + 0x20)) {
      cVar4 = QHashData::willGrow(this_00);
      if (cVar4 != '\0') {
        plVar5 = (long *)FUN_0012a8e8(pQVar1,&local_1c,local_4);
      }
      plVar9 = (long *)QHashData::allocateNode((int)*(undefined8 *)(this + 0x20));
      if (plVar9 != (long *)0x0) {
        *plVar9 = *plVar5;
        *(undefined4 *)(plVar9 + 1) = local_4;
        *(int *)((long)plVar9 + 0xc) = local_1c;
        *(undefined4 *)(plVar9 + 2) = *(undefined4 *)(this + 4);
      }
      *plVar5 = (long)plVar9;
      *(int *)(*(long *)(this + 0x20) + 0x14) = *(int *)(*(long *)(this + 0x20) + 0x14) + 1;
    }
    else {
      *(undefined4 *)(this_00 + 0x10) = *(undefined4 *)(this + 4);
    }
    iVar3 = *(int *)(this + 4);
    *(int *)(this + 4) = iVar3 + 1;
    bubbleUp(this,iVar3);
  }
  else {
    puVar6 = (undefined4 *)FUN_0012aa0c(pQVar1,&local_1c);
    lVar7 = FUN_0013f9f4(pQVar2,*puVar6);
    FUN_0013b8b0(lVar7 + 8,local_18);
  }
  return;
}

