// 功能：功能未能确认；记录 BtConnectData 日志“no connected device”。
// rea decompile_all
// name: FUN_00606478
// address: 0x606478
// body: available
// range: 0x606478-0x606b17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00606478(BtConnectData *param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  int *local_58;
  QMap aQStack_50 [8];
  undefined8 local_48;
  undefined8 *local_40;
  undefined4 local_38;
  undefined8 *local_30;
  undefined4 local_28;
  undefined8 *local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined8 auStack_10 [2];
  
  if (*(long *)(param_1 + 0x10) == 0) {
    return;
  }
  local_58 = *(int **)(param_1 + 0xf0);
  if (*local_58 + 1U < 2) {
    iVar5 = local_58[1];
  }
  else {
    do {
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_58,0x10);
      if (bVar3) {
        *local_58 = *local_58 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    iVar5 = local_58[1];
  }
  if (iVar5 == 0) {
                    /* try { // try from 006064e0 to 0060651b has its CatchHandler @ 00606b4c */
    _mmi_vlog(6,"BtConnectData",0x275,"no connected device");
    QString::~QString((QString *)&local_58);
    return;
  }
  FUN_0060cb20((QString *)&local_20,(QString *)&local_58);
                    /* try { // try from 00606538 to 0060653b has its CatchHandler @ 00606b54 */
  _mmi_vlog(6,"BtConnectData",0x279,"start disconnect device: %s",local_20);
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
                    /* try { // try from 00606564 to 00606583 has its CatchHandler @ 00606b4c */
  (**(code **)(**(long **)(param_1 + 0x10) + 0x38))((QString *)&local_20,*(long **)(param_1 + 0x10))
  ;
  if ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)CONCAT44(uStack_14,local_18) !=
      (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
              ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)CONCAT44(uStack_14,local_18));
  }
  FUN_005e9eb8((QString *)&local_20,"");
                    /* try { // try from 0060658c to 0060658f has its CatchHandler @ 00606b74 */
  FUN_00602b48(param_1,(QString *)&local_20);
  QString::~QString((QString *)&local_20);
                    /* try { // try from 006065a0 to 0060667f has its CatchHandler @ 00606b4c */
  FUN_00602c08(param_1,0xffffffff);
  puVar7 = *(undefined8 **)(param_1 + 0xf0);
  if (puVar7 != &QArrayData::shared_null) {
    *(undefined8 **)(param_1 + 0xf0) = &QArrayData::shared_null;
    local_20 = puVar7;
    QString::~QString((QString *)&local_20);
  }
  if (*(int *)(*(long *)(param_1 + 0xd8) + 0xc) == *(int *)(*(long *)(param_1 + 0xd8) + 8)) {
    if (*(int *)(*(long *)(param_1 + 0xe0) + 0xc) == *(int *)(*(long *)(param_1 + 0xe0) + 8))
    goto LAB_00606850;
  }
  else {
    FUN_0060cf50(param_1 + 0xd8);
    puVar7 = (undefined8 *)
             (*(long *)(param_1 + 0xd8) + 0x10 + (long)*(int *)(*(long *)(param_1 + 0xd8) + 8) * 8);
    FUN_0060cf50(param_1 + 0xd8);
    puVar1 = (undefined8 *)
             (*(long *)(param_1 + 0xd8) + 0x10 + (long)*(int *)(*(long *)(param_1 + 0xd8) + 0xc) * 8
             );
    if (puVar7 != puVar1) {
      do {
        while( true ) {
          puVar8 = (undefined8 *)*puVar7;
          QVariant::toMap();
                    /* try { // try from 0060693c to 0060693f has its CatchHandler @ 00606c10 */
          local_48 = QString::fromAscii_helper("address",7);
                    /* try { // try from 0060694c to 0060694f has its CatchHandler @ 00606c0c */
          FUN_0060d628(aQStack_50,(QString *)&local_48);
                    /* try { // try from 00606954 to 00606957 has its CatchHandler @ 00606bfc */
          QVariant::toString();
          cVar4 = operator==((QString *)&local_40,(QString *)&local_58);
          if (cVar4 != '\0') break;
          QString::~QString((QString *)&local_40);
          QString::~QString((QString *)&local_48);
LAB_0060690c:
          FUN_005c06d8(aQStack_50);
          puVar7 = puVar7 + 1;
          if (puVar1 == puVar7) goto LAB_00606afc;
        }
                    /* try { // try from 0060697c to 0060697f has its CatchHandler @ 00606bf0 */
        FUN_005e9eb8((QString *)&local_30,"state");
                    /* try { // try from 00606988 to 0060698b has its CatchHandler @ 00606bec */
        FUN_0060d628(aQStack_50,(QString *)&local_30);
                    /* try { // try from 00606990 to 00606993 has its CatchHandler @ 00606be0 */
        QVariant::toString();
                    /* try { // try from 006069b4 to 006069b7 has its CatchHandler @ 00606bb0 */
        iVar5 = QString::compare_helper
                          ((long)local_20 + local_20[2],*(undefined4 *)((long)local_20 + 4),
                           &DAT_006dfbd0,0xffffffff,1);
        QString::~QString((QString *)&local_20);
        QString::~QString((QString *)&local_30);
        QString::~QString((QString *)&local_40);
        QString::~QString((QString *)&local_48);
        if (iVar5 != 0) goto LAB_0060690c;
                    /* try { // try from 006069f4 to 006069f7 has its CatchHandler @ 00606ba8 */
        QVariant::QVariant((QVariant *)&local_30,"fail");
                    /* try { // try from 00606a00 to 00606a03 has its CatchHandler @ 00606ba0 */
        local_40 = (undefined8 *)QString::fromAscii_helper("state",5);
                    /* try { // try from 00606a10 to 00606a13 has its CatchHandler @ 00606b84 */
        puVar6 = (undefined8 *)FUN_0060d628(aQStack_50,(QString *)&local_40);
        local_20 = (undefined8 *)*puVar6;
        uVar2 = *(uint *)(puVar6 + 1);
        *puVar6 = local_30;
        *(undefined4 *)(puVar6 + 1) = local_28;
        local_18._0_3_ = (undefined3)(uVar2 & 0x3fffffff);
        local_18 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) |
                            (*(byte *)((long)puVar6 + 0xb) >> 6 & 1) << 6 |
                            *(byte *)((long)puVar6 + 0xb) & 0x80,(undefined3)local_18);
        local_28 = local_18;
        local_30 = local_20;
        QString::~QString((QString *)&local_40);
        QVariant::~QVariant((QVariant *)&local_30);
                    /* try { // try from 00606a84 to 00606a87 has its CatchHandler @ 00606ba8 */
        QVariant::QVariant((QVariant *)&local_40,aQStack_50);
        local_20 = (undefined8 *)*puVar8;
        puVar7 = puVar7 + 1;
        uVar2 = *(uint *)(puVar8 + 1);
        *puVar8 = local_40;
        *(undefined4 *)(puVar8 + 1) = local_38;
        local_18._0_3_ = (undefined3)(uVar2 & 0x3fffffff);
        local_18 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) |
                            (*(byte *)((long)puVar8 + 0xb) >> 6 & 1) << 6 |
                            *(byte *)((long)puVar8 + 0xb) & 0x80,(undefined3)local_18);
        local_38 = local_18;
        local_40 = local_20;
        QVariant::~QVariant((QVariant *)&local_40);
        FUN_005c06d8(aQStack_50);
      } while (puVar1 != puVar7);
    }
