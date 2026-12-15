// 功能：功能未能确认；通过 *in_x0 + 0xe8 处的函数指针间接调用。
// rea decompile_all
// name: QQuickPointerEvent::unacceptedPressedPointScenePositions
// address: 0x2a83cc
// body: available
// range: 0x2a83cc-0x2a8517 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickPointerEvent::unacceptedPressedPointScenePositions() const */

void QQuickPointerEvent::unacceptedPressedPointScenePositions(void)

{
  long lVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  long *in_x0;
  long lVar5;
  long lVar6;
  long *in_x8;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  *in_x8 = (long)&QArrayData::shared_null;
  for (iVar7 = 0; iVar4 = (**(code **)(*in_x0 + 0xe8))(), iVar7 < iVar4; iVar7 = iVar7 + 1) {
    lVar5 = (**(code **)(*in_x0 + 0xf0))();
    if (((*(byte *)(lVar5 + 0x8c) & 1) == 0) &&
       (lVar5 = (**(code **)(*in_x0 + 0xf0))(), *(int *)(lVar5 + 0x88) == 1)) {
      lVar5 = (**(code **)(*in_x0 + 0xf0))();
      uVar9 = *(undefined8 *)(lVar5 + 0x20);
      uVar8 = *(undefined8 *)(lVar5 + 0x28);
      iVar4 = *(int *)(*in_x8 + 4);
      uVar2 = *(uint *)(*in_x8 + 8);
      cVar3 = FUN_00229bf8();
      if ((cVar3 != '\0') || ((uVar2 & 0x7fffffff) < iVar4 + 1U)) {
        FUN_0025d9ec();
      }
      lVar6 = *in_x8;
      iVar4 = *(int *)(lVar6 + 4);
      lVar5 = *(long *)(lVar6 + 0x10) + (long)iVar4 * 0x10;
      lVar1 = lVar6 + lVar5;
      if (lVar1 != 0) {
        *(undefined8 *)(lVar6 + lVar5) = uVar9;
        *(undefined8 *)(lVar1 + 8) = uVar8;
      }
      *(int *)(lVar6 + 4) = iVar4 + 1;
    }
  }
  return;
}

