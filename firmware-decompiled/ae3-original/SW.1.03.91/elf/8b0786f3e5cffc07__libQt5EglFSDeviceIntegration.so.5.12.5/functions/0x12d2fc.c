// 功能：功能未能确认；可见对 QCoreApplication::addLibraryPath、QFactoryLoader::keyMap 的调用。
// rea decompile_all
// name: QEglFSDeviceIntegrationFactory::keys
// address: 0x12d2fc
// body: available
// range: 0x12d2fc-0x12d527 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QEglFSDeviceIntegrationFactory::keys(QString const&) */

void __thiscall
QEglFSDeviceIntegrationFactory::keys(QEglFSDeviceIntegrationFactory *this,QString *param_1)

{
  int iVar1;
  long lVar2;
  QString *pQVar3;
  long *plVar4;
  long *in_x8;
  undefined1 local_58 [8];
  QDebug aQStack_50 [8];
  long local_48;
  undefined8 local_40;
  char *local_38;
  undefined8 *local_30;
  long *plStack_28;
  QDebug *local_20;
  undefined1 *puStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  iVar1 = *(int *)(*(long *)this + 4);
  *in_x8 = (long)&QListData::shared_null;
  if (iVar1 != 0) {
    QCoreApplication::addLibraryPath((QString *)this);
    FUN_0012cd34();
    QFactoryLoader::keyMap();
    FUN_0012da48((QDebug *)&local_30,&local_40);
    local_20 = (QDebug *)*in_x8;
    *in_x8 = (long)local_30;
    local_30 = &QListData::shared_null;
    FUN_0012d744(&local_20);
    FUN_0012d744((QDebug *)&local_30);
    FUN_0012d7bc(&local_40);
    if (*(int *)(*in_x8 + 0xc) != *(int *)(*in_x8 + 8)) {
      local_40._0_4_ = 7;
      local_38 = " (from ";
      QDir::toNativeSeparators((QString *)this);
      local_58[0] = 0x29;
      puStack_18 = local_58;
      local_30 = &local_40;
      plStack_28 = &local_48;
      local_20 = (QDebug *)&local_30;
      FUN_0012d908(aQStack_50,&local_20);
      FUN_0012c1dc(&local_48);
      FUN_0012c52c();
      lVar2 = *in_x8;
      iVar1 = *(int *)(lVar2 + 0xc);
      FUN_0012c52c();
      for (pQVar3 = (QString *)FUN_0012c220(); (QString *)(lVar2 + 0x10 + (long)iVar1 * 8) != pQVar3
          ; pQVar3 = pQVar3 + 8) {
        QString::append(pQVar3);
      }
      FUN_0012c1dc(aQStack_50);
    }
  }
  FUN_0012d12c();
  QFactoryLoader::keyMap();
  FUN_0012da48(&local_20,(QDebug *)&local_30);
  FUN_0012d824();
  FUN_0012d744(&local_20);
  FUN_0012d7bc((QDebug *)&local_30);
  lVar2 = FUN_0012cb9c();
  if (*(char *)(lVar2 + 0x10) != '\0') {
    lVar2 = FUN_0012cb9c();
    uStack_8 = *(undefined8 *)(lVar2 + 8);
    local_20 = (QDebug *)0x2;
    puStack_18 = (undefined1 *)0x0;
    local_10 = 0;
    QMessageLogger::debug();
    plVar4 = (long *)FUN_0012c268(aQStack_50,"EGL device integration plugin keys:");
    local_48 = *plVar4;
    *(int *)(local_48 + 0x18) = *(int *)(local_48 + 0x18) + 2;
    local_30 = (undefined8 *)local_48;
    FUN_0012c434((QDebug *)&local_40,(QDebug *)&local_30,"");
    QDebug::~QDebug((QDebug *)&local_30);
    QDebug::~QDebug((QDebug *)&local_40);
    QDebug::~QDebug((QDebug *)&local_48);
    QDebug::~QDebug(aQStack_50);
  }
  return;
}

