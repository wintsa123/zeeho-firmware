// 功能：功能未能确认；记录 BtConnectData 日志“btmanager is null”。
// rea decompile_all
// name: FUN_00606c58
// address: 0x606c58
// body: available
// range: 0x606c58-0x6072e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00606c58(BtConnectData *param_1,int param_2)

{
  BtConnectData *pBVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  QMap aQStack_c8 [8];
  QString aQStack_c0 [8];
  QString aQStack_b8 [8];
  long local_b0;
  undefined1 auStack_a8 [8];
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_a0;
  QString aQStack_98 [8];
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_90;
  undefined1 *local_88 [2];
  undefined1 auStack_78 [16];
  undefined1 *local_68;
  undefined4 local_60;
  undefined1 auStack_58 [16];
  undefined1 *local_48;
  undefined8 local_40;
  undefined1 local_38 [16];
  undefined1 *local_28;
  undefined8 uStack_20;
  undefined1 local_18 [24];
  
  if (*(long *)(param_1 + 0x10) == 0) {
    _mmi_vlog(4,"BtConnectData",0x1a1,"btmanager is null");
    return;
  }
  if ((param_2 < 0) ||
     (*(int *)(*(long *)(param_1 + 0xe0) + 0xc) - *(int *)(*(long *)(param_1 + 0xe0) + 8) <= param_2
     )) {
    _mmi_vlog(4,"BtConnectData",0x1a5,"Invalid index %d for m_newDeviceList (size: %d)",param_2);
    return;
  }
  pBVar1 = param_1 + 0xe0;
  FUN_0060cf50(pBVar1);
  QVariant::toMap();
                    /* try { // try from 00606d18 to 00606d1b has its CatchHandler @ 00607438 */
  FUN_005e9eb8((QString *)&local_48,&LAB_006dfd60);
                    /* try { // try from 00606d24 to 00606d33 has its CatchHandler @ 00607420 */
  FUN_0060d628(aQStack_c8,(QString *)&local_48);
  QVariant::toString();
  QString::~QString((QString *)&local_48);
                    /* try { // try from 00606d48 to 00606d4b has its CatchHandler @ 00607430 */
  FUN_005e9eb8((QString *)&local_48,"address");
                    /* try { // try from 00606d54 to 00606d63 has its CatchHandler @ 006073f0 */
  FUN_0060d628(aQStack_c8,(QString *)&local_48);
  QVariant::toString();
  QString::~QString((QString *)&local_48);
                    /* try { // try from 00606d7c to 00606d7f has its CatchHandler @ 00607400 */
  FUN_005e9eb8((QString *)&local_48,"state");
                    /* try { // try from 00606d88 to 00606d97 has its CatchHandler @ 00607408 */
  FUN_0060d628(aQStack_c8,(QString *)&local_48);
  QVariant::toString();
  QString::~QString((QString *)&local_48);
                    /* try { // try from 00606dc4 to 00606e03 has its CatchHandler @ 00607418 */
  iVar4 = QString::compare_helper
                    (local_b0 + *(long *)(local_b0 + 0x10),*(undefined4 *)(local_b0 + 4),"loading",
                     0xffffffff,1);
  if (iVar4 == 0) {
    _mmi_vlog(6,"BtConnectData",0x1af,"loading state, do nothing");
  }
  else {
    iVar4 = QString::compare_helper
                      (local_b0 + *(long *)(local_b0 + 0x10),*(undefined4 *)(local_b0 + 4),
                       &DAT_006dfbd0,0xffffffff,1);
    if (iVar4 == 0) {
      QVariant::QVariant((QVariant *)&local_68,"loading");
                    /* try { // try from 00606e10 to 00606e13 has its CatchHandler @ 006073ec */
      FUN_005e9eb8((QString *)local_88,"state");
                    /* try { // try from 00606e1c to 00606e1f has its CatchHandler @ 00607364 */
      puVar5 = (undefined8 *)FUN_0060d628(aQStack_c8,(QString *)local_88);
      local_48 = (undefined1 *)*puVar5;
      uVar2 = *(undefined4 *)(puVar5 + 1);
      *puVar5 = local_68;
      *(undefined4 *)(puVar5 + 1) = local_60;
      local_40 = CONCAT44(local_40._4_4_,uVar2) & 0xffffffff3fffffff;
      local_40._0_4_ =
           CONCAT13((byte)((uint)uVar2 >> 0x18) & 0x3f |
                    (*(byte *)((long)puVar5 + 0xb) >> 6 & 1) << 6 |
                    *(byte *)((long)puVar5 + 0xb) & 0x80,(undefined3)local_40);
      local_60 = (undefined4)local_40;
      local_68 = local_48;
      QString::~QString((QString *)local_88);
      QVariant::~QVariant((QVariant *)&local_68);
                    /* try { // try from 00606e90 to 00606e93 has its CatchHandler @ 00607418 */
      QVariant::QVariant((QVariant *)&local_68,aQStack_c8);
                    /* try { // try from 00606e98 to 00606e9b has its CatchHandler @ 00607354 */
      FUN_0060cf50(pBVar1);
      puVar5 = *(undefined8 **)
                (*(long *)(param_1 + 0xe0) +
                 ((long)*(int *)(*(long *)(param_1 + 0xe0) + 8) + (long)param_2) * 8 + 0x10);
      local_48 = (undefined1 *)*puVar5;
      uVar2 = *(undefined4 *)(puVar5 + 1);
      *puVar5 = local_68;
      *(undefined4 *)(puVar5 + 1) = local_60;
      local_40 = CONCAT44(local_40._4_4_,uVar2) & 0xffffffff3fffffff;
      local_40._0_4_ =
           CONCAT13((byte)((uint)uVar2 >> 0x18) & 0x3f |
                    (*(byte *)((long)puVar5 + 0xb) >> 6 & 1) << 6 |
                    *(byte *)((long)puVar5 + 0xb) & 0x80,(undefined3)local_40);
      local_60 = (undefined4)local_40;
      local_68 = local_48;
      QVariant::~QVariant((QVariant *)&local_68);
                    /* try { // try from 00606f14 to 00606f23 has its CatchHandler @ 00607418 */
      BtConnectData::newDeviceStateChanged(param_1);
      FUN_0060cb20((QVariant *)&local_68,aQStack_c0);
      puVar3 = local_68;
                    /* try { // try from 00606f30 to 00606f33 has its CatchHandler @ 0060734c */
      FUN_0060cb20((QString *)&local_48,aQStack_b8);
                    /* try { // try from 00606f54 to 00606f57 has its CatchHandler @ 006072e4 */
      _mmi_vlog(6,"BtConnectData",0x1b8,"start disconnect scanned device: %s/%s",puVar3,local_48);
      if (local_48 != local_38) {
        operator_delete(local_48);
      }
      if (local_68 != auStack_58) {
        operator_delete(local_68);
      }
                    /* try { // try from 00606f94 to 00606fc3 has its CatchHandler @ 00607418 */
      (**(code **)(**(long **)(param_1 + 0x10) + 0x38))(auStack_a8,*(long **)(param_1 + 0x10));
      if (local_a0 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_a0);
      }
    }
    else {
                    /* try { // try from 0060703c to 0060705b has its CatchHandler @ 00607418 */
      FUN_00606338(param_1);
      if (*(int *)(*(long *)(param_1 + 0xe8) + 4) != 0) {
                    /* try { // try from 006072dc to 006072df has its CatchHandler @ 00607418 */
        FUN_00606478(param_1);
      }
      QVariant::QVariant((QVariant *)&local_68,"loading");
                    /* try { // try from 00607068 to 0060706b has its CatchHandler @ 006073e8 */
      FUN_005e9eb8((QString *)local_88,"state");
                    /* try { // try from 00607074 to 00607077 has its CatchHandler @ 006073e4 */
      puVar5 = (undefined8 *)FUN_0060d628(aQStack_c8,(QString *)local_88);
      local_48 = (undefined1 *)*puVar5;
      uVar2 = *(undefined4 *)(puVar5 + 1);
      *puVar5 = local_68;
      *(undefined4 *)(puVar5 + 1) = local_60;
      local_40 = CONCAT44(local_40._4_4_,uVar2) & 0xffffffff3fffffff;
      local_40._0_4_ =
           CONCAT13((byte)((uint)uVar2 >> 0x18) & 0x3f |
                    (*(byte *)((long)puVar5 + 0xb) >> 6 & 1) << 6 |
                    *(byte *)((long)puVar5 + 0xb) & 0x80,(undefined3)local_40);
      local_60 = (undefined4)local_40;
      local_68 = local_48;
      QString::~QString((QString *)local_88);
      QVariant::~QVariant((QVariant *)&local_68);
                    /* try { // try from 006070e8 to 006070eb has its CatchHandler @ 00607418 */
      QVariant::QVariant((QVariant *)&local_68,aQStack_c8);
                    /* try { // try from 006070f0 to 006070f3 has its CatchHandler @ 006073e0 */
      FUN_0060cf50(pBVar1);
      puVar5 = *(undefined8 **)
                (*(long *)(param_1 + 0xe0) +
                 ((long)*(int *)(*(long *)(param_1 + 0xe0) + 8) + (long)param_2) * 8 + 0x10);
      local_48 = (undefined1 *)*puVar5;
      uVar2 = *(undefined4 *)(puVar5 + 1);
      *puVar5 = local_68;
      *(undefined4 *)(puVar5 + 1) = local_60;
      local_40 = CONCAT44(local_40._4_4_,uVar2) & 0xffffffff3fffffff;
      local_40._0_4_ =
           CONCAT13((byte)((uint)uVar2 >> 0x18) & 0x3f |
                    (*(byte *)((long)puVar5 + 0xb) >> 6 & 1) << 6 |
                    *(byte *)((long)puVar5 + 0xb) & 0x80,(undefined3)local_40);
      local_60 = (undefined4)local_40;
      local_68 = local_48;
      QVariant::~QVariant((QVariant *)&local_68);
                    /* try { // try from 0060716c to 00607193 has its CatchHandler @ 00607418 */
      BtConnectData::newDeviceStateChanged(param_1);
      QString::operator=((QString *)(param_1 + 0x110),aQStack_c0);
      QString::operator=((QString *)(param_1 + 0x118),aQStack_b8);
      QTimer::start((int)*(undefined8 *)(param_1 + 0x128));
      local_28 = local_18;
      local_48 = local_38;
      uStack_20 = 0;
      local_40 = 0;
      local_38[0] = 0;
      local_18[0] = 0;
                    /* try { // try from 006071bc to 006071bf has its CatchHandler @ 006073d8 */
      FUN_005e9eb8(aQStack_98,"address");
                    /* try { // try from 006071c8 to 006071d3 has its CatchHandler @ 006073d0 */
      FUN_0060d628(aQStack_c8,aQStack_98);
      QVariant::toString();
                    /* try { // try from 006071dc to 006071df has its CatchHandler @ 006073b8 */
      FUN_0060cb20((QString *)local_88,(QVariant *)&local_68);
      std::__cxx11::string::operator=((string *)&local_48,(string *)local_88);
      if (local_88[0] != auStack_78) {
        operator_delete(local_88[0]);
      }
      QString::~QString((QString *)&local_68);
      QString::~QString(aQStack_98);
                    /* try { // try from 00607218 to 00607247 has its CatchHandler @ 006073d8 */
      FUN_0060cb20((QVariant *)&local_68,aQStack_c0);
      std::__cxx11::string::operator=((string *)&local_28,(string *)&local_68);
      if (local_68 != auStack_58) {
        operator_delete(local_68);
      }
      FUN_0060cb20((QString *)local_88,aQStack_c0);
      puVar3 = local_88[0];
                    /* try { // try from 00607254 to 00607257 has its CatchHandler @ 006073b0 */
      FUN_0060cb20((QVariant *)&local_68,aQStack_b8);
                    /* try { // try from 00607278 to 0060727b has its CatchHandler @ 00607374 */
      _mmi_vlog(6,"BtConnectData",0x1d1,"start connect scanned device: %s/%s",puVar3,local_68);
      if (local_68 != auStack_58) {
        operator_delete(local_68);
      }
      if (local_88[0] != auStack_78) {
        operator_delete(local_88[0]);
      }
                    /* try { // try from 006072bc to 006072bf has its CatchHandler @ 006073d8 */
      (**(code **)(**(long **)(param_1 + 0x10) + 0x30))
                (aQStack_98,*(long **)(param_1 + 0x10),(QString *)&local_48);
      if (local_90 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_90);
      }
      mmi::bt::BluetoothDevice::~BluetoothDevice((BluetoothDevice *)&local_48);
    }
  }
  QString::~QString((QString *)&local_b0);
  QString::~QString(aQStack_b8);
  QString::~QString(aQStack_c0);
  FUN_005c06d8(aQStack_c8);
  return;
}

