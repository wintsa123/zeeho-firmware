// 功能：功能未能确认；可见对 QTouchEvent::TouchPoint::pos、QTouchEvent::TouchPoint::state 的调用。
// rea decompile_all
// name: FUN_001b7e18
// address: 0x1b7e18
// body: available
// range: 0x1b7e18-0x1b7f63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_001b7e18(undefined1 param_1 [16],undefined8 param_2,long *param_3,QPointF *param_4,long param_5)

{
  int iVar1;
  ushort uVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  code *pcVar8;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar2 = *(ushort *)(param_5 + 0x10);
  if (uVar2 < 0xc2) {
    return 0;
  }
  if (uVar2 < 0xc5) {
    lVar6 = *(long *)(param_5 + 0x40);
    iVar1 = *(int *)(lVar6 + 0xc);
    for (lVar7 = lVar6 + 0x10 + (long)*(int *)(lVar6 + 8) * 8;
        lVar7 != lVar6 + 0x10 + (long)iVar1 * 8; lVar7 = lVar7 + 8) {
      cVar3 = (**(code **)(*param_3 + 0x10))(param_3,lVar7);
      if (cVar3 == '\0') {
        pcVar8 = *(code **)(*param_3 + 0x18);
        local_10 = QTouchEvent::TouchPoint::pos();
        uStack_8 = param_2;
        uVar4 = (*pcVar8)(param_3,param_4,&local_10);
        return uVar4;
      }
      iVar5 = QTouchEvent::TouchPoint::state();
      if (iVar5 == 2) {
        pcVar8 = *(code **)(*param_3 + 0x28);
LAB_001b7ef8:
        local_10 = QTouchEvent::TouchPoint::pos();
        uStack_8 = param_2;
        local_20 = QQuickItem::mapToScene(param_4);
        uStack_18 = param_2;
        uVar4 = (*pcVar8)(param_3,param_4,&local_20,*(undefined8 *)(param_5 + 0x18));
        return uVar4;
      }
      if (iVar5 == 8) {
        pcVar8 = *(code **)(*param_3 + 0x30);
        goto LAB_001b7ef8;
      }
      if (iVar5 == 1) {
        pcVar8 = *(code **)(*param_3 + 0x20);
        goto LAB_001b7ef8;
      }
    }
  }
  else if (uVar2 == 0xd1) {
    (**(code **)(*param_3 + 0x38))();
  }
  return 0;
}

