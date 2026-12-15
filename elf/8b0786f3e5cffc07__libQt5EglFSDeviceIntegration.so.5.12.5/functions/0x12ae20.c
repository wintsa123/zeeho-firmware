// 功能：功能未能确认；可见对 QPlatformWindow::window、QWindow::type 的调用。
// rea decompile_all
// name: QEglFSWindow::lower
// address: 0x12ae20
// body: available
// range: 0x12ae20-0x12af67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QEglFSWindow::lower() */

void __thiscall QEglFSWindow::lower(QEglFSWindow *this)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  int iVar5;
  long lVar6;
  undefined8 *puVar7;
  QWindow *pQVar8;
  long local_40 [3];
  QRegion aQStack_28 [8];
  undefined1 local_20 [16];
  undefined1 auStack_10 [16];
  
  lVar6 = FUN_001b0898();
  FUN_0012b1a4(local_40,lVar6 + 0xa0);
  QPlatformWindow::window();
  iVar5 = QWindow::type();
  auVar4._8_8_ = local_20._8_8_;
  auVar4._0_8_ = local_20._0_8_;
  auVar3._8_8_ = local_20._8_8_;
  auVar3._0_8_ = local_20._0_8_;
  auVar2._8_8_ = local_20._8_8_;
  auVar2._0_8_ = local_20._0_8_;
  if (iVar5 != 0x11) {
    iVar5 = *(int *)(local_40[0] + 8);
    local_20 = auVar2;
    if (1 < *(int *)(local_40[0] + 0xc) - iVar5) {
      lVar1 = local_40[0] + 0x10;
      puVar7 = (undefined8 *)(lVar1 + ((long)iVar5 + -1) * 8);
      do {
        puVar7 = puVar7 + 1;
        local_20 = auVar3;
        if (puVar7 == (undefined8 *)(lVar1 + (long)*(int *)(local_40[0] + 0xc) * 8))
        goto LAB_0012af50;
      } while (this + 0x18 != (QEglFSWindow *)*puVar7);
      iVar5 = (int)((long)puVar7 - (lVar1 + (long)iVar5 * 8) >> 3);
      local_20 = auVar4;
      if (0 < iVar5) {
        FUN_001b0ad8(lVar6,this + 0x18,iVar5 + -1);
        puVar7 = (undefined8 *)FUN_0012b31c(local_40);
        pQVar8 = (QWindow *)(**(code **)(*(long *)*puVar7 + 0x10))();
        local_40[1] = 0;
        puVar7 = (undefined8 *)FUN_0012b31c(local_40);
        (**(code **)(*(long *)*puVar7 + 0x10))();
        local_20 = QWindow::geometry();
        local_40[2] = FUN_0012b17c(local_20);
        FUN_0012b140(auStack_10,local_40 + 1);
        QRegion::QRegion(aQStack_28,auStack_10,0);
        QWindowSystemInterface::handleExposeEvent<QWindowSystemInterface::DefaultDelivery>
                  (pQVar8,aQStack_28);
        QRegion::~QRegion(aQStack_28);
      }
    }
  }
LAB_0012af50:
  FUN_0012b248(local_40);
  return;
}

