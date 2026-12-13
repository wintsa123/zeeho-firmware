// 功能：功能未能确认；可见对 QQuickEventPoint::pointerEvent 的调用。
// rea decompile_all
// name: QQuickHandlerPoint::reset
// address: 0x3ab93c
// body: available
// range: 0x3ab93c-0x3aba6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickHandlerPoint::reset(QQuickEventPoint const*) */

void __thiscall QQuickHandlerPoint::reset(QQuickHandlerPoint *this,QQuickEventPoint *param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  *(undefined4 *)this = *(undefined4 *)(param_1 + 0x58);
  plVar2 = (long *)QQuickEventPoint::pointerEvent(param_1);
  if (*(int *)(param_1 + 0x88) == 1) {
    uVar5 = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(this + 0x38) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(this + 0x40) = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0x28);
    *(undefined8 *)(this + 0x48) = *(undefined8 *)(param_1 + 0x20);
    *(undefined8 *)(this + 0x50) = uVar5;
    *(undefined4 *)(this + 0x10) = *(undefined4 *)((long)plVar2 + 0x24);
  }
  uVar5 = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(this + 0x48) = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(this + 0x50) = uVar5;
  *(undefined4 *)(this + 0x10) = *(undefined4 *)((long)plVar2 + 0x24);
  if (plVar2[3] == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined4 *)(plVar2[3] + 0x14);
  }
  *(undefined4 *)(this + 0x14) = uVar4;
  lVar3 = (**(code **)(*plVar2 + 0xb8))(plVar2);
  if (lVar3 == 0) {
    lVar3 = (**(code **)(*plVar2 + 0xc0))(plVar2);
    if (lVar3 != 0) goto LAB_003ab9e8;
    *(undefined8 *)(this + 8) = *(undefined8 *)(plVar2[2] + 0x20);
    *(undefined8 *)(this + 0x70) = 0;
    uVar5 = 0x3ff0000000000000;
    if (*(int *)((long)plVar2 + 0x24) == 0) {
      uVar5 = 0;
    }
    *(undefined8 *)(this + 0x78) = uVar5;
    uVar5 = 0xbff0000000000000;
    *(undefined8 *)(this + 0x80) = 0xbff0000000000000;
  }
  else {
    uVar6 = *(undefined8 *)(param_1 + 0xa0);
    *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 0xb0);
    *(undefined8 *)(this + 0x70) = *(undefined8 *)(param_1 + 0x90);
    *(undefined8 *)(this + 0x78) = *(undefined8 *)(param_1 + 0x98);
    uVar5 = *(undefined8 *)(param_1 + 0xa8);
    *(undefined8 *)(this + 0x80) = uVar6;
  }
  *(undefined8 *)(this + 0x88) = uVar5;
LAB_003ab9e8:
  uVar5 = *(undefined8 *)(param_1 + 0x18);
  iVar1 = *(int *)(param_1 + 0x88);
  *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(this + 0x20) = uVar5;
  uVar5 = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(this + 0x28) = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(this + 0x30) = uVar5;
  if (iVar1 == 2) {
    uVar4 = *(undefined4 *)(param_1 + 0x54);
    *(undefined4 *)(this + 0x68) = *(undefined4 *)(param_1 + 0x50);
    *(undefined4 *)(this + 0x6c) = uVar4;
  }
  return;
}

