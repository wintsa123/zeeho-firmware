// 功能：功能未能确认；可见对 QMessageLogger::debug、QString::fromUtf8_helper 的调用。
// rea decompile_all
// name: FUN_0063abbc
// address: 0x63abbc
// body: available
// range: 0x63abbc-0x63afbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0063abbc(long param_1,undefined4 *param_2)

{
  int iVar1;
  QTextStream QVar2;
  char cVar3;
  bool bVar4;
  QTextStream *pQVar5;
  QString *pQVar6;
  QTextStream *local_38;
  QArrayData *local_30;
  QArrayData *local_28;
  QArrayData *local_20;
  char *pcStack_18;
  char *local_10;
  char *local_8;
  
  local_20 = (QArrayData *)&DAT_11700000002;
  pcStack_18 = "../../CfZeehoDashboard/data/vehichledata.cpp";
  local_10 = "onTodayTrip";
  local_8 = "default";
  QMessageLogger::debug();
  pQVar5 = local_38;
                    /* try { // try from 0063ac38 to 0063ac3b has its CatchHandler @ 0063b03c */
  QString::fromUtf8_helper("onTodayTrip:hours:",0x12);
                    /* try { // try from 0063ac44 to 0063ac47 has its CatchHandler @ 0063b02c */
  QTextStream::operator<<(pQVar5,(QString *)&local_30);
  if (*(int *)local_30 == 0) {
LAB_0063aec8:
    QArrayData::deallocate(local_30,2,8);
    QVar2 = local_38[0x20];
  }
  else {
    if (*(int *)local_30 != -1) {
      do {
        iVar1 = *(int *)local_30;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_30,0x10);
        if (bVar4) {
          *(int *)local_30 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 + -1 == 0) goto LAB_0063aec8;
    }
    QVar2 = local_38[0x20];
  }
  if (QVar2 != (QTextStream)0x0) {
                    /* try { // try from 0063aee8 to 0063afa3 has its CatchHandler @ 0063b03c */
    QTextStream::operator<<(local_38,' ');
  }
                    /* try { // try from 0063ac84 to 0063acaf has its CatchHandler @ 0063b03c */
  QTextStream::operator<<(local_38,(uint)*(byte *)(param_2 + 3));
  if (local_38[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_38,' ');
  }
  pQVar5 = local_38;
  QString::fromUtf8_helper("min:",4);
                    /* try { // try from 0063acb8 to 0063acbb has its CatchHandler @ 0063afe4 */
  QTextStream::operator<<(pQVar5,(QString *)&local_28);
  if (*(int *)local_28 == 0) {
LAB_0063af20:
    QArrayData::deallocate(local_28,2,8);
    QVar2 = local_38[0x20];
  }
  else {
    if (*(int *)local_28 != -1) {
      do {
        iVar1 = *(int *)local_28;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_28,0x10);
        if (bVar4) {
          *(int *)local_28 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 + -1 == 0) goto LAB_0063af20;
    }
    QVar2 = local_38[0x20];
  }
  if (QVar2 != (QTextStream)0x0) {
    QTextStream::operator<<(local_38,' ');
  }
                    /* try { // try from 0063acf8 to 0063acfb has its CatchHandler @ 0063b03c */
  QTextStream::operator<<(local_38,(uint)*(byte *)((long)param_2 + 0xd));
  if (local_38[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_38,' ');
  }
  QDebug::~QDebug((QDebug *)&local_38);
  FUN_0063ab18(*param_2,*(undefined8 *)(param_1 + 8));
  FUN_0063ab30(*(undefined8 *)(param_1 + 8),param_2[1]);
  FUN_0063ab48(*(undefined8 *)(param_1 + 8),param_2[2]);
  QString::number((uint)*(byte *)(param_2 + 3),10);
  local_30 = local_28;
  if (1 < *(int *)local_28 + 1U) {
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_28,0x10);
      if (bVar4) {
        *(int *)local_28 = *(int *)local_28 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
                    /* try { // try from 0063ad6c to 0063ad6f has its CatchHandler @ 0063b024 */
  QString::fromUtf8_helper("h",1);
                    /* try { // try from 0063ad78 to 0063ad7b has its CatchHandler @ 0063b000 */
  QString::append((QString *)&local_30);
  if (*(int *)local_20 == 0) {
LAB_0063af68:
    QArrayData::deallocate(local_20,2,8);
  }
  else if (*(int *)local_20 != -1) {
    do {
      iVar1 = *(int *)local_20;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_20,0x10);
      if (bVar4) {
        *(int *)local_20 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 + -1 == 0) goto LAB_0063af68;
  }
  if (*(int *)local_28 == 0) {
LAB_0063af50:
    QArrayData::deallocate(local_28,2,8);
  }
  else if (*(int *)local_28 != -1) {
    do {
      iVar1 = *(int *)local_28;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_28,0x10);
      if (bVar4) {
        *(int *)local_28 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 + -1 == 0) goto LAB_0063af50;
  }
  if (*(byte *)((long)param_2 + 0xd) != 0) {
                    /* try { // try from 0063addc to 0063addf has its CatchHandler @ 0063b04c */
    QString::number((uint)*(byte *)((long)param_2 + 0xd),10);
                    /* try { // try from 0063ade8 to 0063ae03 has its CatchHandler @ 0063b044 */
    pQVar6 = (QString *)QString::append((QString *)&local_30);
    QString::fromUtf8_helper((char *)&PTR_s_x__d_006e6948_0x25_006e4088,3);
                    /* try { // try from 0063ae0c to 0063ae0f has its CatchHandler @ 0063afc0 */
    QString::append(pQVar6);
    if (*(int *)local_20 == 0) {
LAB_0063ae40:
      QArrayData::deallocate(local_20,2,8);
    }
    else if (*(int *)local_20 != -1) {
      do {
        iVar1 = *(int *)local_20;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_20,0x10);
        if (bVar4) {
          *(int *)local_20 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 + -1 == 0) goto LAB_0063ae40;
    }
    if (*(int *)local_28 == 0) {
LAB_0063afb0:
      QArrayData::deallocate(local_28,2,8);
    }
    else if (*(int *)local_28 != -1) {
      do {
        iVar1 = *(int *)local_28;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_28,0x10);
        if (bVar4) {
          *(int *)local_28 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 + -1 == 0) goto LAB_0063afb0;
    }
  }
                    /* try { // try from 0063ae80 to 0063ae83 has its CatchHandler @ 0063b04c */
  FUN_0063ab60(*(undefined8 *)(param_1 + 8),(QString *)&local_30);
  if (*(int *)local_30 == 0) {
LAB_0063aef8:
    QArrayData::deallocate(local_30,2,8);
    return;
  }
  if (*(int *)local_30 != -1) {
    do {
      iVar1 = *(int *)local_30;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_30,0x10);
      if (bVar4) {
        *(int *)local_30 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 + -1 == 0) goto LAB_0063aef8;
  }
  return;
}

