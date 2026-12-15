// 功能：功能未能确认；可见对 QQuickWindow::contentItem、QTouchEvent::TouchPoint::state 的调用。
// rea decompile_all
// name: FUN_001a8448
// address: 0x1a8448
// body: available
// range: 0x1a8448-0x1a85b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_001a8448(long *param_1,long param_2)

{
  int iVar1;
  ushort uVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if ((((param_1[0x21] != 0) && (*(char *)((long)param_1 + 0x8c) != '\0')) &&
      (0.0 <= (double)param_1[0x30])) && (uVar9 = 0x3d719799812dea11, 1e-12 < (double)param_1[0x30])
     ) {
    uVar2 = *(ushort *)(param_2 + 0x10);
    lVar8 = param_1[1];
    if (uVar2 == 2) {
      cVar3 = FUN_001a82d0(lVar8,param_2 + 0x30);
      if (cVar3 != '\0') {
        (**(code **)(*param_1 + 0x58))(param_1);
        FUN_001b8028(param_1);
        uVar9 = QQuickWindow::contentItem();
        uVar4 = FUN_001b7da4(param_1,uVar9,param_2);
        return uVar4;
      }
    }
    else if ((1 < uVar2) && (uVar2 - 0xc2 < 2)) {
      lVar6 = *(long *)(param_2 + 0x40);
      iVar1 = *(int *)(lVar6 + 0xc);
      for (lVar7 = lVar6 + 0x10 + (long)*(int *)(lVar6 + 8) * 8;
          lVar6 + 0x10 + (long)iVar1 * 8 != lVar7; lVar7 = lVar7 + 8) {
        iVar5 = QTouchEvent::TouchPoint::state();
        if (iVar5 == 1) {
          local_10 = QTouchEvent::TouchPoint::scenePos();
          uStack_8 = uVar9;
          cVar3 = FUN_001a82d0(lVar8,&local_10);
          if (cVar3 != '\0') {
            (**(code **)(*param_1 + 0x58))(param_1);
            FUN_001b8028(param_1);
            uVar9 = QQuickWindow::contentItem();
            uVar4 = FUN_001b7e18(param_1,uVar9,param_2);
            return uVar4;
          }
        }
      }
    }
    return 0;
  }
  return 0;
}

