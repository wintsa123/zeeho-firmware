// 功能：功能未能确认；可见对 QRandomGenerator64::global、QTime::elapsed 的调用。
// rea decompile_all
// name: QQuickSpriteEngine::restart
// address: 0x38760c
// body: available
// range: 0x38760c-0x387847 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickSpriteEngine::restart(int) */

void __thiscall QQuickSpriteEngine::restart(QQuickSpriteEngine *this,int param_1)

{
  QQuickSpriteEngine *pQVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  long *plVar8;
  undefined8 uVar9;
  uint uVar10;
  long lVar11;
  int local_4;
  
  pQVar1 = this + 0x30;
  local_4 = param_1;
  piVar6 = (int *)FUN_003888dc(pQVar1);
  iVar3 = *piVar6;
  if (this[0x69] != (QQuickSpriteEngine)0x0) {
    puVar7 = (undefined4 *)FUN_003888dc(this + 0x18,param_1);
    plVar8 = (long *)FUN_00229cc4(this + 0x60,*puVar7);
    if (*(char *)(*plVar8 + 0x78) != '\0') {
      puVar7 = (undefined4 *)FUN_00388bfc(pQVar1,param_1);
      *puVar7 = 0;
      if (iVar3 != -1000000) {
        return;
      }
      puVar7 = (undefined4 *)FUN_003888dc(this + 0x18,local_4);
      plVar8 = (long *)FUN_00229cc4(this + 0x60,*puVar7);
      iVar3 = *(int *)(*plVar8 + 0x2c);
      if (iVar3 == 0) {
        return;
      }
      uVar9 = QRandomGenerator64::global();
      iVar3 = FUN_00388738(uVar9,iVar3);
      piVar6 = (int *)FUN_00388bfc(pQVar1,local_4);
      *piVar6 = *piVar6 + iVar3;
      return;
    }
  }
  uVar2 = *(undefined4 *)(this + 0x44);
  puVar7 = (undefined4 *)FUN_00388bfc(pQVar1,param_1);
  *puVar7 = uVar2;
  if (this[0x58] != (QQuickSpriteEngine)0x0) {
    iVar4 = QTime::elapsed();
    piVar6 = (int *)FUN_00388bfc(pQVar1,local_4);
    *piVar6 = *piVar6 + iVar4;
  }
  if (iVar3 == -1000000) {
    uVar9 = QRandomGenerator64::global();
    puVar7 = (undefined4 *)FUN_003888dc(this + 0x28,local_4);
    iVar4 = FUN_00388738(uVar9,*puVar7);
    piVar6 = (int *)FUN_00388bfc(pQVar1,local_4);
    *piVar6 = *piVar6 - iVar4;
  }
  iVar4 = spriteDuration(this,local_4);
  piVar6 = (int *)FUN_003888dc(pQVar1,local_4);
  uVar10 = iVar4 + *piVar6;
  if (iVar3 == -1000000) {
    iVar3 = *(int *)(this + 0x44);
    if (this[0x58] == (QQuickSpriteEngine)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = QTime::elapsed();
    }
    for (; (int)uVar10 < iVar3 + iVar4; uVar10 = uVar10 + iVar5) {
      iVar5 = spriteDuration(this,local_4);
    }
  }
  pQVar1 = this + 0x38;
  for (lVar11 = 0; (int)lVar11 < *(int *)(*(long *)pQVar1 + 4); lVar11 = lVar11 + 1) {
    FUN_00389860(pQVar1);
    FUN_00388c30(*(long *)pQVar1 + *(long *)(*(long *)pQVar1 + 0x10) + lVar11 * 0x10 + 8,&local_4);
  }
  QQuickStochasticEngine::addToUpdateList((QQuickStochasticEngine *)this,uVar10,local_4);
  return;
}

