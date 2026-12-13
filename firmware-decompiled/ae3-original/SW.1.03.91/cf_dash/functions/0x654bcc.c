// 功能：功能未能确认；可见对 QMessageLogger::debug、QString::fromUtf8_helper 的调用。
// rea decompile_all
// name: FUN_00654bcc
// address: 0x654bcc
// body: available
// range: 0x654bcc-0x6550f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00654bcc(long param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  QTextStream QVar3;
  char cVar4;
  bool bVar5;
  QTextStream *pQVar6;
  long lVar7;
  undefined8 uVar8;
  void *pvVar9;
  long local_98;
  QTextStream *local_90;
  QArrayData *local_88;
  QTextStream *local_80;
  QTextStream *local_78;
  QArrayData *local_70;
  char *pcStack_68;
  char *local_60;
  char *local_58;
  QArrayData *local_50;
  char *pcStack_48;
  char *local_40;
  char *pcStack_38;
  long local_30;
  char *local_28;
  char *local_20;
  char **local_18;
  char **local_10;
  undefined8 uStack_8;
  
  param_3 = param_3 & 0xff;
  param_2 = param_2 & 0xff;
  local_30 = 0x3900000002;
  local_28 = "../../CfZeehoDashboard/page/bt_page/btconnectpage.cpp";
  local_20 = "keyEvent";
  local_18 = (char **)0x6d59f0;
  QMessageLogger::debug();
  pQVar6 = local_78;
                    /* try { // try from 00654c54 to 00654c57 has its CatchHandler @ 00655198 */
  QString::fromUtf8_helper("keyEvent button:",0x10);
                    /* try { // try from 00654c60 to 00654c63 has its CatchHandler @ 0065513c */
  QTextStream::operator<<(pQVar6,(QString *)&local_70);
  if (*(int *)local_70 == 0) {
LAB_00654d60:
    QArrayData::deallocate(local_70,2,8);
    QVar3 = local_78[0x20];
  }
  else {
    if (*(int *)local_70 != -1) {
      do {
        iVar2 = *(int *)local_70;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(local_70,0x10);
        if (bVar5) {
          *(int *)local_70 = iVar2 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar2 + -1 == 0) goto LAB_00654d60;
    }
    QVar3 = local_78[0x20];
  }
  if (QVar3 != (QTextStream)0x0) {
    QTextStream::operator<<(local_78,' ');
  }
                    /* try { // try from 00654ca0 to 00654ccb has its CatchHandler @ 00655198 */
  QTextStream::operator<<(local_78,param_2);
  if (local_78[0x20] != (QTextStream)0x0) {
                    /* try { // try from 00654e78 to 00654e7b has its CatchHandler @ 00655198 */
    QTextStream::operator<<(local_78,' ');
  }
  pQVar6 = local_78;
  QString::fromUtf8_helper("pressType:",10);
                    /* try { // try from 00654cd4 to 00654cd7 has its CatchHandler @ 006551a0 */
  QTextStream::operator<<(pQVar6,(QString *)&local_50);
  if (*(int *)local_50 == 0) {
LAB_00654d90:
    QArrayData::deallocate(local_50,2,8);
    QVar3 = local_78[0x20];
  }
  else {
    if (*(int *)local_50 != -1) {
      do {
        iVar2 = *(int *)local_50;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(local_50,0x10);
        if (bVar5) {
          *(int *)local_50 = iVar2 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar2 + -1 == 0) goto LAB_00654d90;
    }
    QVar3 = local_78[0x20];
  }
  if (QVar3 != (QTextStream)0x0) {
    QTextStream::operator<<(local_78,' ');
  }
                    /* try { // try from 00654d14 to 00654db3 has its CatchHandler @ 00655198 */
  QTextStream::operator<<(local_78,param_3);
  if (local_78[0x20] == (QTextStream)0x0) {
    QDebug::~QDebug((QDebug *)&local_78);
  }
  else {
                    /* try { // try from 00654e38 to 00654e3b has its CatchHandler @ 00655198 */
    QTextStream::operator<<(local_78,' ');
    QDebug::~QDebug((QDebug *)&local_78);
  }
  if (param_3 != 0x10) {
    if (param_3 != 0x11) {
      return 1;
    }
    if (param_2 == 2) {
LAB_00654e8c:
      iVar2 = *(int *)(param_1 + 0x24) + -1;
      if (iVar2 < 0) {
        iVar2 = 0;
      }
      FUN_00654468(param_1,iVar2);
      return 1;
    }
    if (param_2 != 3) {
      return 1;
    }
LAB_00654dcc:
    lVar7 = FUN_0060c268();
    FUN_005bfc40(&local_30,lVar7 + 0xd8);
    iVar2 = *(int *)(local_30 + 0xc) - *(int *)(local_30 + 8);
    FUN_005bfc08(&local_30);
    if (iVar2 < 1) {
      return 1;
    }
    iVar2 = iVar2 + -1;
    iVar1 = *(int *)(param_1 + 0x24) + 1;
    if (iVar2 < iVar1) {
      iVar1 = iVar2;
    }
    FUN_00654468(param_1,iVar1);
    return 1;
  }
  if (param_2 == 3) goto LAB_00654dcc;
  if (param_2 < 4) {
    if (param_2 != 2) {
      return 1;
    }
    goto LAB_00654e8c;
  }
  if (param_2 != 6) {
    if (param_2 == 7) {
      FUN_005ef5c8(param_1);
      return 1;
    }
    return 1;
  }
  lVar7 = FUN_0060c268();
  FUN_005bfc40(&local_98,lVar7 + 0xd8);
  iVar2 = *(int *)(local_98 + 0xc) - *(int *)(local_98 + 8);
  if ((iVar2 != 0) && (*(int *)(param_1 + 0x24) != iVar2 + -1)) {
    if (*(int *)(param_1 + 0x24) == iVar2 + -2) {
                    /* try { // try from 006550f0 to 006550f3 has its CatchHandler @ 00655190 */
      FUN_00654920(param_1,0xdb);
    }
    else {
                    /* try { // try from 00654f00 to 00654f4f has its CatchHandler @ 00655190 */
      uVar8 = FUN_0060c268();
      FUN_00607440(uVar8,*(undefined4 *)(param_1 + 0x24));
    }
    goto LAB_00654f0c;
  }
  local_70 = (QArrayData *)0x5300000002;
  pcStack_68 = "../../CfZeehoDashboard/base/basepage.h";
  local_60 = "jumpToPage";
  local_58 = "default";
  QMessageLogger::debug();
  pQVar6 = local_90;
                    /* try { // try from 00654f6c to 00654f6f has its CatchHandler @ 00655170 */
  QString::fromUtf8_helper("jumpToPage: type",0x10);
                    /* try { // try from 00654f78 to 00654f7b has its CatchHandler @ 00655158 */
  QTextStream::operator<<(pQVar6,(QString *)&local_88);
  if (*(int *)local_88 == 0) {
LAB_006550c0:
    QArrayData::deallocate(local_88,2,8);
  }
  else if (*(int *)local_88 != -1) {
    do {
      iVar2 = *(int *)local_88;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_88,0x10);
      if (bVar5) {
        *(int *)local_88 = iVar2 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar2 + -1 == 0) goto LAB_006550c0;
  }
  if (local_90[0x20] != (QTextStream)0x0) {
                    /* try { // try from 006550d4 to 006550d7 has its CatchHandler @ 00655170 */
    QTextStream::operator<<(local_90,' ');
  }
  QDebug::~QDebug((QDebug *)&local_90);
  local_18 = &local_28;
  local_50 = (QArrayData *)&DAT_5b00000002;
  pcStack_48 = "../../CfZeehoDashboard/base/basepage.h";
  local_40 = "jumpToPage";
  pcStack_38 = "default";
  local_28 = (char *)((ulong)local_28 & 0xffffffff00000000);
  local_20 = (char *)0x0;
  uStack_8 = 0;
  local_10 = local_18;
                    /* try { // try from 00654ff4 to 00654ff7 has its CatchHandler @ 00655134 */
  QMessageLogger::debug();
  pQVar6 = local_80;
                    /* try { // try from 00655008 to 0065500b has its CatchHandler @ 0065512c */
  QString::fromUtf8_helper("jumpToPage: type",0x10);
                    /* try { // try from 00655014 to 00655017 has its CatchHandler @ 006550f8 */
  QTextStream::operator<<(pQVar6,(QString *)&local_78);
  if (*(int *)local_78 == 0) {
LAB_006550a8:
    QArrayData::deallocate((QArrayData *)local_78,2,8);
  }
  else if (*(int *)local_78 != -1) {
    do {
      iVar2 = *(int *)local_78;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_78,0x10);
      if (bVar5) {
        *(int *)local_78 = iVar2 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar2 + -1 == 0) goto LAB_006550a8;
  }
  if (local_80[0x20] != (QTextStream)0x0) {
                    /* try { // try from 006550e0 to 006550e3 has its CatchHandler @ 0065512c */
    QTextStream::operator<<(local_80,' ');
  }
  QDebug::~QDebug((QDebug *)&local_80);
                    /* try { // try from 00655054 to 00655067 has its CatchHandler @ 00655134 */
  uVar8 = FUN_005efa10();
  FUN_005ef858();
  pvVar9 = operator_new(0x38);
                    /* try { // try from 00655070 to 00655073 has its CatchHandler @ 00655178 */
  FUN_0065b0f8(pvVar9,0);
                    /* try { // try from 0065508c to 0065508f has its CatchHandler @ 00655134 */
  FUN_005f07a8(uVar8,pvVar9,&local_30,0,0,0xffffffff);
  FUN_005b9fd0(&local_30,local_20);
LAB_00654f0c:
  FUN_005bfc08(&local_98);
  return 1;
}

