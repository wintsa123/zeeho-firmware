// 功能：功能未能确认；可见对 QQuickStochasticEngine::setCount、QHashData::firstNode 的调用。
// rea decompile_all
// name: QQuickParticleSystem::nextSystemIndex
// address: 0x13e350
// body: available
// range: 0x13e350-0x13e4af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickParticleSystem::nextSystemIndex() */

uint __thiscall QQuickParticleSystem::nextSystemIndex(QQuickParticleSystem *this)

{
  QQuickParticleSystem *pQVar1;
  bool bVar2;
  long lVar3;
  long *plVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  QHashData *this_00;
  void *pvVar8;
  uint local_4;
  
  pQVar1 = this + 0x1a0;
  if (*(int *)(*(long *)(this + 0x1a0) + 0x14) == 0) {
    iVar5 = *(int *)(*(long *)(this + 0x28) + 4);
    if (iVar5 <= *(int *)(this + 0x198)) {
      if (iVar5 < 10) {
        iVar5 = 10;
      }
      else {
        iVar5 = (int)((double)iVar5 * 1.1);
      }
      FUN_0014016c(this + 0x28,iVar5);
      if (*(long *)(this + 0x30) != 0) {
        QQuickStochasticEngine::setCount((int)*(long *)(this + 0x30));
      }
    }
    uVar7 = *(uint *)(this + 0x198);
    *(uint *)(this + 0x198) = uVar7 + 1;
  }
  else {
    FUN_00141104(pQVar1);
    this_00 = *(QHashData **)(this + 0x1a0);
    lVar3 = QHashData::firstNode(this_00);
    uVar7 = *(uint *)(lVar3 + 0xc);
    if (*(int *)(this_00 + 0x14) != 0) {
      local_4 = uVar7;
      FUN_00141104(pQVar1);
      lVar3 = *(long *)(this + 0x1a0);
      if (*(int *)(lVar3 + 0x20) == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar7 ^ *(uint *)(lVar3 + 0x24);
      }
      plVar4 = (long *)FUN_00130798(pQVar1,&local_4,uVar6);
      if (lVar3 != *plVar4) {
        do {
          pvVar8 = *(void **)*plVar4;
          if (pvVar8 == *(void **)pQVar1) {
            bVar2 = false;
          }
          else {
            bVar2 = *(int *)((long)pvVar8 + 0xc) == *(int *)((long)*plVar4 + 0xc);
          }
          QHashData::freeNode(*(void **)pQVar1);
          *plVar4 = (long)pvVar8;
          lVar3 = *(long *)pQVar1;
          iVar5 = *(int *)(lVar3 + 0x14) + -1;
          *(int *)(lVar3 + 0x14) = iVar5;
        } while (bVar2);
        if (iVar5 <= *(int *)(lVar3 + 0x20) >> 3) {
          FUN_0013a8d0();
        }
      }
    }
  }
  return uVar7;
}

