// 功能：功能未能确认；可见对 QQuickParticleGroupData::prepareRecycler 的调用。
// rea decompile_all
// name: QQuickParticleSystem::finishNewDatum
// address: 0x13d0c8
// body: available
// range: 0x13d0c8-0x13d1f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickParticleSystem::finishNewDatum(QQuickParticleData*) */

void __thiscall
QQuickParticleSystem::finishNewDatum(QQuickParticleSystem *this,QQuickParticleData *param_1)

{
  long *plVar1;
  long lVar2;
  undefined1 auStack_48 [8];
  undefined8 *local_40;
  undefined8 *puStack_38;
  int local_30;
  long *local_18;
  long *plStack_10;
  int local_8;
  
  QQuickParticleGroupData::prepareRecycler
            (*(QQuickParticleGroupData **)
              (*(long *)(this + 0x48) + (long)*(int *)(param_1 + 0x74) * 8),param_1);
  FUN_00140ffc(auStack_48,this + 0x178);
  while (local_30 != 0) {
    if (local_40 == puStack_38) break;
    plVar1 = (long *)FUN_00140248(*local_40);
    while (local_30 != 0) {
      if ((plVar1 != (long *)0x0) && ((*(byte *)(plVar1 + 4) & 1) != 0)) {
        (**(code **)(*plVar1 + 0x170))(plVar1,param_1);
      }
      local_30 = 0;
    }
    local_40 = local_40 + 1;
    local_30 = 1;
  }
  FUN_0013f0b0(auStack_48);
  FUN_00140e84(auStack_48,*(long *)(*(long *)(this + 0x48) + (long)*(int *)(param_1 + 0x74) * 8) + 8
              );
  while (local_8 != 0) {
    if (local_18 == plStack_10) break;
    lVar2 = *local_18;
    while (local_8 != 0) {
      if (lVar2 != 0) {
        FUN_00133418(lVar2,param_1);
      }
      local_8 = 0;
    }
    local_18 = local_18 + 1;
    local_8 = 1;
  }
  FUN_0013ef74(auStack_48);
  return;
}

