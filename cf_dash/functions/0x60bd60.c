// 功能：功能未能确认；可见对 QObject::QObject、QString::fromAscii_helper 的调用。
// rea decompile_all
// name: FUN_0060bd60
// address: 0x60bd60
// body: available
// range: 0x60bd60-0x60c18b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0060bf1c) */
/* WARNING: Removing unreachable block (ram,0x0060c14c) */

void FUN_0060bd60(QObject *param_1,QObject *param_2)

{
  char cVar1;
  bool bVar2;
  undefined8 uVar3;
  QTimer *this;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var4;
  undefined8 *puVar5;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this_00;
  undefined4 *puVar6;
  code *pcVar7;
  long lVar8;
  Connection aCStack_80 [8];
  Connection aCStack_78 [8];
  undefined8 local_70;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_68;
  undefined8 local_60;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_58;
  undefined8 local_50;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_48;
  code *local_40;
  undefined8 uStack_38;
  code *local_30;
  undefined8 uStack_28;
  code *local_20;
  undefined8 uStack_18;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_8;
  
  QObject::QObject(param_1,param_2);
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined ***)param_1 = &PTR_LAB_01007da0;
  *(QObject **)(param_1 + 0x50) = param_1 + 0x80;
  *(undefined8 *)(param_1 + 0x58) = 1;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(QObject **)(param_1 + 0x88) = param_1 + 0xb8;
  *(undefined8 *)(param_1 + 0x90) = 1;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0x3f800000;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  param_1[0xd0] = (QObject)0x0;
  *(undefined8 **)(param_1 + 0xd8) = &QListData::shared_null;
  *(undefined8 **)(param_1 + 0xe0) = &QListData::shared_null;
  *(undefined8 **)(param_1 + 0xe8) = &QArrayData::shared_null;
                    /* try { // try from 0060be18 to 0060be1b has its CatchHandler @ 0060c260 */
  uVar3 = QString::fromAscii_helper("",0);
  *(undefined8 *)(param_1 + 0xf0) = uVar3;
  *(undefined4 *)(param_1 + 0xf8) = 3;
  *(undefined8 **)(param_1 + 0x100) = &QArrayData::shared_null;
  *(undefined4 *)(param_1 + 0x108) = 0xffffffff;
  *(undefined8 **)(param_1 + 0x110) = &QArrayData::shared_null;
                    /* try { // try from 0060be44 to 0060be47 has its CatchHandler @ 0060c258 */
  uVar3 = QString::fromAscii_helper("",0);
  *(undefined8 *)(param_1 + 0x118) = uVar3;
  *(undefined8 *)(param_1 + 0x120) = 0;
                    /* try { // try from 0060be50 to 0060be53 has its CatchHandler @ 0060c250 */
  this = operator_new(0x20);
                    /* try { // try from 0060be5c to 0060be5f has its CatchHandler @ 0060c238 */
  QTimer::QTimer(this,param_1);
  *(QTimer **)(param_1 + 0x128) = this;
                    /* try { // try from 0060be6c to 0060beaf has its CatchHandler @ 0060c250 */
  FUN_006026f8("ConnectionState");
  FUN_006026f8("mmi::bt::ConnectionState");
  mmi::bt::getClassicBtManagerInstance();
  p_Var4 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x10) = local_70;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x18) = local_68;
  local_70 = 0;
  local_68 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  if ((p_Var4 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) &&
     (std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var4),
     local_68 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0)) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_68);
  }
  puVar5 = operator_new(0x20);
  puVar5[1] = 0x100000001;
  p_Var4 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x28);
  *puVar5 = &PTR_LAB_01004c90;
  puVar5[2] = &PTR_LAB_01004c10;
  puVar5[3] = param_1;
  *(undefined8 **)(param_1 + 0x20) = puVar5 + 2;
  *(undefined8 **)(param_1 + 0x28) = puVar5;
  if (p_Var4 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var4);
  }
  puVar5 = *(undefined8 **)(param_1 + 0x10);
  if (puVar5 != (undefined8 *)0x0) {
    local_10 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x20);
    local_8 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x28);
    pcVar7 = *(code **)*puVar5;
    if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      p_Var4 = local_8 + 8;
      do {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(p_Var4,0x10);
        if (bVar2) {
          *(int *)p_Var4 = *(int *)p_Var4 + 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
                    /* try { // try from 0060bf2c to 0060bf2f has its CatchHandler @ 0060c18c */
    (*pcVar7)(puVar5,&local_10);
    if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
    }
  }
                    /* try { // try from 0060bf40 to 0060bf6f has its CatchHandler @ 0060c250 */
  mmi::upgrade::defaultUpgradeManager();
  p_Var4 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x30) = local_60;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x38) = local_58;
  local_60 = 0;
  local_58 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  if ((p_Var4 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) &&
     (std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var4),
     local_58 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0)) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_58);
  }
  p_Var4 = operator_new(0x20);
  *(undefined8 *)(p_Var4 + 8) = 0x100000001;
  this_00 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x48);
  *(undefined ***)p_Var4 = &PTR_LAB_01004cc8;
  *(undefined ***)(p_Var4 + 0x10) = &PTR_LAB_01004c68;
  *(QObject **)(p_Var4 + 0x18) = param_1;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x40) = p_Var4 + 0x10;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x48) = p_Var4;
  if (this_00 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    puVar5 = *(undefined8 **)(param_1 + 0x30);
    pcVar7 = *(code **)*puVar5;
    local_10 = p_Var4 + 0x10;
    local_8 = p_Var4;
  }
  else {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this_00);
    puVar5 = *(undefined8 **)(param_1 + 0x30);
    local_10 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x40);
    local_8 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x48);
    pcVar7 = *(code **)*puVar5;
    if (local_8 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) goto LAB_0060bfcc;
  }
  p_Var4 = local_8 + 8;
  do {
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(p_Var4,0x10);
    if (bVar2) {
      *(int *)p_Var4 = *(int *)p_Var4 + 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
LAB_0060bfcc:
                    /* try { // try from 0060bfd4 to 0060bfd7 has its CatchHandler @ 0060c234 */
  (*pcVar7)(puVar5,&local_10);
  if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
  }
                    /* try { // try from 0060bfe8 to 0060c11b has its CatchHandler @ 0060c250 */
  mmi::notification::defaultNotificationManager2();
  p_Var4 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 200);
  *(undefined8 *)(param_1 + 0xc0) = local_50;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 200) = local_48;
  local_50 = 0;
  local_48 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  if ((p_Var4 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) &&
     (std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var4),
     local_48 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0)) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_48);
  }
  lVar8 = *(long *)(param_1 + 0x128);
  *(byte *)(lVar8 + 0x1c) = *(byte *)(lVar8 + 0x1c) | 1;
  local_40 = QTimer::timeout;
  uStack_38 = 0;
  local_30 = BtConnectData::onConnectTimeout;
  uStack_28 = 0;
  puVar6 = operator_new(0x20);
  *puVar6 = 1;
  *(code **)(puVar6 + 2) =
       QtPrivate::QSlotObject<void(BtConnectData::*)(),QtPrivate::List<>,void>::impl;
  *(code **)(puVar6 + 4) = local_30;
  *(undefined8 *)(puVar6 + 6) = uStack_28;
  QObject::connectImpl
            (aCStack_80,lVar8,&local_40,param_1,&local_30,puVar6,0,0,&QTimer::staticMetaObject);
  QMetaObject::Connection::~Connection(aCStack_80);
  local_20 = BtConnectData::signalBluetoothConnected;
  uStack_18 = 0;
  local_10 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)BtConnectData::onBluetoothConnected;
  local_8 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  puVar6 = operator_new(0x20);
  *puVar6 = 1;
  *(code **)(puVar6 + 2) =
       QtPrivate::QSlotObject<void(BtConnectData::*)(),QtPrivate::List<>,void>::impl;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(puVar6 + 4) = local_10;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(puVar6 + 6) = local_8;
  QObject::connectImpl
            (aCStack_78,param_1,&local_20,param_1,&local_10,puVar6,0,0,
             &BtConnectData::staticMetaObject);
  QMetaObject::Connection::~Connection(aCStack_78);
  FUN_0060b2d0(param_1);
  FUN_0060ad08(param_1);
  FUN_0060b800(param_1);
  return;
}

