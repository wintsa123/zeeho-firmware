// 功能：功能未能确认；可见对 registerBaseTypes、QMetaObject::tr 的调用。
// rea decompile_all
// name: QQmlEnginePrivate::init
// address: 0x2c247c
// body: available
// range: 0x2c247c-0x2c27bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlEnginePrivate::init() */

void __thiscall QQmlEnginePrivate::init(QQmlEnginePrivate *this)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  size_t sVar4;
  QQmlContext *this_00;
  QQmlEngine *pQVar5;
  undefined8 *local_8;
  
  pQVar5 = *(QQmlEngine **)(this + 8);
  if (baseModulesUninitialized != '\0') {
    FUN_002c72b0(&DAT_00395ce5,1,0,"Component");
    registerBaseTypes("QtQml",2,0);
    QMetaObject::tr((char *)&QQmlEngine::staticMetaObject,
                    "Locale cannot be instantiated.  Use Qt.locale()",0);
    FUN_002c6ff4("QtQml",2,2,"Locale",&local_8);
    FUN_001be5ec(&local_8);
    qmlRegisterModule("QtQml",2,0xc);
    FUN_002c3b64();
    baseModulesUninitialized = '\0';
  }
  iVar1 = FUN_002c4350(&DAT_00403884);
  if (iVar1 == 0) {
    QMetaObject::normalizedType("QQmlScriptString");
    uVar2 = QMetaType::registerNormalizedType(&local_8,&LAB_00209048,FUN_00209010,8,0x103,0);
    FUN_001b9960(&local_8);
    FUN_0020fdf4(&DAT_00403884,uVar2);
  }
  iVar1 = FUN_002c4350(&DAT_00403754);
  if (iVar1 == 0) {
    QMetaObject::normalizedType("QJSValue");
    uVar2 = QMetaType::registerNormalizedType(&local_8,&LAB_001b97d4,FUN_001b97d8,8,0x103,0);
    FUN_001b9960(&local_8);
    FUN_0020fdf4(&DAT_00403754,uVar2);
  }
  iVar1 = FUN_002c4350(&DAT_00403ba8);
  if (iVar1 == 0) {
    pcVar3 = (char *)QMetaObject::className();
    local_8 = &QArrayData::shared_null;
    sVar4 = strlen(pcVar3);
    FUN_0020f984(&local_8,(int)sVar4 + 8);
    pcVar3 = (char *)QByteArray::append((char *)&local_8);
    pcVar3 = (char *)QByteArray::append(pcVar3);
    QByteArray::append(pcVar3);
    uVar2 = QMetaType::registerNormalizedType
                      (&local_8,&DAT_002c32cc,&LAB_002c32d0,4,0x114,&QQmlComponent::staticMetaObject
                      );
    FUN_0020fdf4(&DAT_00403ba8,uVar2);
    FUN_001b9960(&local_8);
  }
  FUN_00242998();
  FUN_00210a48();
  iVar1 = FUN_002c4350(&DAT_00403a78);
  if (iVar1 == 0) {
    QMetaObject::normalizedType("QQmlV4Handle");
    uVar2 = QMetaType::registerNormalizedType(&local_8,&DAT_00258d50,&LAB_00258d54,8,0x103,0);
    FUN_001b9960(&local_8);
    FUN_0020fdf4(&DAT_00403a78,uVar2);
  }
  iVar1 = FUN_002c4350(&DAT_00403c04);
  if (iVar1 == 0) {
    QMetaObject::normalizedType("QQmlBinding*");
    uVar2 = QMetaType::registerNormalizedType(&local_8,&DAT_002c3124,&LAB_002c3128,8,0x104,0);
    FUN_001b9960(&local_8);
    FUN_0020fdf4(&DAT_00403c04,uVar2);
  }
  QV8Engine::setEngine(*(QV8Engine **)(*(long *)(*(long *)(this + 8) + 0x10) + 0x3f8),pQVar5);
  this_00 = operator_new(0x10);
  QQmlContext::QQmlContext(this_00,pQVar5,true);
  *(QQmlContext **)(this + 0x88) = this_00;
  return;
}

