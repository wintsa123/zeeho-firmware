// 功能：功能未能确认；可见对 QObject::QObject、mmi::bt::getClassicBtPhoneManagerInstance 的调用。
// rea decompile_all
// name: FUN_0061a8e8
// address: 0x61a8e8
// body: available
// range: 0x61a8e8-0x61ad1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0061aa88) */

void FUN_0061a8e8(QObject *param_1,QObject *param_2)

{
  char cVar1;
  bool bVar2;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var3;
  long *plVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  QTimer *this;
  undefined4 *puVar7;
  code *pcVar8;
  Connection aCStack_a8 [8];
  Connection aCStack_a0 [8];
  Connection aCStack_98 [8];
  Connection aCStack_90 [8];
  Connection aCStack_88 [8];
  Connection aCStack_80 [8];
  Connection aCStack_78 [8];
  undefined8 local_70;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_68;
  long local_60;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_58;
  code *local_50;
  undefined8 uStack_48;
  code *local_40;
  undefined8 uStack_38;
  code *local_30;
  undefined8 uStack_28;
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_8;
  
  QObject::QObject(param_1,param_2);
  *(undefined ***)param_1 = &PTR_LAB_01007f10;
  param_1[0x10] = (QObject)0x0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  param_1[0x44] = (QObject)0x0;
  *(undefined8 **)(param_1 + 0x48) = &QListData::shared_null;
  *(undefined8 **)(param_1 + 0x50) = &QArrayData::shared_null;
  *(undefined8 **)(param_1 + 0x58) = &QArrayData::shared_null;
                    /* try { // try from 0061a954 to 0061a957 has its CatchHandler @ 0061adf4 */
  FUN_005e9eb8(param_1 + 0x60,"00:00");
  param_1[0x6c] = (QObject)0x0;
  *(undefined8 **)(param_1 + 0x70) = &QArrayData::shared_null;
  *(undefined8 **)(param_1 + 0x78) = &QArrayData::shared_null;
  *(undefined8 **)(param_1 + 0x80) = &QArrayData::shared_null;
  param_1[0x88] = (QObject)0x0;
  param_1[0x89] = (QObject)0x0;
                    /* try { // try from 0061a984 to 0061a987 has its CatchHandler @ 0061adec */
  FUN_005e9eb8(param_1 + 0x90,"");
  param_1[0x98] = (QObject)0x0;
  *(undefined8 **)(param_1 + 0xa0) = &QArrayData::shared_null;
  *(undefined8 **)(param_1 + 0xa8) = &QArrayData::shared_null;
  param_1[0xb0] = (QObject)0x0;
                    /* try { // try from 0061a99c to 0061a9cb has its CatchHandler @ 0061ade4 */
  mmi::bt::getClassicBtPhoneManagerInstance();
  p_Var3 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x18) = local_70;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x20) = local_68;
  local_70 = 0;
  local_68 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  if ((p_Var3 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) &&
     (std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var3),
     local_68 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0)) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_68);
  }
  plVar4 = operator_new(0x38);
  plVar4[1] = 0x100000001;
  *plVar4 = (long)&PTR_LAB_01005088;
  plVar4[2] = (long)&PTR_LAB_01005050;
  plVar4[3] = 0;
  plVar4[4] = 0;
  plVar4[5] = 0;
                    /* try { // try from 0061aa08 to 0061aa0b has its CatchHandler @ 0061adc0 */
  mmi::input::IInputManager::getDefault();
  p_Var3 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)plVar4[5];
  plVar4[4] = local_60;
  plVar4[5] = (long)local_58;
  local_60 = 0;
  local_58 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  if ((p_Var3 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) &&
     (std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var3),
     local_58 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0)) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_58);
  }
  pcVar8 = *(code **)(*plVar4 + 0x20);
  plVar4[3] = (long)param_1;
  uVar5 = (*pcVar8)(plVar4,&std::_Sp_make_shared_tag::typeinfo);
  p_Var3 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x28) = uVar5;
  *(long **)(param_1 + 0x30) = plVar4;
  if (p_Var3 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var3);
  }
  puVar6 = *(undefined8 **)(param_1 + 0x18);
  if (puVar6 != (undefined8 *)0x0) {
    local_10 = *(code **)(param_1 + 0x28);
    local_8 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x30);
    pcVar8 = *(code **)*puVar6;
    if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      p_Var3 = local_8 + 8;
      do {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(p_Var3,0x10);
        if (bVar2) {
          *(int *)p_Var3 = *(int *)p_Var3 + 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
                    /* try { // try from 0061aa98 to 0061aa9b has its CatchHandler @ 0061ad1c */
    (*pcVar8)(puVar6,&local_10);
    if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
    }
  }
  param_1[0x98] = (QObject)0x0;
                    /* try { // try from 0061aab0 to 0061aab3 has its CatchHandler @ 0061ade4 */
  this = operator_new(0x20);
                    /* try { // try from 0061aabc to 0061aabf has its CatchHandler @ 0061ada8 */
  QTimer::QTimer(this,param_1);
  *(QTimer **)(param_1 + 0x38) = this;
  local_50 = QTimer::timeout;
  uStack_48 = 0;
                    /* try { // try from 0061aad4 to 0061ace3 has its CatchHandler @ 0061ade4 */
  puVar7 = operator_new(0x18);
  *puVar7 = 1;
  *(undefined1 **)(puVar7 + 2) = &LAB_00619488;
  *(QObject **)(puVar7 + 4) = param_1;
  QObject::connectImpl(aCStack_a8,this,&local_50,this,0,puVar7,1,0,&QTimer::staticMetaObject);
  QMetaObject::Connection::~Connection(aCStack_a8);
  local_40 = BtPhoneData::signalStartCallTimer;
  uStack_38 = 0;
  local_30 = BtPhoneData::startCallTimer;
  uStack_28 = 0;
  puVar7 = operator_new(0x20);
  *puVar7 = 1;
  *(code **)(puVar7 + 2) =
       QtPrivate::QSlotObject<void(BtPhoneData::*)(),QtPrivate::List<>,void>::impl;
  *(code **)(puVar7 + 4) = local_30;
  *(undefined8 *)(puVar7 + 6) = uStack_28;
  QObject::connectImpl
            (aCStack_a0,param_1,&local_40,param_1,&local_30,puVar7,0,0,
             &BtPhoneData::staticMetaObject);
  QMetaObject::Connection::~Connection(aCStack_a0);
  FUN_006206d8(aCStack_98,param_1,BtPhoneData::signalResetCallTimer,0,param_1,
               BtPhoneData::resetCallTimer,0,0);
  QMetaObject::Connection::~Connection(aCStack_98);
  FUN_006206d8(aCStack_90,param_1,BtPhoneData::signalStopCallTimer,0,param_1,
               BtPhoneData::stopCallTimer,0,0);
  QMetaObject::Connection::~Connection(aCStack_90);
  FUN_006206d8(aCStack_88,param_1,BtPhoneData::signalShowCallPage,0,param_1,
               BtPhoneData::slotShowCallPage,0,0);
  QMetaObject::Connection::~Connection(aCStack_88);
  FUN_006206d8(aCStack_80,param_1,BtPhoneData::signalHideCallPage,0,param_1,
               BtPhoneData::slotHideCallPage,0,0);
  QMetaObject::Connection::~Connection(aCStack_80);
  uVar5 = FUN_0060c268();
  local_20 = BtConnectData::onBluetoothDisconnect;
  uStack_18 = 0;
  local_10 = BtPhoneData::clearRecordList;
  local_8 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  puVar7 = operator_new(0x20);
  *puVar7 = 1;
  *(code **)(puVar7 + 2) =
       QtPrivate::QSlotObject<void(BtPhoneData::*)(),QtPrivate::List<>,void>::impl;
  *(code **)(puVar7 + 4) = local_10;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(puVar7 + 6) = local_8;
  QObject::connectImpl
            (aCStack_78,uVar5,&local_20,param_1,&local_10,puVar7,0,0,
             &BtConnectData::staticMetaObject);
  QMetaObject::Connection::~Connection(aCStack_78);
  return;
}

