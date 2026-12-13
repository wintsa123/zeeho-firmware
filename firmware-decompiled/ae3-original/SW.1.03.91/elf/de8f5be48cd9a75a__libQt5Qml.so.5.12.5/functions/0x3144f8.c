// 功能：功能未能确认；可见对 QQmlComponent::status、QListData::append 的调用。
// rea decompile_all
// name: QQmlApplicationEnginePrivate::finishLoad
// address: 0x3144f8
// body: available
// range: 0x3144f8-0x31472b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlApplicationEnginePrivate::finishLoad(QQmlComponent*) */

void __thiscall
QQmlApplicationEnginePrivate::finishLoad(QQmlApplicationEnginePrivate *this,QQmlComponent *param_1)

{
  char cVar1;
  undefined4 uVar2;
  QChar *pQVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  QObject *pQVar7;
  long lVar8;
  QUrl *this_00;
  QQmlApplicationEngine *this_01;
  QDebug aQStack_38 [8];
  undefined8 *local_30;
  long local_28;
  code *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *pcStack_8;
  
  this_01 = *(QQmlApplicationEngine **)(this + 8);
  uVar2 = QQmlComponent::status(param_1);
  switch(uVar2) {
  case 0:
  case 2:
    return;
  case 1:
    uVar4 = (**(code **)(*(long *)param_1 + 0x60))(param_1,0);
    cVar1 = FUN_001bd1f8(*(undefined8 *)(this + 0x210));
    if (cVar1 == '\0') {
      puVar5 = (undefined8 *)QListData::append();
    }
    else {
      puVar5 = (undefined8 *)FUN_0025ad68(this + 0x210,0x7fffffff,1);
    }
    *puVar5 = uVar4;
    this_00 = (QUrl *)&local_28;
    local_20 = QObject::destroyed;
    uStack_18 = 0;
    puVar6 = operator_new(0x18);
    *puVar6 = 1;
    *(code **)(puVar6 + 2) = FUN_00314b04;
    *(QQmlApplicationEnginePrivate **)(puVar6 + 4) = this;
    QObject::connectImpl(this_00,uVar4,&local_20,this_01,0,puVar6,0,0,&QObject::staticMetaObject);
    QMetaObject::Connection::~Connection((Connection *)this_00);
    lVar8 = *(long *)(this + 0x210);
    pQVar7 = *(QObject **)
              (lVar8 + ((long)*(int *)(lVar8 + 8) +
                       (long)((*(int *)(lVar8 + 0xc) - *(int *)(lVar8 + 8)) + -1)) * 8 + 0x10);
    QQmlComponent::url();
    break;
  case 3:
    this_00 = (QUrl *)&local_20;
    local_20 = (code *)0x2;
    uStack_18 = 0;
    local_10 = 0;
    pcStack_8 = "default";
    QMessageLogger::warning();
    FUN_001b8980((QDebug *)&local_28,"QQmlApplicationEngine failed to load component");
    QDebug::~QDebug((QDebug *)&local_28);
    local_10 = 0;
    pcStack_8 = "default";
    local_20 = (code *)0x2;
    uStack_18 = 0;
    QMessageLogger::warning();
    QQmlComponent::errorString();
    if (local_30 == &QArrayData::shared_null) {
      pQVar3 = (QChar *)0x0;
    }
    else {
      pQVar3 = (QChar *)((long)local_30 + local_30[2]);
    }
    QString::toLocal8Bit_helper(pQVar3,*(int *)((long)local_30 + 4));
    FUN_001b8980(aQStack_38,local_28 + *(long *)(local_28 + 0x10));
    FUN_001b9960((QDebug *)&local_28);
    FUN_001be5ec(&local_30);
    QDebug::~QDebug(aQStack_38);
    QQmlComponent::url();
    pQVar7 = (QObject *)0x0;
    break;
  default:
    goto switchD_0031453c_default;
  }
  QQmlApplicationEngine::objectCreated(this_01,pQVar7,this_00);
  QUrl::~QUrl(this_00);
switchD_0031453c_default:
  QObject::deleteLater();
  return;
}

