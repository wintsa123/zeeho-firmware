// 功能：QQuickStochasticEngine：更新 Sprites。
// rea decompile_all
// name: QQuickStochasticEngine::updateSprites
// address: 0x386ee0
// body: available
// range: 0x386ee0-0x38704f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickStochasticEngine::updateSprites(unsigned int) */

undefined4 __thiscall
QQuickStochasticEngine::updateSprites(QQuickStochasticEngine *this,uint param_1)

{
  long lVar1;
  void *__dest;
  void *__src;
  undefined4 uVar2;
  undefined4 *puVar3;
  long lVar4;
  long lVar5;
  undefined4 *puVar6;
  long lVar7;
  void *pvVar8;
  long local_8;
  
  this[0x58] = (QQuickStochasticEngine)0x0;
  *(uint *)(this + 0x44) = param_1;
  lVar7 = 0;
  while( true ) {
    lVar4 = *(long *)(this + 0x38);
    lVar5 = *(long *)(lVar4 + 0x10);
    lVar1 = lVar5 + lVar7 * 0x10;
    if ((*(int *)(lVar4 + 4) <= (int)lVar7) || (param_1 < *(uint *)(lVar4 + lVar1))) break;
    FUN_00388ad8(&local_8,lVar4 + lVar1 + 8);
    puVar6 = (undefined4 *)(local_8 + *(long *)(local_8 + 0x10));
    puVar3 = (undefined4 *)FUN_003854d4();
    for (; puVar6 != puVar3; puVar6 = puVar6 + 1) {
      (**(code **)(*(long *)this + 0x68))(this,*puVar6);
    }
    lVar7 = lVar7 + 1;
    FUN_00388898(&local_8);
  }
  if ((lVar4 + lVar1 != lVar4 + lVar5) && ((*(uint *)(lVar4 + 8) & 0x7fffffff) != 0)) {
    FUN_00389860(this + 0x38);
    __dest = (void *)(*(long *)(this + 0x38) + *(long *)(*(long *)(this + 0x38) + 0x10));
    __src = (void *)((long)__dest + (lVar1 - lVar5));
    for (pvVar8 = __dest; __src != pvVar8; pvVar8 = (void *)((long)pvVar8 + 0x10)) {
      FUN_00388898((long)pvVar8 + 8);
    }
    lVar7 = lVar1 - lVar5 >> 4;
    memmove(__dest,__src,(*(int *)(*(long *)(this + 0x38) + 4) - lVar7) * 0x10);
    *(int *)(*(long *)(this + 0x38) + 4) = *(int *)(*(long *)(this + 0x38) + 4) - (int)lVar7;
  }
  QTime::start();
  this[0x58] = (QQuickStochasticEngine)0x1;
  lVar7 = *(long *)(this + 0x38);
  if (*(int *)(lVar7 + 4) == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(undefined4 *)(lVar7 + *(long *)(lVar7 + 0x10));
  }
  return uVar2;
}

