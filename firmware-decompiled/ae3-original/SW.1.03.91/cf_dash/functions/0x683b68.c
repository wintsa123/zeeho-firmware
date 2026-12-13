// 功能：功能未能确认；可见对 QMessageLogger::debug、QString::fromUtf8_helper 的调用。
// rea decompile_all
// name: FUN_00683b68
// address: 0x683b68
// body: available
// range: 0x683b68-0x683f17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00683b68(long param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  QTextStream QVar3;
  char cVar4;
  bool bVar5;
  QTextStream *pQVar6;
  uint unaff_w20;
  QTextStream *local_40;
  QArrayData *local_38;
  QArrayData *local_30;
  QArrayData *local_28;
  undefined8 local_20;
  char *pcStack_18;
  char *local_10;
  char *local_8;
  
  if (param_2 == 5) {
    unaff_w20 = (uint)(*(int *)(*(long *)(param_1 + 0x70) + 0x44) != 3);
  }
  else if (param_2 < 6) {
    if (param_2 == 2) {
      unaff_w20 = (uint)(*(int *)(*(long *)(param_1 + 0x70) + 0x38) != 3);
    }
    else if (param_2 < 3) {
      if (param_2 == 0) {
        unaff_w20 = (uint)(*(int *)(*(long *)(param_1 + 0x70) + 0x30) != 3);
      }
      else if (param_2 == 1) {
        unaff_w20 = (uint)(*(int *)(*(long *)(param_1 + 0x70) + 0x34) != 3);
      }
    }
    else if (param_2 == 3) {
      unaff_w20 = (uint)(*(int *)(*(long *)(param_1 + 0x70) + 0x3c) != 3);
    }
    else if (param_2 == 4) {
      unaff_w20 = (uint)(*(int *)(*(long *)(param_1 + 0x70) + 0x40) != 3);
    }
  }
  else if (param_2 == 8) {
    unaff_w20 = (uint)(*(int *)(*(long *)(param_1 + 0x70) + 0x50) != 3);
  }
  else if (param_2 < 9) {
    if (param_2 == 6) {
      unaff_w20 = (uint)(*(int *)(*(long *)(param_1 + 0x70) + 0x48) != 0xff);
    }
    else if (param_2 == 7) {
      unaff_w20 = (uint)(*(int *)(*(long *)(param_1 + 0x70) + 0x4c) != 3);
    }
  }
  else if (param_2 == 9) {
    unaff_w20 = (uint)(*(int *)(*(long *)(param_1 + 0x70) + 0x54) != 3);
  }
  else {
    unaff_w20 = (uint)(param_2 == 10);
  }
  local_20 = 0x9200000002;
  pcStack_18 = "../../CfZeehoDashboard/page/settings/vehicle/vehiclepage.cpp";
  local_10 = "getSettingEnable";
  local_8 = "default";
  QMessageLogger::debug();
  pQVar6 = local_40;
                    /* try { // try from 00683c00 to 00683c03 has its CatchHandler @ 00683f18 */
  QString::fromUtf8_helper("../../CfZeehoDashboard/page/settings/vehicle/vehiclepage.cpp",0x3c);
                    /* try { // try from 00683c0c to 00683c0f has its CatchHandler @ 00683f44 */
  QTextStream::operator<<(pQVar6,(QString *)&local_38);
  if (*(int *)local_38 == 0) {
LAB_00683dc8:
    QArrayData::deallocate(local_38,2,8);
    QVar3 = local_40[0x20];
  }
  else {
    if (*(int *)local_38 != -1) {
      do {
        iVar2 = *(int *)local_38;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(local_38,0x10);
        if (bVar5) {
          *(int *)local_38 = iVar2 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar2 + -1 == 0) goto LAB_00683dc8;
    }
    QVar3 = local_40[0x20];
  }
  if (QVar3 != (QTextStream)0x0) {
    QTextStream::operator<<(local_40,' ');
  }
                    /* try { // try from 00683c4c to 00683c73 has its CatchHandler @ 00683f18 */
  QTextStream::operator<<(local_40,0x92);
  if (local_40[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_40,' ');
  }
  pQVar6 = local_40;
  QString::fromUtf8_helper("getSettingEnable",0x10);
                    /* try { // try from 00683c7c to 00683c7f has its CatchHandler @ 00683f40 */
  QTextStream::operator<<(pQVar6,(QString *)&local_30);
  if (*(int *)local_30 == 0) {
LAB_00683e28:
    QArrayData::deallocate(local_30,2,8);
    QVar3 = local_40[0x20];
  }
  else {
    if (*(int *)local_30 != -1) {
      do {
        iVar2 = *(int *)local_30;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(local_30,0x10);
        if (bVar5) {
          *(int *)local_30 = iVar2 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar2 + -1 == 0) goto LAB_00683e28;
    }
    QVar3 = local_40[0x20];
  }
  if (QVar3 != (QTextStream)0x0) {
    QTextStream::operator<<(local_40,' ');
  }
  pQVar6 = local_40;
                    /* try { // try from 00683ccc to 00683ccf has its CatchHandler @ 00683f18 */
  QString::fromUtf8_helper("value",5);
                    /* try { // try from 00683cd8 to 00683cdb has its CatchHandler @ 00683f2c */
  QTextStream::operator<<(pQVar6,(QString *)&local_28);
  if (*(int *)local_28 == 0) {
LAB_00683df8:
    QArrayData::deallocate(local_28,2,8);
    QVar3 = local_40[0x20];
  }
  else {
    if (*(int *)local_28 != -1) {
      do {
        iVar2 = *(int *)local_28;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(local_28,0x10);
        if (bVar5) {
          *(int *)local_28 = iVar2 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar2 + -1 == 0) goto LAB_00683df8;
    }
    QVar3 = local_40[0x20];
  }
  if (QVar3 != (QTextStream)0x0) {
    QTextStream::operator<<(local_40,' ');
  }
  pcVar1 = "false";
  if (unaff_w20 != 0) {
    pcVar1 = "true";
  }
                    /* try { // try from 00683d2c to 00683e6b has its CatchHandler @ 00683f18 */
  QTextStream::operator<<(local_40,pcVar1);
  if (local_40[0x20] == (QTextStream)0x0) {
    QDebug::~QDebug((QDebug *)&local_40);
    return unaff_w20;
  }
  QTextStream::operator<<(local_40,' ');
  QDebug::~QDebug((QDebug *)&local_40);
  return unaff_w20;
}

