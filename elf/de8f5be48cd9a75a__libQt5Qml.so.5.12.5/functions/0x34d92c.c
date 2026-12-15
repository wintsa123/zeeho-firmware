// 功能：QQmlDelegateModel：设置 Delegate。
// rea decompile_all
// name: QQmlDelegateModel::setDelegate
// address: 0x34d92c
// body: available
// range: 0x34d92c-0x34db5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlDelegateModel::setDelegate(QQmlComponent*) */

void __thiscall QQmlDelegateModel::setDelegate(QQmlDelegateModel *this,QQmlComponent *param_1)

{
  QQmlComponent *pQVar1;
  long lVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 local_18;
  code *local_10;
  undefined8 uStack_8;
  
  lVar7 = *(long *)(this + 8);
  if ((*(byte *)(lVar7 + 0x234) >> 3 & 1) != 0) {
    QtQml::qmlWarning((QtQml *)this,(QObject *)(ulong)*(byte *)(lVar7 + 0x234));
    QMetaObject::tr((char *)&staticMetaObject,
                    "The delegate of a DelegateModel cannot be changed within onUpdated.",0);
    FUN_002d188c((QQmlInfo *)&local_10,&local_18);
    FUN_001be5ec(&local_18);
    QQmlInfo::~QQmlInfo((QQmlInfo *)&local_10);
    return;
  }
  pQVar1 = *(QQmlComponent **)(lVar7 + 0x1b0);
  if (param_1 == pQVar1) {
    return;
  }
  if (((*(char *)(lVar7 + 0x1c8) != '\0') && (pQVar1 != (QQmlComponent *)0x0)) &&
     (this == *(QQmlDelegateModel **)(*(long *)(pQVar1 + 8) + 0x10))) {
    FUN_001c073c(pQVar1,0);
  }
  if (param_1 == *(QQmlComponent **)(lVar7 + 0x1b0)) {
    if (param_1 != (QQmlComponent *)0x0) goto LAB_0034da4c;
  }
  else {
    if (*(long *)(lVar7 + 0x1c0) != 0) {
      FUN_001c0668(lVar7 + 0x1b0);
    }
    *(QQmlComponent **)(lVar7 + 0x1b0) = param_1;
    if (param_1 != (QQmlComponent *)0x0) {
      if ((*(byte *)(*(long *)(param_1 + 8) + 0x20) >> 2 & 1) == 0) {
        lVar2 = FUN_001c05e8(param_1,1);
        lVar6 = *(long *)(lVar2 + 0x80);
        *(long *)(lVar7 + 0x1b8) = lVar6;
        if (lVar6 != 0) {
          *(long *)(lVar6 + 0x10) = lVar7 + 0x1b8;
        }
        *(long *)(lVar2 + 0x80) = lVar7 + 0x1b0;
        *(long **)(lVar7 + 0x1c0) = (long *)(lVar2 + 0x80);
      }
LAB_0034da4c:
      if (((*(long *)(*(long *)(param_1 + 8) + 0x10) == 0) &&
          (pbVar3 = (byte *)FUN_001c05e8(param_1,0), pbVar3 != (byte *)0x0)) &&
         ((*pbVar3 & 0x44) == 0)) {
        *(undefined1 *)(lVar7 + 0x1c8) = 1;
        FUN_001c073c(param_1,this);
        goto LAB_0034da8c;
      }
    }
  }
  *(undefined1 *)(lVar7 + 0x1c8) = 0;
LAB_0034da8c:
  *(byte *)(lVar7 + 0x234) = *(byte *)(lVar7 + 0x234) & 0xfd;
  if (*(long *)(lVar7 + 0x1d0) != 0) {
    QObject::disconnect((Connection *)(lVar7 + 0x1d8));
  }
  *(undefined8 *)(lVar7 + 0x1d0) = 0;
  if ((param_1 != (QQmlComponent *)0x0) &&
     (lVar2 = QMetaObject::cast((QObject *)&QQmlAbstractDelegateComponent::staticMetaObject),
     lVar2 != 0)) {
    *(long *)(lVar7 + 0x1d0) = lVar2;
    local_10 = QQmlAbstractDelegateComponent::delegateChanged;
    uStack_8 = 0;
    puVar4 = operator_new(0x18);
    *(undefined1 **)(puVar4 + 2) = &LAB_0034db60;
    *(long *)(puVar4 + 4) = lVar7;
    *puVar4 = 1;
    QObject::connectImpl
              ((Connection *)&local_18,lVar2,&local_10,lVar2,0,puVar4,1,0,
               &QQmlAbstractDelegateComponent::staticMetaObject);
    uVar5 = *(undefined8 *)(lVar7 + 0x1d8);
    *(undefined8 *)(lVar7 + 0x1d8) = local_18;
    local_18 = uVar5;
    QMetaObject::Connection::~Connection((Connection *)&local_18);
  }
  FUN_0034d7f8(lVar7,*(long *)(lVar7 + 0x1b0) != 0,pQVar1 != (QQmlComponent *)0x0);
  return;
}

