// 功能：调用 QQuickImageBase::progressChanged 处理状态变化。
// rea decompile_all
// name: FUN_003483a0
// address: 0x3483a0
// body: available
// range: 0x3483a0-0x34875b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003483a0(QObject *param_1)

{
  QQuickImagePrivate QVar1;
  char cVar2;
  byte bVar3;
  code *pcVar4;
  undefined4 *puVar5;
  QQuickPixmap *pQVar6;
  QQuickImagePrivate *this;
  undefined8 uVar7;
  code *local_60;
  undefined8 uStack_58;
  code *local_50;
  undefined8 local_48;
  code *local_40;
  undefined8 uStack_38;
  code *local_30;
  undefined8 local_28;
  QPixmap aQStack_20 [32];
  
  this = *(QQuickImagePrivate **)(param_1 + 8);
  if ((*(long *)(this + 0x1d8) == 0) || (cVar2 = QMovie::isValid(), cVar2 == '\0')) {
    QtQml::qmlWarning(param_1);
    FUN_00229d88(aQStack_20,"Error Reading Animated Image File ");
    QUrl::toString(&local_40,this + 0x160,0);
    if (local_40 == (code *)&QArrayData::shared_null) {
      pcVar4 = (code *)0x0;
    }
    else {
      pcVar4 = local_40 + *(long *)(local_40 + 0x10);
    }
    QString::toLocal8Bit_helper(pcVar4,*(int *)(local_40 + 4));
    FUN_00229d88(aQStack_20,local_30 + *(long *)(local_30 + 0x10));
    FUN_0021778c(&local_30);
    FUN_0021a56c(&local_40);
    QQmlInfo::~QQmlInfo((QQmlInfo *)aQStack_20);
    FUN_00347db8(this,0);
    QImage::QImage((QImage *)aQStack_20);
    QQuickImagePrivate::setImage(this,(QImage *)aQStack_20);
    QImage::~QImage((QImage *)aQStack_20);
    if (*(double *)(this + 0x168) != 0.0) {
      *(undefined8 *)(this + 0x168) = 0;
      QQuickImageBase::progressChanged((QQuickImageBase *)param_1,0.0);
    }
    *(undefined4 *)(this + 0x158) = 3;
    QQuickImageBase::statusChanged((QQuickImageBase *)param_1);
    *(undefined8 *)(this + 0x1d0) = 0;
    if ((*(int *)(this + 0x178) != 0) || (*(int *)(this + 0x17c) != 0)) {
      *(undefined8 *)(this + 0x178) = *(undefined8 *)(this + 0x1d0);
      QQuickImageBase::sourceSizeChanged((QQuickImageBase *)param_1);
    }
    bVar3 = FUN_00347c94(param_1);
    if (((byte)this[0x1c0] >> 2 & 1) != bVar3) {
      FUN_003479e8(param_1);
    }
  }
  else {
    uVar7 = *(undefined8 *)(this + 0x1d8);
    local_28 = 0;
    local_40 = QMovie::stateChanged;
    uStack_38 = 0;
    local_30 = FUN_00347a10;
    puVar5 = operator_new(0x20);
    *(undefined1 **)(puVar5 + 2) = &LAB_00348c58;
    *(code **)(puVar5 + 4) = local_30;
    *(undefined8 *)(puVar5 + 6) = local_28;
    *puVar5 = 1;
    QObject::connectImpl
              (aQStack_20,uVar7,&local_40,param_1,&local_30,puVar5,0,0,&QMovie::staticMetaObject);
    QMetaObject::Connection::~Connection(aQStack_20);
    uVar7 = *(undefined8 *)(this + 0x1d8);
    local_48 = 0;
    local_60 = QMovie::frameChanged;
    uStack_58 = 0;
    local_50 = FUN_00348248;
    puVar5 = operator_new(0x20);
    *(undefined1 **)(puVar5 + 2) = &LAB_00348c58;
    *(code **)(puVar5 + 4) = local_50;
    *puVar5 = 1;
    *(undefined8 *)(puVar5 + 6) = local_48;
    QObject::connectImpl
              (aQStack_20,uVar7,&local_60,param_1,&local_50,puVar5,0,0,&QMovie::staticMetaObject);
    QMetaObject::Connection::~Connection(aQStack_20);
    if (((byte)this[400] >> 1 & 1) != 0) {
      QMovie::setCacheMode(*(undefined8 *)(this + 0x1d8),1);
    }
    FUN_00248730(*(double *)(this + 0x1c8) * 100.0);
    QMovie::setSpeed((int)*(undefined8 *)(this + 0x1d8));
    *(undefined4 *)(this + 0x158) = 1;
    QQuickImageBase::statusChanged((QQuickImageBase *)param_1);
    if (*(double *)(this + 0x168) != 1.0) {
      *(undefined8 *)(this + 0x168) = 0x3ff0000000000000;
      QQuickImageBase::progressChanged((QQuickImageBase *)param_1,1.0);
    }
    QVar1 = this[0x1c0];
    if ((*(long *)(this + 0x1d8) != 0) && (((byte)QVar1 & 1) != 0)) {
      QMovie::start();
    }
    if ((*(long *)(this + 0x1d8) != 0) && (((byte)QVar1 >> 1 & 1) != 0)) {
      QMovie::setPaused(SUB81(*(long *)(this + 0x1d8),0));
    }
    if ((*(long *)(this + 0x1d8) != 0) &&
       ((((byte)this[0x1c0] >> 1 & 1) != 0 || (((byte)this[0x1c0] & 1) == 0)))) {
      QMovie::jumpToFrame((int)*(long *)(this + 0x1d8));
      *(undefined4 *)(this + 0x1c4) = 0;
    }
    uVar7 = QtQml::qmlEngine(param_1);
    pQVar6 = (QQuickPixmap *)FUN_00347f44(this,uVar7);
    if (pQVar6 != (QQuickPixmap *)0x0) {
      QQuickImagePrivate::setPixmap(this,pQVar6);
    }
    bVar3 = FUN_00347c94(param_1);
    if (((byte)this[0x1c0] >> 2 & 1) != bVar3) {
      FUN_003479e8(param_1);
    }
    if (*(long *)(this + 0x1d8) == 0) {
      *(undefined8 *)(this + 0x1d0) = 0;
    }
    else {
      QMovie::currentPixmap();
      uVar7 = QPixmap::size();
      *(undefined8 *)(this + 0x1d0) = uVar7;
      QPixmap::~QPixmap(aQStack_20);
    }
    if ((*(int *)(this + 0x1d0) != *(int *)(this + 0x178)) ||
       (*(int *)(this + 0x1d4) != *(int *)(this + 0x17c))) {
      *(undefined8 *)(this + 0x178) = *(undefined8 *)(this + 0x1d0);
      QQuickImageBase::sourceSizeChanged((QQuickImageBase *)param_1);
    }
  }
  return;
}

