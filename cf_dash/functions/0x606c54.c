// 功能：功能未能确认；记录 BtConnectData 日志“btmanager is null”。
// rea decompile_all
// name: FUN_00606c54
// address: 0x606c54
// body: available
// range: 0x606c54-0x606c57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00606c54(BtConnectData *param_1,int param_2)

{
  BtConnectData *pBVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  QMap aQStack_c8 [8];
  QString aQStack_c0 [8];
  QString aQStack_b8 [8];
  long lStack_b0;
  undefined1 auStack_a8 [8];
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_a0;
  QString aQStack_98 [8];
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_90;
  undefined1 *apuStack_88 [2];
  undefined1 auStack_78 [16];
  undefined1 *puStack_68;
  undefined4 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 *puStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined1 *puStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [24];
  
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
  FUN_005e9eb8((QString *)&puStack_48,&LAB_006dfd60);
  FUN_0060d628(aQStack_c8,(QString *)&puStack_48);
  QVariant::toString();
  QString::~QString((QString *)&puStack_48);
  FUN_005e9eb8((QString *)&puStack_48,"address");
  FUN_0060d628(aQStack_c8,(QString *)&puStack_48);
  QVariant::toString();
  QString::~QString((QString *)&puStack_48);
  FUN_005e9eb8((QString *)&puStack_48,"state");
  FUN_0060d628(aQStack_c8,(QString *)&puStack_48);
  QVariant::toString();
  QString::~QString((QString *)&puStack_48);
  iVar4 = QString::compare_helper
                    (lStack_b0 + *(long *)(lStack_b0 + 0x10),*(undefined4 *)(lStack_b0 + 4),
                     "loading",0xffffffff,1);
  if (iVar4 == 0) {
    _mmi_vlog(6,"BtConnectData",0x1af,"loading state, do nothing");
  }
  else {
    iVar4 = QString::compare_helper
                      (lStack_b0 + *(long *)(lStack_b0 + 0x10),*(undefined4 *)(lStack_b0 + 4),
                       &DAT_006dfbd0,0xffffffff,1);
    if (iVar4 == 0) {
      QVariant::QVariant((QVariant *)&puStack_68,"loading");
      FUN_005e9eb8((QString *)apuStack_88,"state");
      puVar5 = (undefined8 *)FUN_0060d628(aQStack_c8,(QString *)apuStack_88);
      puStack_48 = (undefined1 *)*puVar5;
      uVar2 = *(undefined4 *)(puVar5 + 1);
      *puVar5 = puStack_68;
      *(undefined4 *)(puVar5 + 1) = uStack_60;
      uStack_40 = CONCAT44(uStack_40._4_4_,uVar2) & 0xffffffff3fffffff;
      uStack_40._0_4_ =
           CONCAT13((byte)((uint)uVar2 >> 0x18) & 0x3f |
                    (*(byte *)((long)puVar5 + 0xb) >> 6 & 1) << 6 |
                    *(byte *)((long)puVar5 + 0xb) & 0x80,(undefined3)uStack_40);
      uStack_60 = (undefined4)uStack_40;
      puStack_68 = puStack_48;
      QString::~QString((QString *)apuStack_88);
      QVariant::~QVariant((QVariant *)&puStack_68);
      QVariant::QVariant((QVariant *)&puStack_68,aQStack_c8);
      FUN_0060cf50(pBVar1);
      puVar5 = *(undefined8 **)
                (*(long *)(param_1 + 0xe0) +
                 ((long)*(int *)(*(long *)(param_1 + 0xe0) + 8) + (long)param_2) * 8 + 0x10);
      puStack_48 = (undefined1 *)*puVar5;
      uVar2 = *(undefined4 *)(puVar5 + 1);
      *puVar5 = puStack_68;
      *(undefined4 *)(puVar5 + 1) = uStack_60;
      uStack_40 = CONCAT44(uStack_40._4_4_,uVar2) & 0xffffffff3fffffff;
      uStack_40._0_4_ =
           CONCAT13((byte)((uint)uVar2 >> 0x18) & 0x3f |
                    (*(byte *)((long)puVar5 + 0xb) >> 6 & 1) << 6 |
                    *(byte *)((long)puVar5 + 0xb) & 0x80,(undefined3)uStack_40);
      uStack_60 = (undefined4)uStack_40;
      puStack_68 = puStack_48;
      QVariant::~QVariant((QVariant *)&puStack_68);
      BtConnectData::newDeviceStateChanged(param_1);
      FUN_0060cb20((QVariant *)&puStack_68,aQStack_c0);
      puVar3 = puStack_68;
      FUN_0060cb20((QString *)&puStack_48,aQStack_b8);
      _mmi_vlog(6,"BtConnectData",0x1b8,"start disconnect scanned device: %s/%s",puVar3,puStack_48);
      if (puStack_48 != auStack_38) {
        operator_delete(puStack_48);
      }
      if (puStack_68 != auStack_58) {
        operator_delete(puStack_68);
      }
      (**(code **)(**(long **)(param_1 + 0x10) + 0x38))(auStack_a8,*(long **)(param_1 + 0x10));
      if (p_Stack_a0 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_a0);
      }
    }
    else {
      FUN_00606338(param_1);
      if (*(int *)(*(long *)(param_1 + 0xe8) + 4) != 0) {
        FUN_00606478(param_1);
      }
      QVariant::QVariant((QVariant *)&puStack_68,"loading");
      FUN_005e9eb8((QString *)apuStack_88,"state");
      puVar5 = (undefined8 *)FUN_0060d628(aQStack_c8,(QString *)apuStack_88);
      puStack_48 = (undefined1 *)*puVar5;
      uVar2 = *(undefined4 *)(puVar5 + 1);
      *puVar5 = puStack_68;
      *(undefined4 *)(puVar5 + 1) = uStack_60;
      uStack_40 = CONCAT44(uStack_40._4_4_,uVar2) & 0xffffffff3fffffff;
      uStack_40._0_4_ =
           CONCAT13((byte)((uint)uVar2 >> 0x18) & 0x3f |
                    (*(byte *)((long)puVar5 + 0xb) >> 6 & 1) << 6 |
                    *(byte *)((long)puVar5 + 0xb) & 0x80,(undefined3)uStack_40);
      uStack_60 = (undefined4)uStack_40;
      puStack_68 = puStack_48;
      QString::~QString((QString *)apuStack_88);
      QVariant::~QVariant((QVariant *)&puStack_68);
      QVariant::QVariant((QVariant *)&puStack_68,aQStack_c8);
      FUN_0060cf50(pBVar1);
      puVar5 = *(undefined8 **)
                (*(long *)(param_1 + 0xe0) +
                 ((long)*(int *)(*(long *)(param_1 + 0xe0) + 8) + (long)param_2) * 8 + 0x10);
      puStack_48 = (undefined1 *)*puVar5;
      uVar2 = *(undefined4 *)(puVar5 + 1);
      *puVar5 = puStack_68;
      *(undefined4 *)(puVar5 + 1) = uStack_60;
      uStack_40 = CONCAT44(uStack_40._4_4_,uVar2) & 0xffffffff3fffffff;
      uStack_40._0_4_ =
           CONCAT13((byte)((uint)uVar2 >> 0x18) & 0x3f |
                    (*(byte *)((long)puVar5 + 0xb) >> 6 & 1) << 6 |
                    *(byte *)((long)puVar5 + 0xb) & 0x80,(undefined3)uStack_40);
      uStack_60 = (undefined4)uStack_40;
      puStack_68 = puStack_48;
      QVariant::~QVariant((QVariant *)&puStack_68);
      BtConnectData::newDeviceStateChanged(param_1);
      QString::operator=((QString *)(param_1 + 0x110),aQStack_c0);
      QString::operator=((QString *)(param_1 + 0x118),aQStack_b8);
      QTimer::start((int)*(undefined8 *)(param_1 + 0x128));
      puStack_28 = auStack_18;
      puStack_48 = auStack_38;
      uStack_20 = 0;
      uStack_40 = 0;
      auStack_38[0] = 0;
      auStack_18[0] = 0;
      FUN_005e9eb8(aQStack_98,"address");
      FUN_0060d628(aQStack_c8,aQStack_98);
      QVariant::toString();
      FUN_0060cb20((QString *)apuStack_88,(QVariant *)&puStack_68);
      std::__cxx11::string::operator=((string *)&puStack_48,(string *)apuStack_88);
      if (apuStack_88[0] != auStack_78) {
        operator_delete(apuStack_88[0]);
      }
      QString::~QString((QString *)&puStack_68);
      QString::~QString(aQStack_98);
      FUN_0060cb20((QVariant *)&puStack_68,aQStack_c0);
      std::__cxx11::string::operator=((string *)&puStack_28,(string *)&puStack_68);
      if (puStack_68 != auStack_58) {
        operator_delete(puStack_68);
      }
      FUN_0060cb20((QString *)apuStack_88,aQStack_c0);
      puVar3 = apuStack_88[0];
      FUN_0060cb20((QVariant *)&puStack_68,aQStack_b8);
      _mmi_vlog(6,"BtConnectData",0x1d1,"start connect scanned device: %s/%s",puVar3,puStack_68);
      if (puStack_68 != auStack_58) {
        operator_delete(puStack_68);
      }
      if (apuStack_88[0] != auStack_78) {
        operator_delete(apuStack_88[0]);
      }
      (**(code **)(**(long **)(param_1 + 0x10) + 0x30))
                (aQStack_98,*(long **)(param_1 + 0x10),(QString *)&puStack_48);
      if (p_Stack_90 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_90);
      }
      mmi::bt::BluetoothDevice::~BluetoothDevice((BluetoothDevice *)&puStack_48);
    }
  }
  QString::~QString((QString *)&lStack_b0);
  QString::~QString(aQStack_b8);
  QString::~QString(aQStack_c0);
  FUN_005c06d8(aQStack_c8);
  return;
}

