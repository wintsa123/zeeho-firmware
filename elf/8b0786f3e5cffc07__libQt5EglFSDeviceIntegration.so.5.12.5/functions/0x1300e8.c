// 功能：构造 QEglFSCursor 对象。
// rea decompile_all
// name: QEglFSCursor::QEglFSCursor
// address: 0x1300e8
// body: available
// range: 0x1300e8-0x13032b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QEglFSCursor::QEglFSCursor(QPlatformScreen*) */

void __thiscall QEglFSCursor::QEglFSCursor(QEglFSCursor *this,QPlatformScreen *param_1)

{
  int iVar1;
  QObject *this_00;
  undefined8 uVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  long local_38;
  QCursor aQStack_30 [8];
  Connection aCStack_28 [8];
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 local_8;
  
  QPlatformCursor::QPlatformCursor((QPlatformCursor *)this);
  QOpenGLFunctions::QOpenGLFunctions((QOpenGLFunctions *)(this + 0x10));
  *(undefined ***)this = &PTR_metaObject_001e88f8;
  *(undefined4 *)(this + 0x18) = 10;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x48) = 0;
  QImage::QImage((QImage *)(this + 0x50));
  *(undefined8 *)(this + 0x70) = 0;
  this[0x78] = (QEglFSCursor)0x0;
  *(undefined8 *)(this + 0x80) = 0;
  this[0x88] = (QEglFSCursor)0x0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x9c) = 0;
  *(undefined8 **)(this + 0xa8) = &QListData::shared_null;
  QImage::QImage((QImage *)(this + 0xb0));
  *(QPlatformScreen **)(this + 0xd8) = param_1;
  *(undefined8 *)(this + 0xe0) = 0;
  this[0xd0] = (QEglFSCursor)0x1;
  *(undefined8 *)(this + 0xe8) = 0;
  this[0xf0] = (QEglFSCursor)0x0;
  *(undefined8 *)(this + 0xf4) = 0x3f800000;
  *(undefined8 *)(this + 0xfc) = 0;
  *(undefined8 *)(this + 0x104) = 0x3f80000000000000;
  *(undefined8 *)(this + 0x10c) = 0;
  *(undefined8 *)(this + 0x114) = 0;
  *(undefined8 *)(this + 0x11c) = 0x3f800000;
  *(undefined8 *)(this + 0x124) = 0;
  *(undefined8 *)(this + 300) = 0x3f80000000000000;
  *(undefined4 *)(this + 0x134) = 0;
  qgetenv("QT_QPA_EGLFS_HIDECURSOR");
  if (*(int *)(local_38 + 4) != 0) {
    iVar1 = QByteArray::toInt((bool *)&local_38,0);
    this[0xd0] = (QEglFSCursor)(iVar1 == 0);
  }
  if (this[0xd0] != (QEglFSCursor)0x0) {
    iVar1 = qEnvironmentVariableIntValue("QT_QPA_EGLFS_ROTATION",(bool *)0x0);
    if (iVar1 != 0) {
      QMatrix4x4::rotate((float)iVar1,0.0,0.0,1.0);
    }
    initCursorAtlas(this);
    QCursor::QCursor(aQStack_30,0);
    setCurrentCursor(this,aQStack_30);
    this_00 = operator_new(0x18);
    QObject::QObject(this_00,(QObject *)0x0);
    *(QObject **)(this + 0xe8) = this_00;
    *(QEglFSCursor **)(this_00 + 0x10) = this;
    *(undefined ***)this_00 = &PTR_LAB_001e8888;
    uVar2 = QGuiApplicationPrivate::inputDeviceManager();
    uVar4 = *(undefined8 *)(this + 0xe8);
    local_8 = 0;
    local_20 = QInputDeviceManager::deviceListChanged;
    uStack_18 = 0;
    local_10 = FUN_0012ee98;
    puVar3 = operator_new(0x20);
    *puVar3 = 1;
    *(undefined1 **)(puVar3 + 2) = &LAB_001303e8;
    *(code **)(puVar3 + 4) = local_10;
    *(undefined8 *)(puVar3 + 6) = local_8;
    QObject::connectImpl
              (aCStack_28,uVar2,&local_20,uVar4,&local_10,puVar3,0,0,
               &QInputDeviceManager::staticMetaObject);
    QMetaObject::Connection::~Connection(aCStack_28);
    updateMouseStatus(this);
    QCursor::~QCursor(aQStack_30);
  }
  FUN_0012c198(&local_38);
  return;
}

