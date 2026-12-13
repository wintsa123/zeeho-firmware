// 功能：QFileSystemWatcher：添加 Paths。
// rea decompile_all
// name: QFileSystemWatcher::addPaths
// address: 0x27cc50
// body: available
// range: 0x27cc50-0x27ce93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFileSystemWatcher::addPaths(QStringList const&) */

void __thiscall QFileSystemWatcher::addPaths(QFileSystemWatcher *this,QStringList *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  long *plVar3;
  long lVar4;
  undefined8 *in_x8;
  long lVar5;
  undefined4 *local_58;
  QString aQStack_50 [8];
  undefined4 *local_48 [2];
  undefined8 local_38;
  long *local_30;
  long *plStack_28;
  undefined4 *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  lVar5 = *(long *)(this + 8);
  FUN_001f31ac(&local_58);
                    /* try { // try from 0027cc8c to 0027cd3f has its CatchHandler @ 0027ceb0 */
  FUN_0027d564(&local_38,&local_58);
  while( true ) {
    plVar3 = (long *)FUN_00194424(local_38);
    if (local_30 == plVar3) break;
    plVar3 = local_30 + 1;
    plStack_28 = local_30;
    lVar4 = *local_30;
    local_30 = plVar3;
    if (*(int *)(lVar4 + 4) == 0) {
      FUN_0027d4c0(&local_38);
    }
  }
  if (local_58[3] == local_58[2]) {
    local_20 = (undefined4 *)0x2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning((char *)&local_20,"QFileSystemWatcher::addPaths: list is empty");
    *in_x8 = &QListData::shared_null;
    goto LAB_0027cd0c;
  }
  QObject::objectName();
                    /* try { // try from 0027cd54 to 0027ce47 has its CatchHandler @ 0027ce94 */
  cVar2 = QString::startsWith(aQStack_50,0x1a,"_qt_autotest_force_engine_",1);
  if (cVar2 == '\0') {
    plVar3 = *(long **)(lVar5 + 0x70);
    if (plVar3 == (long *)0x0) {
LAB_0027cd68:
      FUN_0027c8f8(*(undefined8 *)(this + 8));
      plVar3 = *(long **)(lVar5 + 0x78);
LAB_0027cddc:
      if (plVar3 == (long *)0x0) goto LAB_0027ce78;
    }
    (**(code **)(*plVar3 + 0x60))(local_48,plVar3,&local_58,lVar5 + 0x80,lVar5 + 0x88);
    puVar1 = local_48[0];
    local_20 = local_58;
    local_48[0] = &QListData::shared_null;
    local_58 = puVar1;
    FUN_0019e79c();
    FUN_0019e79c(local_48);
  }
  else {
    QString::midRef(aQStack_50,0x1a,-1);
    cVar2 = ::operator==(6,"poller",local_48);
    if (cVar2 != '\0') {
      local_20 = (undefined4 *)0x2;
      uStack_18 = 0;
      local_10 = 0;
      local_8 = "default";
      QMessageLogger::debug
                ((char *)&local_20,
                 "QFileSystemWatcher: skipping native engine, using only polling engine");
      goto LAB_0027cd68;
    }
    cVar2 = ::operator==(6,"native",local_48);
    if (cVar2 != '\0') {
      local_20 = (undefined4 *)0x2;
      uStack_18 = 0;
      local_10 = 0;
      local_8 = "default";
      QMessageLogger::debug
                ((char *)&local_20,
                 "QFileSystemWatcher: skipping polling engine, using only native engine");
      plVar3 = *(long **)(lVar5 + 0x70);
      goto LAB_0027cddc;
    }
  }
LAB_0027ce78:
  *in_x8 = local_58;
  local_58 = &QListData::shared_null;
  FUN_00198570(aQStack_50);
LAB_0027cd0c:
  FUN_0019e79c(&local_58);
  return;
}

