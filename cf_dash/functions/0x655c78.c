// 功能：功能未能确认；可见对 QString::fromAscii_helper、QObject::connectImpl 的调用。
// rea decompile_all
// name: FUN_00655c78
// address: 0x655c78
// body: available
// range: 0x655c78-0x655f17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00655c78(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  Connection aCStack_c8 [8];
  Connection aCStack_c0 [8];
  Connection aCStack_b8 [8];
  Connection aCStack_b0 [8];
  Connection aCStack_a8 [8];
  code *local_a0;
  undefined8 uStack_98;
  code *local_90;
  undefined8 uStack_88;
  code *local_80;
  undefined8 uStack_78;
  code *local_70;
  undefined8 uStack_68;
  code *local_60;
  undefined8 uStack_58;
  code *local_50;
  undefined8 uStack_48;
  code *local_40;
  undefined8 uStack_38;
  code *local_30;
  undefined8 uStack_28;
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 uStack_8;
  
  FUN_005ed1f8();
  *(undefined1 *)(param_1 + 6) = 0;
  *param_1 = &PTR_LAB_01008a28;
  param_1[5] = &QArrayData::shared_null;
                    /* try { // try from 00655cc0 to 00655cc3 has its CatchHandler @ 00655f18 */
  uVar1 = QString::fromAscii_helper("btphonedata",0xb);
  param_1[7] = uVar1;
                    /* try { // try from 00655cc8 to 00655efb has its CatchHandler @ 00655f34 */
  uVar1 = FUN_0061ae00();
  local_a0 = BtPhoneData::callStateChanged;
  uStack_98 = 0;
  local_90 = CallFloatPage::onCallStateChanged;
  uStack_88 = 0;
  puVar2 = operator_new(0x20);
  *puVar2 = 1;
  *(code **)(puVar2 + 2) =
       QtPrivate::QSlotObject<void(CallFloatPage::*)(),QtPrivate::List<>,void>::impl;
  *(code **)(puVar2 + 4) = local_90;
  *(undefined8 *)(puVar2 + 6) = uStack_88;
  QObject::connectImpl
            (aCStack_c8,uVar1,&local_a0,param_1,&local_90,puVar2,0,0,&BtPhoneData::staticMetaObject)
  ;
  QMetaObject::Connection::~Connection(aCStack_c8);
  uVar1 = FUN_0061ae00();
  local_70 = CallFloatPage::onCallStateChanged;
  uStack_68 = 0;
  local_80 = BtPhoneData::isIgnoreCallChanged;
  uStack_78 = 0;
  puVar2 = operator_new(0x20);
  *puVar2 = 1;
  *(code **)(puVar2 + 2) =
       QtPrivate::QSlotObject<void(CallFloatPage::*)(),QtPrivate::List<>,void>::impl;
  *(code **)(puVar2 + 4) = local_70;
  *(undefined8 *)(puVar2 + 6) = uStack_68;
  QObject::connectImpl
            (aCStack_c0,uVar1,&local_80,param_1,&local_70,puVar2,0,0,&BtPhoneData::staticMetaObject)
  ;
  QMetaObject::Connection::~Connection(aCStack_c0);
  uVar1 = FUN_0061ae00();
  local_50 = CallFloatPage::onCallStateChanged;
  uStack_48 = 0;
  local_60 = BtPhoneData::hasWaitingCallChanged;
  uStack_58 = 0;
  puVar2 = operator_new(0x20);
  *puVar2 = 1;
  *(code **)(puVar2 + 2) =
       QtPrivate::QSlotObject<void(CallFloatPage::*)(),QtPrivate::List<>,void>::impl;
  *(code **)(puVar2 + 4) = local_50;
  *(undefined8 *)(puVar2 + 6) = uStack_48;
  QObject::connectImpl
            (aCStack_b8,uVar1,&local_60,param_1,&local_50,puVar2,0,0,&BtPhoneData::staticMetaObject)
  ;
  QMetaObject::Connection::~Connection(aCStack_b8);
  uVar1 = FUN_0061ae00();
  local_30 = CallFloatPage::onCallStateChanged;
  uStack_28 = 0;
  local_40 = BtPhoneData::showCallingInfoChanged;
  uStack_38 = 0;
  puVar2 = operator_new(0x20);
  *puVar2 = 1;
  *(code **)(puVar2 + 2) =
       QtPrivate::QSlotObject<void(CallFloatPage::*)(),QtPrivate::List<>,void>::impl;
  *(code **)(puVar2 + 4) = local_30;
  *(undefined8 *)(puVar2 + 6) = uStack_28;
  QObject::connectImpl
            (aCStack_b0,uVar1,&local_40,param_1,&local_30,puVar2,0,0,&BtPhoneData::staticMetaObject)
  ;
  QMetaObject::Connection::~Connection(aCStack_b0);
  uVar1 = FUN_0061ae00();
  local_10 = CallFloatPage::onCallStateChanged;
  uStack_8 = 0;
  local_20 = BtPhoneData::inPhoneSectionChanged;
  uStack_18 = 0;
  puVar2 = operator_new(0x20);
  *puVar2 = 1;
  *(code **)(puVar2 + 2) =
       QtPrivate::QSlotObject<void(CallFloatPage::*)(),QtPrivate::List<>,void>::impl;
  *(code **)(puVar2 + 4) = local_10;
  *(undefined8 *)(puVar2 + 6) = uStack_8;
  QObject::connectImpl
            (aCStack_a8,uVar1,&local_20,param_1,&local_10,puVar2,0,0,&BtPhoneData::staticMetaObject)
  ;
  QMetaObject::Connection::~Connection(aCStack_a8);
  return;
}

