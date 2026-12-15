// 功能：功能未能确认；可见对 QMetaObject::cast、QQuickWindow::contentItem 的调用。
// rea decompile_all
// name: FUN_0011a334
// address: 0x11a334
// body: available
// range: 0x11a334-0x11a4f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 326ce8e2fc96cdebcd226140f89e24c07d4e7efbda2adbf7e6622e1bec8e54e4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0011a334(undefined8 *param_1,undefined8 param_2)

{
  char cVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  Data *local_18;
  Data *local_10;
  long local_8;
  
  *param_1 = &QListData::shared_null;
  lVar2 = QMetaObject::cast((QObject *)&QQuickItem::staticMetaObject);
  if (lVar2 == 0) {
    lVar2 = QMetaObject::cast((QObject *)&QQuickWindow::staticMetaObject);
    if (lVar2 == 0) {
      return param_1;
    }
    lVar3 = QQuickWindow::contentItem();
    FUN_0011accc(&local_10,*(long *)(lVar2 + 8) + 0x18);
    lVar2 = FUN_0011abc0(&local_10);
    lVar4 = FUN_0011abd4(&local_10);
    for (; lVar2 != lVar4; lVar2 = lVar2 + 8) {
      lVar5 = QMetaObject::cast((QObject *)&QQuickWindow::staticMetaObject);
      if ((lVar5 != 0) && (local_8 = FUN_0011a090(param_2,lVar5,0), local_8 != 0)) {
        FUN_0011af90(param_1,&local_8);
      }
    }
    cVar1 = FUN_0011ab30(local_10);
    if (cVar1 == '\0') {
      QListData::dispose(local_10);
    }
    if (lVar3 == 0) {
      return param_1;
    }
  }
  QQuickItem::childItems();
  puVar6 = (undefined8 *)FUN_0011abc0(&local_18);
  puVar7 = (undefined8 *)FUN_0011abd4(&local_18);
  for (; puVar6 != puVar7; puVar6 = puVar6 + 1) {
    uVar8 = *puVar6;
    local_10 = (Data *)FUN_0011a090(param_2,uVar8,0);
    if (local_10 == (Data *)0x0) {
      FUN_0011a334(&local_8,param_2,uVar8);
      FUN_0011afec(param_1,&local_8);
      FUN_0011ac14(&local_8);
    }
    else {
      FUN_0011af90(param_1,&local_10);
    }
  }
  cVar1 = FUN_0011ab30(local_18);
  if (cVar1 == '\0') {
    QListData::dispose(local_18);
  }
  return param_1;
}

