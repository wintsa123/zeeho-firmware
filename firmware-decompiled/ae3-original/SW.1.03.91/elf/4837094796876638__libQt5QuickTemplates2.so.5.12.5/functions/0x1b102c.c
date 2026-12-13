// 功能：调用 QQuickMenuItem::subMenuChanged 处理状态变化。
// rea decompile_all
// name: FUN_001b102c
// address: 0x1b102c
// body: available
// range: 0x1b102c-0x1b121b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b102c(long param_1,QObject *param_2)

{
  undefined4 *puVar1;
  QObject *pQVar2;
  QObject *this;
  undefined8 uVar3;
  Connection aCStack_88 [8];
  code *local_80;
  undefined8 uStack_78;
  code *local_70;
  undefined8 local_68;
  code *local_60;
  undefined8 uStack_58;
  code *local_50;
  undefined8 local_48;
  code *local_40;
  undefined8 uStack_38;
  code *local_30;
  undefined8 local_28;
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 local_8;
  
  pQVar2 = *(QObject **)(param_1 + 0x280);
  if (pQVar2 == param_2) {
    return;
  }
  this = *(QObject **)(param_1 + 8);
  if (pQVar2 != (QObject *)0x0) {
    local_60 = QQuickMenu::titleChanged;
    uStack_58 = 0;
    local_48 = 0;
    local_50 = QQuickAbstractButton::setText;
    QObject::disconnectImpl
              (pQVar2,&local_60,this,&local_50,(QMetaObject *)&QQuickMenu::staticMetaObject);
    local_68 = 0;
    local_80 = QQuickPopup::enabledChanged;
    uStack_78 = 0;
    local_70 = FUN_001b0fd4;
    QObject::disconnectImpl
              (*(QObject **)(param_1 + 0x280),&local_80,*(QObject **)(param_1 + 8),&local_70,
               (QMetaObject *)&QQuickPopup::staticMetaObject);
  }
  if (param_2 != (QObject *)0x0) {
    local_8 = 0;
    local_20 = QQuickMenu::titleChanged;
    uStack_18 = 0;
    local_10 = QQuickAbstractButton::setText;
    puVar1 = operator_new(0x20);
    *(undefined1 **)(puVar1 + 2) = &LAB_001b0ec0;
    *(code **)(puVar1 + 4) = local_10;
    *puVar1 = 1;
    *(undefined8 *)(puVar1 + 6) = local_8;
    QObject::connectImpl
              ((Connection *)&local_30,param_2,&local_20,this,&local_10,puVar1,0,0,
               &QQuickMenu::staticMetaObject);
    QMetaObject::Connection::~Connection((Connection *)&local_30);
    uVar3 = *(undefined8 *)(param_1 + 8);
    local_28 = 0;
    local_40 = QQuickPopup::enabledChanged;
    uStack_38 = 0;
    local_30 = FUN_001b0fd4;
    puVar1 = operator_new(0x20);
    *puVar1 = 1;
    *(undefined1 **)(puVar1 + 2) = &LAB_001b1680;
    *(code **)(puVar1 + 4) = local_30;
    *(undefined8 *)(puVar1 + 6) = local_28;
    QObject::connectImpl
              (aCStack_88,param_2,&local_40,uVar3,(Connection *)&local_30,puVar1,0,0,
               &QQuickPopup::staticMetaObject);
    QMetaObject::Connection::~Connection(aCStack_88);
    QQuickMenu::title();
    QQuickAbstractButton::setText((QQuickAbstractButton *)this,(QString *)aCStack_88);
    FUN_0018cba8(aCStack_88);
  }
  *(QObject **)(param_1 + 0x280) = param_2;
  FUN_001b0fd4(param_1);
  QQuickMenuItem::subMenuChanged((QQuickMenuItem *)this);
  return;
}

