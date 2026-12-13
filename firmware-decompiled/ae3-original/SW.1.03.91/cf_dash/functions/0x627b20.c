// 功能：功能未能确认；可见对 QString::fromUtf8_helper、QString 的调用。
// rea decompile_all
// name: FUN_00627b20
// address: 0x627b20
// body: available
// range: 0x627b20-0x627fdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00627b20(long param_1,undefined8 *param_2)

{
  char cVar1;
  bool bVar2;
  undefined *puVar3;
  QArrayData *pQVar4;
  int iVar5;
  size_t sVar6;
  undefined *puVar7;
  QArrayData *local_78;
  QArrayData *local_70;
  QArrayData *local_68;
  QArrayData *local_60;
  QArrayData *local_58;
  QArrayData *local_50;
  QArrayData *local_48;
  QArrayData *local_40;
  QArrayData *local_38;
  QArrayData *local_30;
  QArrayData *local_28;
  QArrayData *local_20 [2];
  QArrayData aQStack_10 [16];
  
  if (*(long *)(param_1 + 0x270) != 0) {
    (**(code **)(**(long **)(param_1 + 0x68) + 0x18))(*(long **)(param_1 + 0x68));
    (**(code **)(**(long **)(param_1 + 0x68) + 0x40))
              (*(long **)(param_1 + 0x68),*(undefined4 *)((long)param_2 + 0x14));
    _mmi_vlog(6,"Notifidata",0x3c4,"Previous maintenance popup (timestamp=%llu) marked as handled",
              *(undefined8 *)(param_1 + 0x270));
  }
  *(undefined8 *)(param_1 + 0x270) = *param_2;
  *(undefined4 *)(param_1 + 0x2b0) = *(undefined4 *)((long)param_2 + 0x14);
  local_78 = (QArrayData *)&QArrayData::shared_null;
  local_70 = (QArrayData *)&QArrayData::shared_null;
  local_68 = (QArrayData *)&QArrayData::shared_null;
  iVar5 = *(int *)((long)param_2 + 0x14);
  if (iVar5 == 0x2b) {
    QString::fromUtf8_helper(&DAT_006dafc8,0xc);
    pQVar4 = local_78;
    local_78 = local_60;
    local_60 = pQVar4;
    QString::~QString((QString *)&local_60);
    QString::fromUtf8_helper(&DAT_006e2a90,0x6c);
    pQVar4 = local_70;
    local_70 = local_58;
    local_58 = pQVar4;
    QString::~QString((QString *)&local_58);
    QString::fromUtf8_helper(&DAT_006e2b00,0x50);
    pQVar4 = local_68;
    local_68 = local_50;
    local_50 = pQVar4;
    QString::~QString((QString *)&local_50);
    puVar3 = Notify_Miantenance_BOOL;
    local_20[0] = aQStack_10;
    puVar7 = (undefined *)0xffffffffffffffff;
    if (Notify_Miantenance_BOOL != (undefined *)0x0) {
      sVar6 = strlen(Notify_Miantenance_BOOL);
      puVar7 = puVar3 + sVar6;
    }
    FUN_006264a8((string *)local_20,puVar3,puVar7);
                    /* try { // try from 00627de8 to 00627deb has its CatchHandler @ 00627fe0 */
    iVar5 = mmi::utils::MmiStorage::setBool((string *)local_20,false);
    if (local_20[0] != aQStack_10) {
      operator_delete(local_20[0]);
    }
    if (iVar5 == 0) {
                    /* try { // try from 00627e2c to 00627fc3 has its CatchHandler @ 00628028 */
      _mmi_vlog(6,"Notifidata",0x3d0,"SET m_maintanenceBool_Miles_set= false  manitence is showed");
    }
    else {
      _mmi_vlog(6,"Notifidata",0x3d2,
                "Save m_maintanenceBool_Miles_set= false   manitence is showed  erroe");
    }
  }
  else if (iVar5 == 0x2c) {
    QString::fromUtf8_helper(&DAT_006dafc8,0xc);
    pQVar4 = local_78;
    local_78 = local_48;
    local_48 = pQVar4;
    QString::~QString((QString *)&local_48);
    QString::fromUtf8_helper(&DAT_006e2be0,0x69);
    pQVar4 = local_70;
    local_70 = local_40;
    local_40 = pQVar4;
    QString::~QString((QString *)&local_40);
    QString::fromUtf8_helper(&DAT_006e2b00,0x50);
    pQVar4 = local_68;
    local_68 = local_38;
    local_38 = pQVar4;
    QString::~QString((QString *)&local_38);
  }
  else if (iVar5 == 0x2d) {
    QString::fromUtf8_helper(&DAT_006e2c50,0x12);
    pQVar4 = local_78;
    local_78 = local_30;
    local_30 = pQVar4;
    QString::~QString((QString *)&local_30);
    QString::fromUtf8_helper(&DAT_006e2c68,0x6c);
    pQVar4 = local_70;
    local_70 = local_28;
    local_28 = pQVar4;
    QString::~QString((QString *)&local_28);
    QString::fromUtf8_helper("",0);
    pQVar4 = local_68;
    local_68 = local_20[0];
    local_20[0] = pQVar4;
    QString::~QString((QString *)local_20);
  }
                    /* try { // try from 00627be0 to 00627ddf has its CatchHandler @ 00628028 */
  FUN_00626dc0(param_1,&local_78);
  FUN_00626e20(param_1,&local_70);
  FUN_00626e80(param_1,&local_68);
  if (*(int *)local_68 == 0) {
LAB_00627c98:
    QArrayData::deallocate(local_68,2,8);
    iVar5 = *(int *)local_70;
    if (iVar5 != 0) goto LAB_00627c3c;
LAB_00627cb0:
    QArrayData::deallocate(local_70,2,8);
    iVar5 = *(int *)local_78;
  }
  else {
    if (*(int *)local_68 != -1) {
      do {
        iVar5 = *(int *)local_68;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_68,0x10);
        if (bVar2) {
          *(int *)local_68 = iVar5 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar5 + -1 == 0) goto LAB_00627c98;
    }
    iVar5 = *(int *)local_70;
    if (iVar5 == 0) goto LAB_00627cb0;
LAB_00627c3c:
    if (iVar5 != -1) {
      do {
        iVar5 = *(int *)local_70;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_70,0x10);
        if (bVar2) {
          *(int *)local_70 = iVar5 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar5 + -1 == 0) goto LAB_00627cb0;
    }
    iVar5 = *(int *)local_78;
  }
  if (iVar5 == 0) {
LAB_00627cc8:
    QArrayData::deallocate(local_78,2,8);
    return;
  }
  if (iVar5 != -1) {
    do {
      iVar5 = *(int *)local_78;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_78,0x10);
      if (bVar2) {
        *(int *)local_78 = iVar5 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar5 + -1 == 0) goto LAB_00627cc8;
  }
  return;
}

