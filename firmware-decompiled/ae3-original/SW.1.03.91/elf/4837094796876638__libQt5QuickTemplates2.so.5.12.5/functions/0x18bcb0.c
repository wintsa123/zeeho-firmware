// 功能：QQuickAbstractButton：设置 Action。
// rea decompile_all
// name: QQuickAbstractButton::setAction
// address: 0x18bcb0
// body: available
// range: 0x18bcb0-0x18c187 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickAbstractButton::setAction(QQuickAction*) */

void __thiscall QQuickAbstractButton::setAction(QQuickAbstractButton *this,QQuickAction *param_1)

{
  bool bVar1;
  char cVar2;
  QQuickAction *pQVar3;
  QObject *pQVar4;
  undefined4 *puVar5;
  QQuickAbstractButtonPrivate *this_00;
  undefined8 uVar6;
  QString aQStack_168 [8];
  code *local_160;
  undefined8 uStack_158;
  code *local_150;
  undefined8 local_148;
  code *local_140;
  undefined8 uStack_138;
  code *local_130;
  undefined8 local_128;
  code *local_120;
  undefined8 uStack_118;
  code *local_110;
  undefined8 local_108;
  code *local_100;
  undefined8 uStack_f8;
  code *local_f0;
  undefined8 local_e8;
  code *local_e0;
  undefined8 uStack_d8;
  code *local_d0;
  undefined8 local_c8;
  code *local_c0;
  undefined8 uStack_b8;
  code *local_b0;
  undefined8 local_a8;
  code *local_a0;
  undefined8 uStack_98;
  code *local_90;
  undefined8 local_88;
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
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 local_8;
  
  this_00 = *(QQuickAbstractButtonPrivate **)(this + 8);
  pQVar3 = (QQuickAction *)FUN_0018cd70(this_00 + 600);
  if (param_1 != pQVar3) {
    text();
    pQVar4 = (QObject *)FUN_0018cd70(this_00 + 600);
    if (pQVar4 != (QObject *)0x0) {
      FUN_0018e210(*(undefined8 *)(pQVar4 + 8),this);
      local_c0 = QQuickAction::triggered;
      uStack_b8 = 0;
      local_a8 = 0;
      local_b0 = QQuickAbstractButtonPrivate::click;
      QObject::disconnectImpl
                (pQVar4,&local_c0,*(QObject **)(this_00 + 8),&local_b0,
                 (QMetaObject *)&QQuickAction::staticMetaObject);
      local_e0 = QQuickAction::textChanged;
      uStack_d8 = 0;
      local_c8 = 0;
      local_d0 = QQuickAbstractButtonPrivate::actionTextChange;
      QObject::disconnectImpl
                (pQVar4,&local_e0,*(QObject **)(this_00 + 8),&local_d0,
                 (QMetaObject *)&QQuickAction::staticMetaObject);
      local_100 = QQuickAction::iconChanged;
      uStack_f8 = 0;
      local_e8 = 0;
      local_f0 = QQuickAbstractButtonPrivate::updateEffectiveIcon;
      QObject::disconnectImpl
                (pQVar4,&local_100,*(QObject **)(this_00 + 8),&local_f0,
                 (QMetaObject *)&QQuickAction::staticMetaObject);
      local_108 = 0;
      local_120 = QQuickAction::checkedChanged;
      uStack_118 = 0;
      local_110 = setChecked;
      QObject::disconnectImpl
                (pQVar4,&local_120,(QObject *)this,&local_110,
                 (QMetaObject *)&QQuickAction::staticMetaObject);
      local_128 = 0;
      local_140 = QQuickAction::checkableChanged;
      uStack_138 = 0;
      local_130 = setCheckable;
      QObject::disconnectImpl
                (pQVar4,&local_140,(QObject *)this,&local_130,
                 (QMetaObject *)&QQuickAction::staticMetaObject);
      local_148 = 0;
      local_160 = QQuickAction::enabledChanged;
      uStack_158 = 0;
      local_150 = QQuickItem::setEnabled;
      QObject::disconnectImpl
                (pQVar4,&local_160,(QObject *)this,&local_150,
                 (QMetaObject *)&QQuickAction::staticMetaObject);
    }
    if (param_1 == (QQuickAction *)0x0) {
      uVar6 = 0;
    }
    else {
      FUN_0018e104(*(undefined8 *)(param_1 + 8),this);
      uVar6 = *(undefined8 *)(this_00 + 8);
      local_28 = 0;
      local_40 = QQuickAction::triggered;
      uStack_38 = 0;
      local_30 = QQuickAbstractButtonPrivate::click;
      puVar5 = operator_new(0x20);
      *(undefined1 **)(puVar5 + 2) = &LAB_0018c984;
      *(code **)(puVar5 + 4) = local_30;
      *puVar5 = 1;
      *(undefined8 *)(puVar5 + 6) = local_28;
      QObject::connectImpl
                ((Connection *)&local_10,param_1,&local_40,uVar6,&local_30,puVar5,0,0,
                 &QQuickAction::staticMetaObject);
      QMetaObject::Connection::~Connection((Connection *)&local_10);
      uVar6 = *(undefined8 *)(this_00 + 8);
      local_48 = 0;
      local_60 = QQuickAction::textChanged;
      uStack_58 = 0;
      local_50 = QQuickAbstractButtonPrivate::actionTextChange;
      puVar5 = operator_new(0x20);
      *(undefined1 **)(puVar5 + 2) = &LAB_0018c984;
      *(code **)(puVar5 + 4) = local_50;
      *puVar5 = 1;
      *(undefined8 *)(puVar5 + 6) = local_48;
      QObject::connectImpl
                ((Connection *)&local_10,param_1,&local_60,uVar6,&local_50,puVar5,0,0,
                 &QQuickAction::staticMetaObject);
      QMetaObject::Connection::~Connection((Connection *)&local_10);
      local_68 = 0;
      local_80 = QQuickAction::iconChanged;
      uStack_78 = 0;
      uVar6 = *(undefined8 *)(this_00 + 8);
      local_70 = QQuickAbstractButtonPrivate::updateEffectiveIcon;
      puVar5 = operator_new(0x20);
      *(undefined1 **)(puVar5 + 2) = &LAB_0018c984;
      *(code **)(puVar5 + 4) = local_70;
      *puVar5 = 1;
      *(undefined8 *)(puVar5 + 6) = local_68;
      QObject::connectImpl
                ((Connection *)&local_10,param_1,&local_80,uVar6,&local_70,puVar5,0,0,
                 &QQuickAction::staticMetaObject);
      QMetaObject::Connection::~Connection((Connection *)&local_10);
      QObject::connect<void(QQuickAction::*)(bool),void(QQuickAbstractButton::*)(bool)>
                ((Connection *)&local_10,param_1,QQuickAction::checkedChanged,0,this,setChecked,0,0)
      ;
      QMetaObject::Connection::~Connection((Connection *)&local_10);
      QObject::connect<void(QQuickAction::*)(bool),void(QQuickAbstractButton::*)(bool)>
                ((Connection *)&local_10,param_1,QQuickAction::checkableChanged,0,this,setCheckable,
                 0,0);
      QMetaObject::Connection::~Connection((Connection *)&local_10);
      local_88 = 0;
      local_a0 = QQuickAction::enabledChanged;
      uStack_98 = 0;
      local_90 = QQuickItem::setEnabled;
      puVar5 = operator_new(0x20);
      *(undefined1 **)(puVar5 + 2) = &LAB_0018caa0;
      *(code **)(puVar5 + 4) = local_90;
      *puVar5 = 1;
      *(undefined8 *)(puVar5 + 6) = local_88;
      QObject::connectImpl
                ((Connection *)&local_10,param_1,&local_a0,this,&local_90,puVar5,0,0,
                 &QQuickAction::staticMetaObject);
      QMetaObject::Connection::~Connection((Connection *)&local_10);
      bVar1 = (bool)QQuickAction::isChecked(param_1);
      setChecked(this,bVar1);
      bVar1 = (bool)QQuickAction::isCheckable(param_1);
      setCheckable(this,bVar1);
      QQuickAction::isEnabled(param_1);
      QQuickItem::setEnabled(SUB81(this,0));
      uVar6 = QtSharedPointer::ExternalRefCountData::getAndRef((QObject *)param_1);
    }
    local_10 = *(undefined8 *)(this_00 + 600);
    *(undefined8 *)(this_00 + 600) = uVar6;
    local_8 = *(undefined8 *)(this_00 + 0x260);
    *(QQuickAction **)(this_00 + 0x260) = param_1;
    local_20 = 0;
    uStack_18 = 0;
    FUN_0018cbec((Connection *)&local_10);
    FUN_0018cbec(&local_20);
    text();
    cVar2 = operator==(aQStack_168,(QString *)&local_10);
    FUN_0018cba8((Connection *)&local_10);
    if (cVar2 == '\0') {
      (**(code **)(*(long *)this + 0x1d8))(this,3);
    }
    QQuickAbstractButtonPrivate::updateEffectiveIcon(this_00);
    actionChanged(this);
    FUN_0018cba8(aQStack_168);
  }
  return;
}

