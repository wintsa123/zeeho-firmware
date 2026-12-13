// 功能：功能未能确认；可见对 QQuickPointerDevice::genericMouseDevice、QQuickEventPoint::reset 的调用。
// rea decompile_all
// name: QQuickPointerScrollEvent::reset
// address: 0x2a94dc
// body: available
// range: 0x2a94dc-0x2a959b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickPointerScrollEvent::reset(QEvent*) */

QQuickPointerScrollEvent * __thiscall
QQuickPointerScrollEvent::reset(QQuickPointerScrollEvent *this,QEvent *param_1)

{
  int iVar1;
  int iVar2;
  QEvent QVar3;
  long lVar4;
  undefined8 uVar5;
  
  *(QEvent **)(this + 0x18) = param_1;
  if ((param_1 != (QEvent *)0x0) && (*(short *)(param_1 + 0x10) == 0x1f)) {
    lVar4 = QQuickPointerDevice::genericMouseDevice();
    *(long *)(this + 0x10) = lVar4;
    FUN_002aad3c(lVar4 + 0x28,0);
    uVar5 = *(undefined8 *)(param_1 + 0x18);
    *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x58);
    iVar1 = *(int *)(param_1 + 0x4c);
    iVar2 = *(int *)(param_1 + 0x44);
    *(float *)(this + 0x30) = (float)*(int *)(param_1 + 0x48);
    *(float *)(this + 0x34) = (float)iVar1;
    iVar1 = *(int *)(param_1 + 0x40);
    *(uint *)(this + 0x40) = (uint)((byte)param_1[0x5c] >> 5);
    QVar3 = param_1[0x5c];
    *(float *)(this + 0x38) = (float)iVar1;
    *(float *)(this + 0x3c) = (float)iVar2;
    *(uint *)(this + 0x44) = (byte)QVar3 >> 2 & 3;
    this[0x48] = (QQuickPointerScrollEvent)((byte)param_1[0x5c] >> 4 & 1);
    QQuickEventPoint::reset(*(undefined8 *)(this + 0x28),2,param_1 + 0x20,0x1000000,uVar5);
  }
  return this;
}

