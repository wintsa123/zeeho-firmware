// 功能：QQuickParticleAffector：判断是否为 AffectedConnected。
// rea decompile_all
// name: QQuickParticleAffector::isAffectedConnected
// address: 0x12f0a4
// body: available
// range: 0x12f0a4-0x12f1a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickParticleAffector::isAffectedConnected() */

undefined1 __thiscall QQuickParticleAffector::isAffectedConnected(QQuickParticleAffector *this)

{
  undefined1 uVar1;
  int iVar2;
  long lVar3;
  undefined1 auVar4 [12];
  code *local_10;
  undefined8 uStack_8;
  
  if (((DAT_00176050 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00176050), iVar2 != 0)) {
    local_10 = affected;
    uStack_8 = 0;
    auVar4 = QMetaMethod::fromSignalImpl((QMetaObject *)&staticMetaObject,&local_10);
    DAT_00176060 = auVar4._8_4_;
    DAT_00176058 = auVar4._0_8_;
    __cxa_guard_release(&DAT_00176050);
  }
  if (((DAT_00176068 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00176068), iVar2 != 0)) {
    DAT_00176070 = QMetaObjectPrivate::signalIndex((QMetaMethod *)&DAT_00176058);
    __cxa_guard_release(&DAT_00176068);
  }
  if (DAT_00176070 < 0x40) {
    lVar3 = *(long *)(this + 8);
    uVar1 = 1;
    if ((1 << (ulong)(DAT_00176070 & 0x1f) &
        *(uint *)(lVar3 + (ulong)(DAT_00176070 >> 5) * 4 + 0x58)) == 0) {
      if ((*(long *)(lVar3 + 0x60) == 0) ||
         (QAbstractDeclarativeData::isSignalConnected == (code *)0x0)) {
        uVar1 = 0;
      }
      else {
        uVar1 = (*QAbstractDeclarativeData::isSignalConnected)
                          (*(long *)(lVar3 + 0x60),*(undefined8 *)(lVar3 + 8));
      }
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

