// 功能：功能未能确认；可见对 QMetaObject::tr、QMetaObject::normalizedType 的调用。
// rea decompile_all
// name: FUN_0010bd98
// address: 0x10bd98
// body: available
// range: 0x10bd98-0x10c18b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f4cd98a385b87abd402a3d26acd85a16cdfa47921ac9657e6eea5951cb345bb6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010bd98(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_8 [8];
  
  QMetaObject::tr((char *)&PTR_staticMetaObject_00135e00,"Dialog is an abstract base class",0);
  FUN_0010e884(param_2,1,0,"Dialog",auStack_8);
  FUN_0010d074(auStack_8);
  FUN_0010ea5c(param_2,1,0,"ColorDialog");
  FUN_0010ec3c(param_2,1,0,"FileDialog");
  FUN_0010ee1c();
  FUN_0010f09c(param_2,1,0,"FolderDialog");
  FUN_0010f27c(param_2,1,0,"FontDialog");
  FUN_0010f45c(param_2,1,0,"MessageDialog");
  FUN_0010f63c(param_2,1,0,&DAT_0011fd4a);
  FUN_0010f81c(param_2,1,0,"MenuBar");
  FUN_0010f9fc(param_2,1,0,"MenuItem");
  FUN_0010fbe0(param_2,1,0,"MenuItemGroup");
  FUN_0010fdb8(param_2,1,0,"MenuSeparator");
  iVar1 = FUN_0010d0e0(&DAT_00137714);
  if (iVar1 == 0) {
    QMetaObject::normalizedType("QPlatformMenu::MenuType");
    uVar2 = QMetaType::registerNormalizedType
                      (auStack_8,FUN_0010c380,FUN_0010c384,4,0x114,&QPlatformMenu::staticMetaObject)
    ;
    FUN_0010d030(auStack_8);
    FUN_0010d0e8(&DAT_00137714,uVar2);
  }
  QMetaObject::tr((char *)&PTR_staticMetaObject_00135e00,
                  "Cannot create an instance of StandardButton",0);
  FUN_0010ff9c(param_2,1,0,"StandardButton",auStack_8);
  FUN_0010d074(auStack_8);
  FUN_0010e6ec(param_2,1,0,"StandardPaths",FUN_00119638);
  iVar1 = FUN_0010d0e0(&DAT_001376ec);
  if (iVar1 == 0) {
    QMetaObject::normalizedType("QStandardPaths::StandardLocation");
    uVar2 = QMetaType::registerNormalizedType
                      (auStack_8,&DAT_0010c420,&LAB_0010c424,4,0x114,
                       &QStandardPaths::staticMetaObject);
    FUN_0010d030(auStack_8);
    FUN_0010d0e8(&DAT_001376ec,uVar2);
  }
  iVar1 = FUN_0010d0e0(&DAT_001376e8);
  if (iVar1 == 0) {
    QMetaObject::normalizedType("QStandardPaths::LocateOptions");
    uVar2 = QMetaType::registerNormalizedType
                      (auStack_8,&DAT_0010c438,&LAB_0010c43c,4,0x104,
                       &QStandardPaths::staticMetaObject);
    FUN_0010d030(auStack_8);
    FUN_0010d0e8(&DAT_001376e8,uVar2);
  }
  FUN_00110258(param_2,1,0,"SystemTrayIcon");
  FUN_00110438(param_2,1,1,"SystemTrayIcon");
  iVar1 = FUN_0010d0e0(&DAT_001376dc);
  if (iVar1 == 0) {
    QMetaObject::normalizedType("QPlatformSystemTrayIcon::ActivationReason");
    uVar2 = QMetaType::registerNormalizedType
                      (auStack_8,FUN_0010c478,FUN_0010c47c,4,0x114,
                       &QPlatformSystemTrayIcon::staticMetaObject);
    FUN_0010d030(auStack_8);
    FUN_0010d0e8(&DAT_001376dc,uVar2);
  }
  iVar1 = FUN_0010d0e0(&DAT_001376d8);
  if (iVar1 == 0) {
    QMetaObject::normalizedType("QPlatformSystemTrayIcon::MessageIcon");
    uVar2 = QMetaType::registerNormalizedType
                      (auStack_8,FUN_0010c490,FUN_0010c494,4,0x114,
                       &QPlatformSystemTrayIcon::staticMetaObject);
    FUN_0010d030(auStack_8);
    FUN_0010d0e8(&DAT_001376d8,uVar2);
  }
  FUN_00110624();
  FUN_0010d0f0();
  return;
}

