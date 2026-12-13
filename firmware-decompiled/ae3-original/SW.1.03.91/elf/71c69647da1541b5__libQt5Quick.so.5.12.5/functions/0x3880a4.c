// 功能：调用 QQuickStochasticEngine::stateChanged 处理状态变化。
// rea decompile_all
// name: QQuickSpriteEngine::advance
// address: 0x3880a4
// body: available
// range: 0x3880a4-0x38830f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickSpriteEngine::advance(int) */

void __thiscall QQuickSpriteEngine::advance(QQuickSpriteEngine *this,int param_1)

{
  QQuickSpriteEngine *pQVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  long *plVar10;
  undefined8 *puVar11;
  code *pcVar12;
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  if (this[0x69] == (QQuickSpriteEngine)0x0) {
    local_20 = 2;
    uStack_18 = 0;
    local_8 = "default";
    local_10 = 0;
    QMessageLogger::warning();
    QDebug::putByteArray
              (aQStack_28,
               "QQuickSpriteEngine: Trying to advance sprites before sprites finish loading. Ignoring directive"
               ,0x5f,1);
    FUN_00229d54(aQStack_28);
    QDebug::~QDebug(aQStack_28);
    return;
  }
  pQVar1 = this + 0x18;
  if (*(int *)(*(long *)(this + 0x18) + 4) <= param_1) {
    return;
  }
  piVar8 = (int *)FUN_003888dc(this + 0x28);
  iVar3 = *piVar8;
  if (iVar3 == 0) {
    puVar9 = (undefined4 *)FUN_003888dc(pQVar1,param_1);
    plVar10 = (long *)FUN_00229cc4(this + 0x60,*puVar9);
    if (*(char *)(*plVar10 + 0x78) != '\0') {
      piVar8 = (int *)FUN_00388bfc(this + 0x30,param_1);
      *piVar8 = *piVar8 + 1;
      piVar8 = (int *)FUN_003888dc(this + 0x30,param_1);
      puVar9 = (undefined4 *)FUN_003888dc(pQVar1,param_1);
      plVar10 = (long *)FUN_00229cc4(this + 0x60,*puVar9);
      if (*piVar8 < *(int *)(*plVar10 + 0x2c)) goto LAB_003881dc;
    }
  }
  else {
    piVar8 = (int *)FUN_003888dc(this + 0x30,param_1);
    iVar4 = *piVar8;
    iVar5 = *(int *)(this + 0x44);
    if (this[0x58] == (QQuickSpriteEngine)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = QTime::elapsed();
    }
    if (iVar5 + iVar2 < iVar3 + iVar4) {
      QQuickStochasticEngine::stateChanged((QQuickStochasticEngine *)this,param_1);
      iVar3 = spriteStart(this,param_1);
      iVar4 = spriteDuration(this,param_1);
      if (this[0x58] == (QQuickSpriteEngine)0x0) {
        iVar5 = 0;
      }
      else {
        iVar5 = QTime::elapsed();
      }
      QQuickStochasticEngine::addToUpdateList
                ((QQuickStochasticEngine *)this,iVar3 + iVar4 + iVar5,param_1);
      return;
    }
  }
  piVar8 = (int *)FUN_003888dc(pQVar1,param_1);
  uVar6 = QQuickStochasticEngine::nextState((QQuickStochasticEngine *)this,*piVar8,param_1);
  puVar9 = (undefined4 *)FUN_00388bfc(pQVar1,param_1);
  *puVar9 = uVar6;
  puVar11 = (undefined8 *)FUN_00229cc4(this + 0x10,uVar6);
  plVar10 = (long *)*puVar11;
  pcVar12 = *(code **)(*plVar10 + 0x60);
  puVar9 = (undefined4 *)FUN_00388bfc(this + 0x28,param_1);
  uVar7 = (*pcVar12)(plVar10);
  *puVar9 = uVar7;
  (**(code **)(*(long *)this + 0x60))(this,param_1);
  puVar11 = (undefined8 *)FUN_00229cc4(this + 0x10,uVar6);
  QQuickStochasticState::entered((QQuickStochasticState *)*puVar11);
LAB_003881dc:
  QQuickStochasticEngine::stateChanged((QQuickStochasticEngine *)this,param_1);
  return;
}

