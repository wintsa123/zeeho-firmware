// 功能：功能未能确认；可见对 QQuickItemPrivate::dirty、QMetaObject::indexOfSlot 的调用。
// rea decompile_all
// name: QQuickWindowPrivate::cleanupNodesOnShutdown
// address: 0x2c4b38
// body: available
// range: 0x2c4b38-0x2c4c6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickWindowPrivate::cleanupNodesOnShutdown(QQuickItem*) */

void QQuickWindowPrivate::cleanupNodesOnShutdown(QQuickItem *param_1)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined8 *puVar5;
  undefined8 in_x7;
  QQuickItemPrivate *pQVar6;
  undefined1 local_10 [16];
  
  pQVar6 = *(QQuickItemPrivate **)(param_1 + 8);
  if (*(long **)(pQVar6 + 0x130) != (long *)0x0) {
    (**(code **)(**(long **)(pQVar6 + 0x130) + 8))();
    *(undefined8 *)(pQVar6 + 0x130) = 0;
    uVar1 = *(ulong *)(pQVar6 + 0x70) & 0xfffffffffffffffc;
    if (uVar1 != 0) {
      *(undefined8 *)(uVar1 + 0x80) = 0;
      *(undefined8 *)(uVar1 + 0x88) = 0;
      *(undefined8 *)(uVar1 + 0x90) = 0;
    }
    *(undefined8 *)(pQVar6 + 0x138) = 0;
    QQuickItemPrivate::dirty(pQVar6,0x2000);
  }
  if (((byte)pQVar6[0xa0] >> 3 & 1) != 0) {
    pcVar4 = (char *)(*(code *)**(undefined8 **)param_1)(param_1);
    iVar2 = QMetaObject::indexOfSlot(pcVar4);
    if (-1 < iVar2) {
      local_10 = QMetaObject::method((int)pcVar4);
      pcVar4 = (char *)QMetaObject::className();
      pcVar4 = strstr(pcVar4,"_QML_");
      if (pcVar4 == (char *)0x0) {
        QMetaMethod::invoke(local_10,param_1,1,0,0,0,0,in_x7,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0);
      }
    }
  }
  for (iVar2 = 0; iVar3 = FUN_00229c8c(pQVar6 + 0xd8), iVar2 < iVar3; iVar2 = iVar2 + 1) {
    puVar5 = (undefined8 *)FUN_00229cc4(pQVar6 + 0xd8,iVar2);
    cleanupNodesOnShutdown((QQuickItem *)*puVar5);
  }
  return;
}

