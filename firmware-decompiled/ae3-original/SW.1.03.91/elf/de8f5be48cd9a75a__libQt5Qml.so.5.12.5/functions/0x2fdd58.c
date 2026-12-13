// 功能：功能未能确认；可见对 QDebug、QString::left 的调用。
// rea decompile_all
// name: FUN_002fdd58
// address: 0x2fdd58
// body: available
// range: 0x2fdd58-0x2fdfbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fdd58(QDebug *param_1,QObject *param_2,ulong param_3,long param_4,uint param_5)

{
  long lVar1;
  int iVar2;
  undefined8 *puVar3;
  QQmlData *this;
  QMetaObject *pQVar4;
  QObjectPrivate *pQVar5;
  QDebug *this_00;
  ulong uVar6;
  undefined8 *local_40;
  undefined8 *local_38;
  long local_30;
  long local_28;
  undefined1 local_20 [16];
  undefined8 local_10;
  char *local_8;
  
  this_00 = (QDebug *)(param_3 & 0xffffffff);
  uVar6 = (ulong)(param_5 & 0xff);
  FUN_002be9c0();
  if (*(long *)(*(long *)(*(long *)(param_4 + 8) + 0x38) + 0x40) !=
      *(long *)(*(long *)(*(long *)(param_2 + 8) + 0x38) + 0x40)) {
    this_00 = (QDebug *)&local_28;
    param_1 = (QDebug *)local_20;
    local_40 = &QArrayData::shared_null;
    FUN_002c3ae8(this_00,&local_40);
    operator<<(param_1,this_00,param_2);
    QDebug::~QDebug(param_1);
    QDebug::~QDebug(this_00);
    QString::left((int)&local_40);
    puVar3 = local_40;
    local_40 = (undefined8 *)local_20._0_8_;
    local_20._0_8_ = puVar3;
    FUN_001be5ec(param_1);
    param_2 = (QObject *)&local_38;
    local_38 = &QArrayData::shared_null;
    FUN_002c3ae8((QDebug *)&local_30,param_2);
    *(undefined1 *)(local_30 + 0x20) = 0;
    local_28 = local_30;
    *(int *)(local_30 + 0x18) = *(int *)(local_30 + 0x18) + 1;
    operator<<(param_1,this_00,param_4);
    QDebug::~QDebug(param_1);
    QDebug::~QDebug(this_00);
    QDebug::~QDebug((QDebug *)&local_30);
    QString::left((int)param_2);
    puVar3 = local_38;
    local_38 = (undefined8 *)local_20._0_8_;
    local_20._0_8_ = puVar3;
    FUN_001be5ec(param_1);
    local_10 = 0;
    local_20._0_8_ = (undefined8 *)0x2;
    local_20._8_8_ = 0;
    local_8 = "default";
    FUN_001f5964((QDebug *)&local_30,&local_40);
    uVar6 = local_30 + *(long *)(local_30 + 0x10);
    FUN_001f5964(this_00,param_2);
    QMessageLogger::fatal
              ((char *)param_1,
               "QQmlEngine: Illegal attempt to connect to %s that is in a different thread than the QML engine %s."
               ,uVar6,local_28 + *(long *)(local_28 + 0x10));
  }
  if ((*(ulong *)(param_1 + 0x10) & 1) == 0) {
    *(QObject **)(param_1 + 0x10) = param_2;
  }
  else {
    *(QObject **)(*(ulong *)(param_1 + 0x10) & 0xfffffffffffffffe) = param_2;
  }
  iVar2 = (int)this_00;
  *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0x1f | iVar2 << 5;
  QQmlPropertyPrivate::flushSignal(param_2,iVar2);
  pQVar5 = *(QObjectPrivate **)(param_2 + 8);
  if (((byte)pQVar5[0x20] & 0xc) == 0) {
    this = *(QQmlData **)(pQVar5 + 0x60);
    if (this == (QQmlData *)0x0) {
      this = (QQmlData *)QQmlData::createQQmlData(pQVar5);
    }
  }
  else {
    this = (QQmlData *)0x0;
  }
  QQmlData::addNotify(this,iVar2,(QQmlNotifierEndpoint *)param_1);
  if ((int)uVar6 != 0) {
    *(byte *)(param_1 + 0x18) = (byte)*(QQmlNotifierEndpoint *)(param_1 + 0x18) | 0x10;
    lVar1 = *(long *)(param_2 + 8);
    pQVar4 = (QMetaObject *)(*(code *)**(undefined8 **)param_2)(param_2);
    local_20 = QMetaObjectPrivate::signal(pQVar4,iVar2);
    (**(code **)(**(long **)(lVar1 + 8) + 0x50))(*(long **)(lVar1 + 8),local_20);
  }
  return;
}

