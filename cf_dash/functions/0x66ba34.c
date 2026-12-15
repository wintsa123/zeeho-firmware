// 功能：功能未能确认；可见对 QTimer::start、QTimer::stop 的调用。
// rea decompile_all
// name: FUN_0066ba34
// address: 0x66ba34
// body: available
// range: 0x66ba34-0x66bf9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_0066ba34(SystemVcdmPage *param_1,char param_2,char param_3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  QTextStream *pQVar6;
  int iVar7;
  undefined4 uVar8;
  QTextStream *local_50;
  QArrayData *local_48;
  QArrayData *local_40;
  QArrayData *local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 local_20;
  char *pcStack_18;
  char *local_10;
  char *local_8;
  
  if (param_1[0x88] != (SystemVcdmPage)0x0) {
    return 1;
  }
  if (param_3 == '\0' && param_2 == '\x06') {
    QTimer::start((int)*(undefined8 *)(param_1 + 0xa0));
    return 1;
  }
  if (param_3 == '@' && param_2 == '\x06') {
    QTimer::stop();
    return 1;
  }
  if (param_3 != '\x10') {
    if (param_3 != '\x11') {
      return 1;
    }
    if (param_2 == '\x02') {
      local_20 = 0xffffffffffffffff;
      pcStack_18 = (char *)0x0;
      local_10 = (char *)0x0;
      iVar7 = (**(code **)(**(long **)(param_1 + 0x28) + 0x78))
                        (*(long **)(param_1 + 0x28),&local_20);
      if (iVar7 < 1) {
        return 1;
      }
      iVar1 = *(int *)(param_1 + 0x24) + -1 + iVar7;
    }
    else {
      if (param_2 != '\x03') {
        return 0;
      }
      local_20 = 0xffffffffffffffff;
      pcStack_18 = (char *)0x0;
      local_10 = (char *)0x0;
      iVar7 = (**(code **)(**(long **)(param_1 + 0x28) + 0x78))
                        (*(long **)(param_1 + 0x28),&local_20);
      if (iVar7 < 1) {
        return 1;
      }
      iVar1 = *(int *)(param_1 + 0x24) + 1;
    }
    iVar3 = 0;
    if (iVar7 != 0) {
      iVar3 = iVar1 / iVar7;
    }
    iVar1 = iVar1 - iVar3 * iVar7;
    FUN_00689f40(param_1,iVar1);
    SystemVcdmPage::requestScrollToIndex(param_1,iVar1);
    return 1;
  }
  local_20 = 0xffffffffffffffff;
  pcStack_18 = (char *)0x0;
  local_10 = (char *)0x0;
  uVar8 = (**(code **)(**(long **)(param_1 + 0x28) + 0x78))(*(long **)(param_1 + 0x28),&local_20);
  _mmi_vlog(3,"SystemVcdmPage",0x7c,
            "show  upcount: %d   m_currentItemIndex:%d, isvalidDotVersion: %d",uVar8,
            *(undefined4 *)(param_1 + 0x24),param_1[0x89]);
  local_20 = 0x7d00000002;
  pcStack_18 = "../../CfZeehoDashboard/page/settings/system/systemVcdmpage.cpp";
  local_10 = "keyEvent";
  local_8 = "default";
  QMessageLogger::debug();
  pQVar6 = local_50;
                    /* try { // try from 0066bbf0 to 0066bbf3 has its CatchHandler @ 0066bfc4 */
  QString::fromUtf8_helper("show  upcount: ",0xf);
                    /* try { // try from 0066bbfc to 0066bbff has its CatchHandler @ 0066bfc0 */
  QTextStream::operator<<(pQVar6,(QString *)&local_38);
  if (*(int *)local_38 == 0) {
LAB_0066bdc8:
    QArrayData::deallocate(local_38,2,8);
  }
  else if (*(int *)local_38 != -1) {
    do {
      iVar7 = *(int *)local_38;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_38,0x10);
      if (bVar5) {
        *(int *)local_38 = iVar7 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar7 + -1 == 0) goto LAB_0066bdc8;
  }
  if (local_50[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_50,' ');
  }
  local_38 = (QArrayData *)0xffffffffffffffff;
  uStack_30 = 0;
  local_28 = 0;
                    /* try { // try from 0066bc54 to 0066bc8b has its CatchHandler @ 0066bfc4 */
  iVar7 = (**(code **)(**(long **)(param_1 + 0x28) + 0x78))
                    (*(long **)(param_1 + 0x28),(QString *)&local_38);
  QTextStream::operator<<(local_50,iVar7);
  if (local_50[0x20] != (QTextStream)0x0) {
                    /* try { // try from 0066be54 to 0066be9f has its CatchHandler @ 0066bfc4 */
    QTextStream::operator<<(local_50,' ');
  }
  pQVar6 = local_50;
  QString::fromUtf8_helper("m_currentItemIndex:",0x13);
                    /* try { // try from 0066bc94 to 0066bc97 has its CatchHandler @ 0066bfbc */
  QTextStream::operator<<(pQVar6,(QString *)&local_48);
  if (*(int *)local_48 == 0) {
LAB_0066be40:
    QArrayData::deallocate(local_48,2,8);
  }
  else if (*(int *)local_48 != -1) {
    do {
      iVar7 = *(int *)local_48;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_48,0x10);
      if (bVar5) {
        *(int *)local_48 = iVar7 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar7 + -1 == 0) goto LAB_0066be40;
  }
  if (local_50[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_50,' ');
  }
                    /* try { // try from 0066bcd4 to 0066bcff has its CatchHandler @ 0066bfc4 */
  QTextStream::operator<<(local_50,*(int *)(param_1 + 0x24));
  if (local_50[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_50,' ');
  }
  pQVar6 = local_50;
  QString::fromUtf8_helper("isvalidDotVersion: ",0x13);
                    /* try { // try from 0066bd08 to 0066bd0b has its CatchHandler @ 0066bfa0 */
  QTextStream::operator<<(pQVar6,(QString *)&local_40);
  if (*(int *)local_40 == 0) {
LAB_0066be28:
    QArrayData::deallocate(local_40,2,8);
  }
  else if (*(int *)local_40 != -1) {
    do {
      iVar7 = *(int *)local_40;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_40,0x10);
      if (bVar5) {
        *(int *)local_40 = iVar7 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar7 + -1 == 0) goto LAB_0066be28;
  }
  if (local_50[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_50,' ');
  }
  pcVar2 = "false";
  if (param_1[0x89] != (SystemVcdmPage)0x0) {
    pcVar2 = "true";
  }
                    /* try { // try from 0066bd60 to 0066bd63 has its CatchHandler @ 0066bfc4 */
  QTextStream::operator<<(local_50,pcVar2);
  if (local_50[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_50,' ');
  }
  QDebug::~QDebug((QDebug *)&local_50);
  if (param_2 == '\x03') {
    local_20 = 0xffffffffffffffff;
    pcStack_18 = (char *)0x0;
    local_10 = (char *)0x0;
    iVar7 = (**(code **)(**(long **)(param_1 + 0x28) + 0x78))(*(long **)(param_1 + 0x28),&local_20);
    if (0 < iVar7) {
      iVar1 = *(int *)(param_1 + 0x24) + 1;
LAB_0066bf00:
      iVar3 = 0;
      if (iVar7 != 0) {
        iVar3 = iVar1 / iVar7;
      }
      iVar1 = iVar1 - iVar3 * iVar7;
      FUN_00689f40(param_1,iVar1);
      SystemVcdmPage::requestScrollToIndex(param_1,iVar1);
      return 1;
    }
  }
  else if (param_2 == '\a') {
    if (param_1[0x88] == (SystemVcdmPage)0x0) {
      param_1[0x88] = (SystemVcdmPage)0x1;
      local_20 = CONCAT71(local_20._1_7_,1);
      FUN_0068a028(param_1,&local_20);
      return 1;
    }
  }
  else {
    if (param_2 != '\x02') {
      return 0;
    }
    local_20 = 0xffffffffffffffff;
    pcStack_18 = (char *)0x0;
    local_10 = (char *)0x0;
    iVar7 = (**(code **)(**(long **)(param_1 + 0x28) + 0x78))(*(long **)(param_1 + 0x28),&local_20);
    if (0 < iVar7) {
      iVar1 = *(int *)(param_1 + 0x24) + -1 + iVar7;
      goto LAB_0066bf00;
    }
  }
  return 1;
}