LAB_00606afc:
                    /* try { // try from 00606b00 to 00606b03 has its CatchHandler @ 00606b4c */
    BtConnectData::pairedDeviceStateChanged(param_1);
    if (*(int *)(*(long *)(param_1 + 0xe0) + 0xc) == *(int *)(*(long *)(param_1 + 0xe0) + 8))
    goto LAB_00606850;
  }
  FUN_0060cf50(param_1 + 0xe0);
  puVar7 = (undefined8 *)
           (*(long *)(param_1 + 0xe0) + 0x10 + (long)*(int *)(*(long *)(param_1 + 0xe0) + 8) * 8);
  FUN_0060cf50(param_1 + 0xe0);
  puVar1 = (undefined8 *)
           (*(long *)(param_1 + 0xe0) + 0x10 + (long)*(int *)(*(long *)(param_1 + 0xe0) + 0xc) * 8);
  if (puVar7 != puVar1) {
    do {
      while( true ) {
        puVar8 = (undefined8 *)*puVar7;
        QVariant::toMap();
                    /* try { // try from 00606688 to 0060668b has its CatchHandler @ 00606b18 */
        local_48 = QString::fromAscii_helper("address",7);
                    /* try { // try from 00606698 to 0060669b has its CatchHandler @ 00606c50 */
        FUN_0060d628(aQStack_50,(QString *)&local_48);
                    /* try { // try from 006066a0 to 006066a3 has its CatchHandler @ 00606c4c */
        QVariant::toString();
        cVar4 = operator==((QString *)&local_40,(QString *)&local_58);
        if (cVar4 != '\0') break;
        QString::~QString((QString *)&local_40);
        QString::~QString((QString *)&local_48);
LAB_00606658:
        FUN_005c06d8(aQStack_50);
        puVar7 = puVar7 + 1;
        if (puVar1 == puVar7) goto LAB_00606848;
      }
                    /* try { // try from 006066c8 to 006066cb has its CatchHandler @ 00606c48 */
      FUN_005e9eb8((QString *)&local_30,"state");
                    /* try { // try from 006066d4 to 006066d7 has its CatchHandler @ 00606c44 */
      FUN_0060d628(aQStack_50,(QString *)&local_30);
                    /* try { // try from 006066dc to 006066df has its CatchHandler @ 00606c40 */
      QVariant::toString();
                    /* try { // try from 00606700 to 00606703 has its CatchHandler @ 00606c3c */
      iVar5 = QString::compare_helper
                        ((long)local_20 + local_20[2],*(undefined4 *)((long)local_20 + 4),
                         &DAT_006dfbd0,0xffffffff,1);
      QString::~QString((QString *)&local_20);
      QString::~QString((QString *)&local_30);
      QString::~QString((QString *)&local_40);
      QString::~QString((QString *)&local_48);
      if (iVar5 != 0) goto LAB_00606658;
                    /* try { // try from 00606740 to 00606743 has its CatchHandler @ 00606c38 */
      QVariant::QVariant((QVariant *)&local_30,"fail");
                    /* try { // try from 0060674c to 0060674f has its CatchHandler @ 00606c30 */
      local_40 = (undefined8 *)QString::fromAscii_helper("state",5);
                    /* try { // try from 0060675c to 0060675f has its CatchHandler @ 00606c14 */
      puVar6 = (undefined8 *)FUN_0060d628(aQStack_50,(QString *)&local_40);
      local_20 = (undefined8 *)*puVar6;
      uVar2 = *(uint *)(puVar6 + 1);
      *puVar6 = local_30;
      *(undefined4 *)(puVar6 + 1) = local_28;
      local_18._0_3_ = (undefined3)(uVar2 & 0x3fffffff);
      local_18 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) |
                          (*(byte *)((long)puVar6 + 0xb) >> 6 & 1) << 6 |
                          *(byte *)((long)puVar6 + 0xb) & 0x80,(undefined3)local_18);
      local_28 = local_18;
      local_30 = local_20;
      QString::~QString((QString *)&local_40);
      QVariant::~QVariant((QVariant *)&local_30);
                    /* try { // try from 006067d0 to 006067d3 has its CatchHandler @ 00606c38 */
      QVariant::QVariant((QVariant *)&local_30,aQStack_50);
      local_20 = (undefined8 *)*puVar8;
      puVar7 = puVar7 + 1;
      uVar2 = *(uint *)(puVar8 + 1);
      *puVar8 = local_30;
      *(undefined4 *)(puVar8 + 1) = local_28;
      local_18._0_3_ = (undefined3)(uVar2 & 0x3fffffff);
      local_18 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) |
                          (*(byte *)((long)puVar8 + 0xb) >> 6 & 1) << 6 |
                          *(byte *)((long)puVar8 + 0xb) & 0x80,(undefined3)local_18);
      local_28 = local_18;
      local_30 = local_20;
      QVariant::~QVariant((QVariant *)&local_30);
      FUN_005c06d8(aQStack_50);
    } while (puVar1 != puVar7);
  }
LAB_00606848:
                    /* try { // try from 0060684c to 00606933 has its CatchHandler @ 00606b4c */
  BtConnectData::newDeviceStateChanged(param_1);
LAB_00606850:
  QString::~QString((QString *)&local_58);
  return;
}

