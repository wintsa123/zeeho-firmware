// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// rea decompile_all
// name: FUN_00191c58
// address: 0x191c58
// body: available
// range: 0x191c58-0x191e9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00191c58(long param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  QChar *pQVar4;
  long local_60;
  Connection aCStack_58 [8];
  code *local_50;
  undefined8 uStack_48;
  code *local_40;
  undefined8 local_38;
  code *local_30;
  undefined8 uStack_28;
  code *local_20;
  undefined8 local_18;
  undefined8 local_10;
  char *local_8;
  
  lVar1 = FUN_00195294();
  if (*(char *)(lVar1 + 0x10) != '\0') {
    lVar1 = FUN_00195294();
    local_8 = *(char **)(lVar1 + 8);
    local_20 = (code *)0x2;
    local_18 = 0;
    local_10 = 0;
    QMessageLogger::debug();
    uVar2 = FUN_001925d8((QDebug *)&local_30,"Adding mouse at");
    FUN_00192658(uVar2,param_2);
    QDebug::~QDebug((QDebug *)&local_30);
  }
  lVar1 = FUN_00195700(param_2,param_1 + 0x10);
  local_60 = lVar1;
  if (lVar1 == 0) {
    local_20 = (code *)0x2;
    local_18 = 0;
    local_8 = "default";
    param_2 = (undefined8 *)*param_2;
    local_10 = 0;
    if (param_2 == &QArrayData::shared_null) {
      pQVar4 = (QChar *)0x0;
    }
    else {
      pQVar4 = (QChar *)((long)param_2 + param_2[2]);
    }
    QString::toLocal8Bit_helper(pQVar4,*(int *)((long)param_2 + 4));
    QMessageLogger::warning
              ((char *)&local_20,"evdevmouse: Failed to open mouse device %s",
               (long)local_30 + *(long *)((long)local_30 + 0x10));
    FUN_0011fcf0((QDebug *)&local_30);
  }
  else {
    local_18 = 0;
    local_30 = FUN_00194db0;
    uStack_28 = 0;
    local_20 = FUN_001919ac;
    puVar3 = operator_new(0x20);
    *(undefined1 **)(puVar3 + 2) = &LAB_0019244c;
    *(code **)(puVar3 + 4) = local_20;
    *puVar3 = 1;
    *(undefined8 *)(puVar3 + 6) = local_18;
    QObject::connectImpl
              ((Connection *)&local_40,lVar1,(QDebug *)&local_30,param_1,&local_20,puVar3,0,0,
               &PTR_staticMetaObject_001d1840);
    QMetaObject::Connection::~Connection((Connection *)&local_40);
    lVar1 = local_60;
    local_38 = 0;
    local_50 = FUN_00194e18;
    uStack_48 = 0;
    local_40 = FUN_001917b0;
    puVar3 = operator_new(0x20);
    *(undefined1 **)(puVar3 + 2) = &LAB_001924f8;
    *(code **)(puVar3 + 4) = local_40;
    *puVar3 = 1;
    *(undefined8 *)(puVar3 + 6) = local_38;
    QObject::connectImpl
              (aCStack_58,lVar1,&local_50,param_1,(Connection *)&local_40,puVar3,0,0,
               &PTR_staticMetaObject_001d1840);
    QMetaObject::Connection::~Connection(aCStack_58);
    FUN_00192cdc(param_1 + 0x18,param_2,&local_60);
    lVar1 = QGuiApplicationPrivate::inputDeviceManager();
    QInputDeviceManagerPrivate::setDeviceCount
              (*(undefined8 *)(lVar1 + 8),1,*(undefined4 *)(*(long *)(param_1 + 0x18) + 0x14));
  }
  return;
}

