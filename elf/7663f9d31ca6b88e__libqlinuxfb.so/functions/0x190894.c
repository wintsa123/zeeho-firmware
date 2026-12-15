// 功能：功能未能确认；可见对 QPlatformCursor::QPlatformCursor、qEnvironmentVariableIsSet 的调用。
// rea decompile_all
// name: FUN_00190894
// address: 0x190894
// body: available
// range: 0x190894-0x190a37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00190894(QPlatformCursor *param_1,undefined8 param_2)

{
  char cVar1;
  int iVar2;
  QImage *this;
  QObject *this_00;
  undefined8 uVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  Connection aCStack_28 [8];
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 local_8;
  
  QPlatformCursor::QPlatformCursor(param_1);
  *(undefined8 *)(param_1 + 0x18) = param_2;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  param_1[0x40] = (QPlatformCursor)0x0;
  *(undefined ***)param_1 = &PTR_LAB_001d1450;
  param_1[0x10] = (QPlatformCursor)0x1;
  param_1[0x41] = (QPlatformCursor)0x0;
  *(undefined8 *)(param_1 + 0x28) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x38) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  cVar1 = qEnvironmentVariableIsSet("QT_QPA_FB_HIDECURSOR");
  if (cVar1 != '\0') {
    iVar2 = qEnvironmentVariableIntValue("QT_QPA_FB_HIDECURSOR",(bool *)0x0);
    param_1[0x10] = (QPlatformCursor)(iVar2 == 0);
  }
  if (param_1[0x10] != (QPlatformCursor)0x0) {
    this = operator_new(0x28);
    QImage::QImage(this);
    *(undefined8 *)(this + 0x20) = 0;
    QPlatformCursorImage::set((uchar *)this,(uchar *)0x0,0,0,0,0);
    *(QImage **)(param_1 + 0x48) = this;
    FUN_001907b0(param_1,0);
    this_00 = operator_new(0x18);
    QObject::QObject(this_00,(QObject *)0x0);
    *(QObject **)(param_1 + 0x50) = this_00;
    *(QPlatformCursor **)(this_00 + 0x10) = param_1;
    *(undefined ***)this_00 = &PTR_LAB_001d13e0;
    uVar3 = QGuiApplicationPrivate::inputDeviceManager();
    uVar5 = *(undefined8 *)(param_1 + 0x50);
    local_8 = 0;
    local_20 = QInputDeviceManager::deviceListChanged;
    uStack_18 = 0;
    local_10 = FUN_00190880;
    puVar4 = operator_new(0x20);
    *puVar4 = 1;
    *(undefined1 **)(puVar4 + 2) = &LAB_00190b74;
    *(code **)(puVar4 + 4) = local_10;
    *(undefined8 *)(puVar4 + 6) = local_8;
    QObject::connectImpl
              (aCStack_28,uVar3,&local_20,uVar5,&local_10,puVar4,0,0,
               &QInputDeviceManager::staticMetaObject);
    QMetaObject::Connection::~Connection(aCStack_28);
    FUN_00190804(param_1);
  }
  return;
}

