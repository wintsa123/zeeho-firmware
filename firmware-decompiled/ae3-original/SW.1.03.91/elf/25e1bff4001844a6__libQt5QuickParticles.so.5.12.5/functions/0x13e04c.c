// 功能：功能未能确认；可见对 initGroups、emittersChanged 的调用。
// rea decompile_all
// name: QQuickParticleSystem::reset
// address: 0x13e04c
// body: available
// range: 0x13e04c-0x13e227 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickParticleSystem::reset() */

void __thiscall QQuickParticleSystem::reset(QQuickParticleSystem *this)

{
  int iVar1;
  long *plVar2;
  QQuickParticlePainter *pQVar3;
  undefined8 local_20;
  undefined8 *local_18;
  undefined8 *puStack_10;
  int local_8;
  
  if (this[0x1a8] == (QQuickParticleSystem)0x0) {
    return;
  }
  *(undefined4 *)(this + 0x164) = 0;
  local_20 = 0;
  local_18 = (undefined8 *)0x0;
  FUN_00140754(this + 0x170,&local_20);
  FUN_0013f048(&local_20);
  local_20 = 0;
  local_18 = (undefined8 *)0x0;
  FUN_00140948(this + 0x180,&local_20);
  FUN_0013f048(&local_20);
  local_20 = 0;
  local_18 = (undefined8 *)0x0;
  FUN_00140b6c(this + 0x178,&local_20);
  FUN_0013f048(&local_20);
  FUN_0014016c(this + 0x28,0);
  initGroups(this);
  if (this[0x160] != (QQuickParticleSystem)0x0) {
    FUN_00140d90(&local_20,this + 0x170);
    while (local_8 != 0) {
      if (local_18 == puStack_10) break;
      plVar2 = (long *)FUN_00140248(*local_18);
      while (local_8 != 0) {
        (**(code **)(*plVar2 + 0x170))(plVar2);
        local_8 = 0;
      }
      local_18 = local_18 + 1;
      local_8 = 1;
    }
    FUN_0013f074(&local_20);
    emittersChanged(this);
    FUN_001402f4(&local_20,this + 0x180);
    while (local_8 != 0) {
      if (local_18 == puStack_10) break;
      pQVar3 = (QQuickParticlePainter *)FUN_00140248(*local_18);
      while (local_8 != 0) {
        loadPainter(this,pQVar3);
        (**(code **)(*(long *)pQVar3 + 0x170))(pQVar3);
        local_8 = 0;
      }
      local_18 = local_18 + 1;
      local_8 = 1;
    }
    FUN_0013f0ec(&local_20);
    if (*(long *)(this + 0x158) != 0) {
      iVar1 = QAbstractAnimation::state();
      if (iVar1 == 2) {
        QAbstractAnimation::stop();
      }
      QAbstractAnimation::start(*(undefined8 *)(this + 0x158),0);
      if (this[0x1a9] != (QQuickParticleSystem)0x0) {
        QAbstractAnimation::pause();
      }
    }
    this[0x168] = (QQuickParticleSystem)0x1;
  }
  return;
}

