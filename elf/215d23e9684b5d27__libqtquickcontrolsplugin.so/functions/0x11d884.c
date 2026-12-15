// 功能：功能未能确认；可见对 QFont::QFont、QMetaObject::Connection::Connection 的调用。
// rea decompile_all
// name: FUN_0011d884
// address: 0x11d884
// body: available
// range: 0x11d884-0x11da3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011d884(undefined8 *param_1,undefined8 param_2)

{
  char cVar1;
  long lVar2;
  long *plVar3;
  QFont *pQVar4;
  QString aQStack_10 [8];
  undefined *local_8;
  
  FUN_00120998(param_1,param_2,2);
  param_1[9] = 0;
  param_1[0xe] = 0;
  *(undefined4 *)(param_1 + 0xf) = 0;
  *param_1 = &PTR_LAB_0014e2f0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  param_1[10] = &QListData::shared_null;
  *(undefined4 *)((long)param_1 + 0x94) = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0xb] = &QHashData::shared_null;
  param_1[0xc] = 0xffffffff00000000;
  QFont::QFont((QFont *)(param_1 + 0x15));
  *(undefined4 *)(param_1 + 0x17) = 0;
  *(undefined1 *)((long)param_1 + 0xbc) = 0;
  QMetaObject::Connection::Connection((Connection *)(param_1 + 0x18));
  QObject::connect((Connection *)&local_8,param_1,"2__textChanged()",param_1,"2titleChanged()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_8);
  QGuiApplication::platformName();
  local_8 = &DAT_00133df0;
  cVar1 = operator==(aQStack_10,(QString *)&local_8);
  FUN_001178b8((Connection *)&local_8);
  FUN_001178b8(aQStack_10);
  if (cVar1 == '\0') {
    lVar2 = (**(code **)(*QGuiApplicationPrivate::platform_theme + 0x18))();
    param_1[9] = lVar2;
    if (lVar2 != 0) {
      QObject::connect((Connection *)&local_8,lVar2,"2aboutToShow()",param_1,"2aboutToShow()",0);
      QMetaObject::Connection::~Connection((Connection *)&local_8);
      QObject::connect((Connection *)&local_8,param_1[9],"2aboutToHide()",param_1,"1hideMenu()",0);
      QMetaObject::Connection::~Connection((Connection *)&local_8);
      plVar3 = (long *)param_1[5];
      if (plVar3 != (long *)0x0) {
        (**(code **)(*plVar3 + 0x80))(plVar3,param_1[9]);
      }
    }
  }
  pQVar4 = (QFont *)(**(code **)(*QGuiApplicationPrivate::platform_theme + 0x50))
                              (QGuiApplicationPrivate::platform_theme,3);
  if (pQVar4 != (QFont *)0x0) {
    QFont::operator=((QFont *)(param_1 + 0x15),pQVar4);
  }
  return;
}

