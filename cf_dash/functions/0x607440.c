// 功能：功能未能确认；记录 BtConnectData 日志“btmanager is null”。
// rea decompile_all
// name: FUN_00607440
// address: 0x607440
// body: available
// range: 0x607440-0x607acb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00607440(BtConnectData *param_1,int param_2)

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
    _mmi_vlog(4,"BtConnectData",0x1d7,"btmanager is null");
    return;
  }
  if ((param_2 < 0) ||
     (*(int *)(*(long *)(param_1 + 0xd8) + 0xc) - *(int *)(*(long *)(param_1 + 0xd8) + 8) <= param_2
     )) {
    _mmi_vlog(4,"BtConnectData",0x1db,"Invalid index %d for m_pairedList (size: %d)",param_2);
    return;
  }
  pBVar1 = param_1 + 0xd8;
  FUN_0060cf50(pBVar1);
  QVariant::toMap();
                    /* try { // try from 00607500 to 00607503 has its CatchHandler @ 00607c20 */
  FUN_005e9eb8((QString *)&local_48,&LAB_006dfd60);
                    /* try { // try from 0060750c to 0060751b has its CatchHandler @ 00607c08 */
  FUN_0060d628(aQStack_c8,(QString *)&local_48);
  QVariant::toString();
  QString::~QString((QString *)&local_48);
                    /* try { // try from 00607530 to 00607533 has its CatchHandler @ 00607c18 */
  FUN_005e9eb8((QString *)&local_48,"address");
                    /* try { // try from 0060753c to 0060754b has its CatchHandler @ 00607bd8 */
  FUN_0060d628(aQStack_c8,(QString *)&local_48);
  QVariant::toString();
  QString::~QString((QString *)&local_48);
                    /* try { // try from 00607564 to 00607567 has its CatchHandler @ 00607be8 */
  FUN_005e9eb8((QString *)&local_48,"state");
                    /* try { // try from 00607570 to 0060757f has its CatchHandler @ 00607bf0 */
  FUN_0060d628(aQStack_c8,(QString *)&local_48);
  QVariant::toString();
  QString::~QString((QString *)&local_48);
                    /* try { // try from 006075ac to 006075eb has its CatchHandler @ 00607c00 */
  iVar4 = QString::compare_helper
                    (local_b0 + *(long *)(local_b0 + 0x10),*(undefined4 *)(local_b0 + 4),"loading",
                     0xffffffff,1);
  if (iVar4 == 0) {
                    /* try { // try from 006077a8 to 006077ab has its CatchHandler @ 00607c00 */
    _mmi_vlog(6,"BtConnectData",0x1e5,"loading state, do nothing");
  }
  else {
    iVar4 = QString::compare_helper
                      (local_b0 + *(long *)(local_b0 + 0x10),*(undefined4 *)(local_b0 + 4),
                       &DAT_006dfbd0,0xffffffff,1);
    if (iVar4 == 0) {
      QVariant::QVariant((QVariant *)&local_68,"loading");
                    /* try { // try from 006075f8 to 006075fb has its CatchHandler @ 00607bd4 */
      FUN_005e9eb8((QString *)local_88,"state");
                    /* try { // try from 00607604 to 00607607 has its CatchHandler @ 00607b4c */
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
                    /* try { // try from 00607678 to 0060767b has its CatchHandler @ 00607c00 */
      QVariant::QVariant((QVariant *)&local_68,aQStack_c8);
                    /* try { // try from 00607680 to 00607683 has its CatchHandler @ 00607b3c */
      FUN_0060cf50(pBVar1);
      puVar5 = *(undefined8 **)
                (*(long *)(param_1 + 0xd8) +
                 ((long)*(int *)(*(long *)(param_1 + 0xd8) + 8) + (long)param_2) * 8 + 0x10);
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
                    /* try { // try from 006076fc to 0060772f has its CatchHandler @ 00607c00 */
      BtConnectData::pairedDeviceStateChanged(param_1);
      (**(code **)(**(long **)(param_1 + 0x10) + 0x38))(auStack_a8,*(long **)(param_1 + 0x10));
      if (local_a0 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_a0);
      }
      FUN_0060cb20((QVariant *)&local_68,aQStack_c0);
      puVar3 = local_68;
                    /* try { // try from 0060773c to 0060773f has its CatchHandler @ 00607acc */
      FUN_0060cb20((QString *)&local_48,aQStack_b8);
                    /* try { // try from 00607760 to 00607763 has its CatchHandler @ 00607b1c */
      _mmi_vlog(6,"BtConnectData",0x1ef,"start disconnect paired device: %s/%s",puVar3,local_48);
      if (local_48 != local_38) {
        operator_delete(local_48);
      }
      if (local_68 != auStack_58) {
        operator_delete(local_68);
      }
    }
    else {
                    /* try { // try from 00607824 to 00607843 has its CatchHandler @ 00607c00 */
      FUN_00606338(param_1);
      if (*(int *)(*(long *)(param_1 + 0xe8) + 4) != 0) {
                    /* try { // try from 00607ac4 to 00607ac7 has its CatchHandler @ 00607c00 */
        FUN_00606478(param_1);
      }
      QVariant::QVariant((QVariant *)&local_68,"loading");
                    /* try { // try from 00607850 to 00607853 has its CatchHandler @ 00607bd0 */
      FUN_005e9eb8((QString *)local_88,"state");
                    /* try { // try from 0060785c to 0060785f has its CatchHandler @ 00607bcc */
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
                    /* try { // try from 006078d0 to 006078d3 has its CatchHandler @ 00607c00 */
      QVariant::QVariant((QVariant *)&local_68,aQStack_c8);
                    /* try { // try from 006078d8 to 006078db has its CatchHandler @ 00607bc8 */
      FUN_0060cf50(pBVar1);
      puVar5 = *(undefined8 **)
                (*(long *)(param_1 + 0xd8) +
                 ((long)*(int *)(*(long *)(param_1 + 0xd8) + 8) + (long)param_2) * 8 + 0x10);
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
                    /* try { // try from 00607954 to 0060797b has its CatchHandler @ 00607c00 */
      BtConnectData::pairedDeviceStateChanged(param_1);
      QString::operator=((QString *)(param_1 + 0x110),aQStack_c0);
      QString::operator=((QString *)(param_1 + 0x118),aQStack_b8);
      QTimer::start((int)*(undefined8 *)(param_1 + 0x128));
      local_28 = local_18;
      local_48 = local_38;
      uStack_20 = 0;
      local_40 = 0;
      local_38[0] = 0;
      local_18[0] = 0;
                    /* try { // try from 006079a4 to 006079a7 has its CatchHandler @ 00607bc0 */
      FUN_005e9eb8(aQStack_98,"address");
                    /* try { // try from 006079b0 to 006079bb has its CatchHandler @ 00607bb8 */
      FUN_0060d628(aQStack_c8,aQStack_98);
      QVariant::toString();
                    /* try { // try from 006079c4 to 006079c7 has its CatchHandler @ 00607ba0 */
      FUN_0060cb20((QString *)local_88,(QVariant *)&local_68);
      std::__cxx11::string::operator=((string *)&local_48,(string *)local_88);
      if (local_88[0] != auStack_78) {
        operator_delete(local_88[0]);
      }
      QString::~QString((QString *)&local_68);
      QString::~QString(aQStack_98);
                    /* try { // try from 00607a00 to 00607a2f has its CatchHandler @ 00607bc0 */
      FUN_0060cb20((QVariant *)&local_68,aQStack_c0);
      std::__cxx11::string::operator=((string *)&local_28,(string *)&local_68);
      if (local_68 != auStack_58) {
        operator_delete(local_68);
      }
      FUN_0060cb20((QString *)local_88,aQStack_c0);
      puVar3 = local_88[0];
                    /* try { // try from 00607a3c to 00607a3f has its CatchHandler @ 00607b98 */
      FUN_0060cb20((QVariant *)&local_68,aQStack_b8);
                    /* try { // try from 00607a60 to 00607a63 has its CatchHandler @ 00607b5c */
      _mmi_vlog(6,"BtConnectData",0x205,"start connect paired device: %s/%s",puVar3,local_68);
      if (local_68 != auStack_58) {
        operator_delete(local_68);
      }
      if (local_88[0] != auStack_78) {
        operator_delete(local_88[0]);
      }
                    /* try { // try from 00607aa4 to 00607aa7 has its CatchHandler @ 00607bc0 */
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

