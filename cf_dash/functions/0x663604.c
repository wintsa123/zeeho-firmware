// 功能：功能未能确认；可见对 SystemInfoPage::requestScrollToIndex、QMessageLogger::debug 的调用。
// rea decompile_all
// name: FUN_00663604
// address: 0x663604
// body: available
// range: 0x663604-0x663c37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00663604(SystemInfoPage *param_1,byte param_2,char param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  QTextStream *pQVar5;
  QArrayData *this;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  void *pvVar9;
  QTextStream *local_60;
  QArrayData *local_58;
  QArrayData *local_50;
  char *pcStack_48;
  char *local_40;
  char *pcStack_38;
  undefined8 local_30;
  char *local_28;
  char *local_20;
  char **local_18;
  char **local_10;
  undefined8 uStack_8;
  
  if (param_1[0x88] != (SystemInfoPage)0x0) {
    return 1;
  }
  if (param_3 != '\x10') {
    if (param_3 != '\x11') {
      return 1;
    }
    if (param_2 == 2) {
      local_30 = 0xffffffffffffffff;
      local_28 = (char *)0x0;
      local_20 = (char *)0x0;
      iVar7 = (**(code **)(**(long **)(param_1 + 0x28) + 0x78))
                        (*(long **)(param_1 + 0x28),&local_30);
      if (iVar7 < 1) {
        return 1;
      }
      iVar1 = *(int *)(param_1 + 0x24) + -1 + iVar7;
    }
    else {
      if (param_2 != 3) {
        return 0;
      }
      local_30 = 0xffffffffffffffff;
      local_28 = (char *)0x0;
      local_20 = (char *)0x0;
      iVar7 = (**(code **)(**(long **)(param_1 + 0x28) + 0x78))
                        (*(long **)(param_1 + 0x28),&local_30);
      if (iVar7 < 1) {
        return 1;
      }
      iVar1 = *(int *)(param_1 + 0x24) + 1;
    }
    iVar2 = 0;
    if (iVar7 != 0) {
      iVar2 = iVar1 / iVar7;
    }
    iVar1 = iVar1 - iVar2 * iVar7;
    FUN_00689f40(param_1,iVar1);
    SystemInfoPage::requestScrollToIndex(param_1,iVar1);
    return 1;
  }
  local_30 = 0xffffffffffffffff;
  local_28 = (char *)0x0;
  local_20 = (char *)0x0;
  (**(code **)(**(long **)(param_1 + 0x28) + 0x78))(*(long **)(param_1 + 0x28),&local_30);
  local_30 = 0xffffffffffffffff;
  local_28 = (char *)0x0;
  local_20 = (char *)0x0;
  uVar6 = (**(code **)(**(long **)(param_1 + 0x28) + 0x78))(*(long **)(param_1 + 0x28),&local_30);
  _mmi_vlog(3,"SystemInfoPage",0x77,"show  upcount: %d   m_currentItemIndex:%d",uVar6,
            *(undefined4 *)(param_1 + 0x24));
  local_30 = 0x7800000002;
  local_28 = "../../CfZeehoDashboard/page/settings/system/systeminfopage.cpp";
  local_20 = "keyEvent";
  local_18 = (char **)0x6d59f0;
  QMessageLogger::debug();
  pQVar5 = local_60;
                    /* try { // try from 00663734 to 00663737 has its CatchHandler @ 00663c9c */
  QString::fromUtf8_helper("show  upcount: ",0xf);
                    /* try { // try from 00663740 to 00663743 has its CatchHandler @ 00663c8c */
  QTextStream::operator<<(pQVar5,(QString *)&local_50);
  if (*(int *)local_50 == 0) {
LAB_00663770:
    QArrayData::deallocate(local_50,2,8);
  }
  else if (*(int *)local_50 != -1) {
    do {
      iVar7 = *(int *)local_50;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_50,0x10);
      if (bVar4) {
        *(int *)local_50 = iVar7 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar7 + -1 == 0) goto LAB_00663770;
  }
  if (local_60[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_60,' ');
  }
  local_50 = (QArrayData *)0xffffffffffffffff;
  pcStack_48 = (char *)0x0;
  local_40 = (char *)0x0;
                    /* try { // try from 006637a8 to 006637df has its CatchHandler @ 00663c9c */
  iVar7 = (**(code **)(**(long **)(param_1 + 0x28) + 0x78))
                    (*(long **)(param_1 + 0x28),(QString *)&local_50);
  QTextStream::operator<<(local_60,iVar7);
  if (local_60[0x20] != (QTextStream)0x0) {
                    /* try { // try from 00663908 to 00663933 has its CatchHandler @ 00663c9c */
    QTextStream::operator<<(local_60,' ');
  }
  pQVar5 = local_60;
  QString::fromUtf8_helper("m_currentItemIndex:",0x13);
                    /* try { // try from 006637e8 to 006637eb has its CatchHandler @ 00663c70 */
  QTextStream::operator<<(pQVar5,(QString *)&local_58);
  if (*(int *)local_58 == 0) {
LAB_00663818:
    QArrayData::deallocate(local_58,2,8);
  }
  else if (*(int *)local_58 != -1) {
    do {
      iVar7 = *(int *)local_58;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_58,0x10);
      if (bVar4) {
        *(int *)local_58 = iVar7 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar7 + -1 == 0) goto LAB_00663818;
  }
  if (local_60[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_60,' ');
  }
                    /* try { // try from 00663838 to 0066383b has its CatchHandler @ 00663c9c */
  QTextStream::operator<<(local_60,*(int *)(param_1 + 0x24));
  if (local_60[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_60,' ');
  }
  QDebug::~QDebug((QDebug *)&local_60);
  if (param_2 == 3) {
    local_30 = 0xffffffffffffffff;
    local_28 = (char *)0x0;
    local_20 = (char *)0x0;
    iVar7 = (**(code **)(**(long **)(param_1 + 0x28) + 0x78))(*(long **)(param_1 + 0x28),&local_30);
    if (iVar7 < 1) {
      return 1;
    }
    iVar1 = *(int *)(param_1 + 0x24) + 1;
LAB_00663b7c:
    iVar2 = 0;
    if (iVar7 != 0) {
      iVar2 = iVar1 / iVar7;
    }
    iVar1 = iVar1 - iVar2 * iVar7;
    FUN_00689f40(param_1,iVar1);
    SystemInfoPage::requestScrollToIndex(param_1,iVar1);
    return 1;
  }
  if (param_2 < 4) {
    if (param_2 != 2) {
      return 0;
    }
    local_30 = 0xffffffffffffffff;
    local_28 = (char *)0x0;
    local_20 = (char *)0x0;
    iVar7 = (**(code **)(**(long **)(param_1 + 0x28) + 0x78))(*(long **)(param_1 + 0x28),&local_30);
    if (iVar7 < 1) {
      return 1;
    }
    iVar1 = *(int *)(param_1 + 0x24) + -1 + iVar7;
    goto LAB_00663b7c;
  }
  if (param_2 != 6) {
    if (param_2 != 7) {
      return 0;
    }
    if (param_1[0x88] == (SystemInfoPage)0x0) {
      param_1[0x88] = (SystemInfoPage)0x1;
      local_30 = CONCAT71(local_30._1_7_,1);
      FUN_0068a028(param_1,&local_30);
      return 1;
    }
    return 1;
  }
  if (*(int *)(param_1 + 0x24) != 1) {
    return 1;
  }
  local_20 = "jumpToPage";
  local_30 = 0x5300000002;
  local_28 = "../../CfZeehoDashboard/base/basepage.h";
  local_18 = (char **)0x6d59f0;
  QMessageLogger::debug();
  this = local_58;
                    /* try { // try from 00663994 to 00663997 has its CatchHandler @ 00663c5c */
  QString::fromUtf8_helper("jumpToPage: type",0x10);
                    /* try { // try from 006639a0 to 006639a3 has its CatchHandler @ 00663ca4 */
  QTextStream::operator<<((QTextStream *)this,(QString *)&local_50);
  if (*(int *)local_50 == 0) {
LAB_00663c10:
    QArrayData::deallocate(local_50,2,8);
  }
  else if (*(int *)local_50 != -1) {
    do {
      iVar7 = *(int *)local_50;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_50,0x10);
      if (bVar4) {
        *(int *)local_50 = iVar7 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar7 + -1 == 0) goto LAB_00663c10;
  }
  if (*(QTextStream *)(local_58 + 0x20) != (QTextStream)0x0) {
                    /* try { // try from 00663c24 to 00663c27 has its CatchHandler @ 00663c5c */
    QTextStream::operator<<((QTextStream *)local_58,' ');
  }
  QDebug::~QDebug((QDebug *)&local_58);
  local_18 = &local_28;
  local_50 = (QArrayData *)&DAT_5b00000002;
  pcStack_48 = "../../CfZeehoDashboard/base/basepage.h";
  local_40 = "jumpToPage";
  pcStack_38 = "default";
  local_28 = (char *)((ulong)local_28 & 0xffffffff00000000);
  local_20 = (char *)0x0;
  uStack_8 = 0;
  local_10 = local_18;
                    /* try { // try from 00663a1c to 00663a1f has its CatchHandler @ 00663cb4 */
  QMessageLogger::debug();
  pQVar5 = local_60;
                    /* try { // try from 00663a30 to 00663a33 has its CatchHandler @ 00663cd4 */
  QString::fromUtf8_helper("jumpToPage: type",0x10);
                    /* try { // try from 00663a3c to 00663a3f has its CatchHandler @ 00663cbc */
  QTextStream::operator<<(pQVar5,(QString *)&local_58);
  if (*(int *)local_58 != 0) {
    if (*(int *)local_58 == -1) goto LAB_00663a6c;
    do {
      iVar7 = *(int *)local_58;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_58,0x10);
      if (bVar4) {
        *(int *)local_58 = iVar7 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar7 + -1 != 0) goto LAB_00663a6c;
  }
  QArrayData::deallocate(local_58,2,8);
LAB_00663a6c:
  if (local_60[0x20] != (QTextStream)0x0) {
                    /* try { // try from 00663c30 to 00663c33 has its CatchHandler @ 00663cd4 */
    QTextStream::operator<<(local_60,' ');
  }
  QDebug::~QDebug((QDebug *)&local_60);
                    /* try { // try from 00663a80 to 00663a93 has its CatchHandler @ 00663cb4 */
  uVar8 = FUN_005efa10();
  FUN_005ef858();
  pvVar9 = operator_new(200);
                    /* try { // try from 00663a9c to 00663a9f has its CatchHandler @ 00663c38 */
  FUN_00672d70(pvVar9,0);
                    /* try { // try from 00663ab8 to 00663abb has its CatchHandler @ 00663cb4 */
  FUN_005f07a8(uVar8,pvVar9,&local_30,0,0,0xffffffff);
  FUN_005b9fd0(&local_30,local_20);
  return 1;
}

