// 功能：功能未能确认；可见对 qEnvironmentVariableIsEmpty、qgetenv 的调用。
// rea decompile_all
// name: QQmlData::parentChanged
// address: 0x2c0258
// body: available
// range: 0x2c0258-0x2c0487 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlData::parentChanged(QObject*, QObject*) */

void __thiscall QQmlData::parentChanged(QQmlData *this,QObject *param_1,QObject *param_2)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  undefined8 *local_40;
  undefined8 *local_38;
  undefined8 *local_30;
  long local_28;
  undefined8 *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  if (DAT_00403680 == 2) {
    DAT_00403680 = 1;
    cVar2 = qEnvironmentVariableIsEmpty("QML_PARENT_TEST");
    if (cVar2 == '\0') {
      qgetenv("QML_PARENT_TEST");
      iVar3 = qstrcmp((QByteArray *)&local_20,"0");
      if ((iVar3 != 0) && (iVar3 = qstrcmp((QByteArray *)&local_20,"false"), iVar3 != 0)) {
        DAT_00403680 = 0;
      }
      FUN_001b9960((QByteArray *)&local_20);
    }
  }
  if (((DAT_00403680 == 0) && (((byte)this[1] >> 1 & 1) != 0)) &&
     ((*(byte *)(*(long *)(param_1 + 8) + 0x20) >> 2 & 1) == 0)) {
    local_40 = &QArrayData::shared_null;
    local_38 = &QArrayData::shared_null;
    FUN_002c3ae8((QDebug *)&local_30,&local_40);
    local_20 = local_30;
    *(int *)(local_30 + 3) = *(int *)(local_30 + 3) + 1;
    operator<<((QDebug *)&local_28,(QDebug *)&local_20,param_1);
    QDebug::~QDebug((QDebug *)&local_28);
    QDebug::~QDebug((QDebug *)&local_20);
    QString::left((int)&local_40);
    puVar1 = local_40;
    local_40 = local_20;
    local_20 = puVar1;
    FUN_001be5ec((QDebug *)&local_20);
    QDebug::~QDebug((QDebug *)&local_30);
    FUN_002c3ae8((QDebug *)&local_30,&local_38);
    local_20 = local_30;
    *(int *)(local_30 + 3) = *(int *)(local_30 + 3) + 1;
    operator<<((QDebug *)&local_28,(QDebug *)&local_20,param_2);
    QDebug::~QDebug((QDebug *)&local_28);
    QDebug::~QDebug((QDebug *)&local_20);
    QString::left((int)&local_38);
    puVar1 = local_38;
    local_38 = local_20;
    local_20 = puVar1;
    FUN_001be5ec((QDebug *)&local_20);
    QDebug::~QDebug((QDebug *)&local_30);
    local_20 = (undefined8 *)0x2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    FUN_001f5964((QDebug *)&local_30,&local_40);
    lVar4 = local_30[2];
    FUN_001f5964((QDebug *)&local_28,&local_38);
    QMessageLogger::fatal
              ((char *)&local_20,
               "Object %s has had its parent frozen by QML and cannot be changed.\nUser code is attempting to change it to %s.\nThis behavior is NOT supported!"
               ,(long)local_30 + lVar4,local_28 + *(long *)(local_28 + 0x10));
  }
  return;
}

