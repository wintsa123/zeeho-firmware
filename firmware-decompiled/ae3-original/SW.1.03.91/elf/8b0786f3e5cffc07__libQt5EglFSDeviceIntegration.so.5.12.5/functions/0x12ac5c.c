// 功能：QEglFSWindow：设置 可见性。
// rea decompile_all
// name: QEglFSWindow::setVisible
// address: 0x12ac5c
// body: available
// range: 0x12ac5c-0x12ae1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QEglFSWindow::setVisible(bool) */

void __thiscall QEglFSWindow::setVisible(QEglFSWindow *this,bool param_1)

{
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  QWindow *pQVar4;
  undefined8 *puVar5;
  undefined8 *local_40;
  undefined8 local_38;
  undefined8 local_30;
  QRegion aQStack_28 [8];
  undefined1 local_20 [16];
  undefined8 *local_10 [2];
  
  lVar3 = FUN_001b0898();
  FUN_0012b1a4(&local_40,lVar3 + 0xa0);
  pQVar4 = (QWindow *)QPlatformWindow::window();
  iVar2 = QWindow::type();
  if (iVar2 != 0x11) {
    if (param_1) {
      FUN_001b090c();
    }
    else {
      FUN_001b0a7c(lVar3,this + 0x18);
      FUN_0012b1a4(local_20,lVar3 + 0xa0);
      uVar1 = local_20._0_8_;
      local_10[0] = local_40;
      local_20._0_8_ = &QListData::shared_null;
      local_40 = (undefined8 *)uVar1;
      FUN_0012b248(local_10);
      FUN_0012b248(local_20);
      if (*(int *)((long)local_40 + 0xc) == *(int *)(local_40 + 1)) {
        local_38 = 0;
        local_20 = QWindow::geometry();
        local_30 = FUN_0012b17c(local_20);
        FUN_0012b140(local_10,&local_38,&local_30);
        QRegion::QRegion(aQStack_28,local_10,0);
        QWindowSystemInterface::handleExposeEvent<QWindowSystemInterface::DefaultDelivery>
                  (pQVar4,aQStack_28);
        QRegion::~QRegion(aQStack_28);
        goto LAB_0012ad38;
      }
      puVar5 = (undefined8 *)FUN_0012b31c(&local_40);
      (**(code **)(*(long *)*puVar5 + 0x10))();
      QWindow::requestActivate();
    }
  }
  local_38 = 0;
  local_20 = QWindow::geometry();
  local_30 = FUN_0012b17c(local_20);
  FUN_0012b140(local_10,&local_38,&local_30);
  QRegion::QRegion(aQStack_28,local_10,0);
  QWindowSystemInterface::handleExposeEvent<QWindowSystemInterface::DefaultDelivery>
            (pQVar4,aQStack_28);
  QRegion::~QRegion(aQStack_28);
  if (param_1) {
    QWindowSystemInterface::flushWindowSystemEvents(1);
  }
LAB_0012ad38:
  FUN_0012b248(&local_40);
  return;
}

