// 功能：功能未能确认；可见对 QMessageLogger::debug、QString::fromUtf8_helper 的调用。
// rea decompile_all
// name: FUN_00694314
// address: 0x694314
// body: available
// range: 0x694314-0x6949bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00694314(long param_1,byte param_2,char param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  QTextStream *pQVar5;
  undefined8 uVar6;
  void *pvVar7;
  QTextStream *local_60;
  QTextStream *local_58;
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
  
  if (param_3 != '\x10') {
    return 1;
  }
  if (param_2 < 6) {
    if (3 < param_2) {
      return 1;
    }
    if (param_2 == 2) {
      iVar1 = *(int *)(param_1 + 0x24) + -1;
      if (iVar1 < 0) {
        iVar1 = 0;
      }
      FUN_00692a68(param_1,iVar1);
      return 1;
    }
    if (param_2 != 3) {
      return 0;
    }
    FUN_00693418(&local_30);
    iVar1 = *(int *)(local_30 + 8);
    iVar2 = *(int *)(local_30 + 0xc);
    FUN_005bfc08(&local_30);
    iVar2 = (iVar2 - iVar1) + -1;
    iVar1 = *(int *)(param_1 + 0x24) + 1;
    if (iVar2 < iVar1) {
      iVar1 = iVar2;
    }
    FUN_00692a68(param_1,iVar1);
    return 1;
  }
  if (param_2 != 6) {
    if (param_2 == 7) {
      FUN_005ef5c8();
      return 1;
    }
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x24);
  if (iVar1 == 0) {
    local_30 = 0x5300000002;
    local_28 = "../../CfZeehoDashboard/base/basepage.h";
    local_20 = "jumpToPage";
    local_18 = (char **)0x6d59f0;
    QMessageLogger::debug();
    pQVar5 = local_58;
                    /* try { // try from 0069449c to 0069449f has its CatchHandler @ 00694ac4 */
    QString::fromUtf8_helper("jumpToPage: type",0x10);
                    /* try { // try from 006944a8 to 006944ab has its CatchHandler @ 00694ac0 */
    QTextStream::operator<<(pQVar5,(QString *)&local_50);
    if (*(int *)local_50 == 0) {
LAB_006945f0:
      QArrayData::deallocate(local_50,2,8);
    }
    else if (*(int *)local_50 != -1) {
      do {
        iVar1 = *(int *)local_50;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_50,0x10);
        if (bVar4) {
          *(int *)local_50 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 + -1 == 0) goto LAB_006945f0;
    }
    if (local_58[0x20] != (QTextStream)0x0) {
                    /* try { // try from 00694768 to 0069476b has its CatchHandler @ 00694ac4 */
      QTextStream::operator<<(local_58,' ');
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
                    /* try { // try from 00694528 to 0069452b has its CatchHandler @ 00694a24 */
    QMessageLogger::debug();
    pQVar5 = local_60;
                    /* try { // try from 0069453c to 0069453f has its CatchHandler @ 00694a44 */
    QString::fromUtf8_helper("jumpToPage: type",0x10);
                    /* try { // try from 00694548 to 0069454b has its CatchHandler @ 00694a2c */
    QTextStream::operator<<(pQVar5,(QString *)&local_58);
    if (*(int *)local_58 == 0) {
LAB_00694604:
      QArrayData::deallocate((QArrayData *)local_58,2,8);
    }
    else if (*(int *)local_58 != -1) {
      do {
        iVar1 = *(int *)local_58;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_58,0x10);
        if (bVar4) {
          *(int *)local_58 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 + -1 == 0) goto LAB_00694604;
    }
    if (local_60[0x20] != (QTextStream)0x0) {
                    /* try { // try from 00694774 to 00694777 has its CatchHandler @ 00694a44 */
      QTextStream::operator<<(local_60,' ');
    }
    QDebug::~QDebug((QDebug *)&local_60);
                    /* try { // try from 00694588 to 0069459b has its CatchHandler @ 00694a24 */
    uVar6 = FUN_005efa10();
    FUN_005ef858();
    pvVar7 = operator_new(0x78);
                    /* try { // try from 006945a4 to 006945a7 has its CatchHandler @ 006949c0 */
    FUN_00688db8(pvVar7,0);
                    /* try { // try from 006945c0 to 006945c3 has its CatchHandler @ 00694a24 */
    FUN_005f07a8(uVar6,pvVar7,&local_30,0,0,0xffffffff);
    goto LAB_006945c4;
  }
  if (iVar1 != 1) {
    if (iVar1 == 2) {
      local_30 = 0x5300000002;
      local_20 = "jumpToPage";
      local_28 = "../../CfZeehoDashboard/base/basepage.h";
      local_18 = (char **)0x6d59f0;
      QMessageLogger::debug();
                    /* try { // try from 006947dc to 006947df has its CatchHandler @ 00694ae8 */
      FUN_00620648((QDebug *)&local_50,"jumpToPage: type");
      QDebug::~QDebug((QDebug *)&local_50);
      local_18 = &local_28;
      local_50 = (QArrayData *)&DAT_5b00000002;
      pcStack_48 = "../../CfZeehoDashboard/base/basepage.h";
      local_40 = "jumpToPage";
      pcStack_38 = "default";
      local_28 = (char *)((ulong)local_28 & 0xffffffff00000000);
      local_20 = (char *)0x0;
      uStack_8 = 0;
      local_10 = local_18;
                    /* try { // try from 00694828 to 0069482b has its CatchHandler @ 00694ae4 */
      QMessageLogger::debug();
                    /* try { // try from 00694834 to 00694837 has its CatchHandler @ 00694ae0 */
      FUN_00620648((QDebug *)&local_58,"jumpToPage: type");
      QDebug::~QDebug((QDebug *)&local_58);
                    /* try { // try from 00694840 to 00694853 has its CatchHandler @ 00694ae4 */
      uVar6 = FUN_005efa10();
      FUN_005ef858();
      pvVar7 = operator_new(0x60);
                    /* try { // try from 0069485c to 0069485f has its CatchHandler @ 00694ac8 */
      FUN_0065bd20(pvVar7,0);
                    /* try { // try from 00694878 to 0069487b has its CatchHandler @ 00694ae4 */
      FUN_005f07a8(uVar6,pvVar7,&local_30,0,0,0xffffffff);
    }
    else {
      if (iVar1 != 3) {
        return 1;
      }
      local_30 = 0x5300000002;
      local_20 = "jumpToPage";
      local_28 = "../../CfZeehoDashboard/base/basepage.h";
      local_18 = (char **)0x6d59f0;
      QMessageLogger::debug();
                    /* try { // try from 00694900 to 00694903 has its CatchHandler @ 00694a80 */
      FUN_00620648((QDebug *)&local_50,"jumpToPage: type");
      QDebug::~QDebug((QDebug *)&local_50);
      local_18 = &local_28;
      local_50 = (QArrayData *)&DAT_5b00000002;
      pcStack_48 = "../../CfZeehoDashboard/base/basepage.h";
      local_40 = "jumpToPage";
      pcStack_38 = "default";
      local_28 = (char *)((ulong)local_28 & 0xffffffff00000000);
      local_20 = (char *)0x0;
      uStack_8 = 0;
      local_10 = local_18;
                    /* try { // try from 0069494c to 0069494f has its CatchHandler @ 00694a78 */
      QMessageLogger::debug();
                    /* try { // try from 00694958 to 0069495b has its CatchHandler @ 00694a68 */
      FUN_00620648((QDebug *)&local_58,"jumpToPage: type");
      QDebug::~QDebug((QDebug *)&local_58);
                    /* try { // try from 00694964 to 00694977 has its CatchHandler @ 00694a78 */
      uVar6 = FUN_005efa10();
      FUN_005ef858();
      pvVar7 = operator_new(0x98);
                    /* try { // try from 00694980 to 00694983 has its CatchHandler @ 00694a4c */
      FUN_00677290(pvVar7,0);
                    /* try { // try from 0069499c to 0069499f has its CatchHandler @ 00694a78 */
      FUN_005f07a8(uVar6,pvVar7,&local_30,0,0,0xffffffff);
    }
    FUN_005b9fd0(&local_30,local_20);
    return 1;
  }
  local_30 = 0x5300000002;
  local_20 = "jumpToPage";
  local_28 = "../../CfZeehoDashboard/base/basepage.h";
  local_18 = (char **)0x6d59f0;
  QMessageLogger::debug();
  pQVar5 = local_58;
                    /* try { // try from 00694684 to 00694687 has its CatchHandler @ 00694ab8 */
  QString::fromUtf8_helper("jumpToPage: type",0x10);
                    /* try { // try from 00694690 to 00694693 has its CatchHandler @ 00694a9c */
  QTextStream::operator<<(pQVar5,(QString *)&local_50);
  if (*(int *)local_50 == 0) {
LAB_006949a4:
    QArrayData::deallocate(local_50,2,8);
  }
  else if (*(int *)local_50 != -1) {
    do {
      iVar1 = *(int *)local_50;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_50,0x10);
      if (bVar4) {
        *(int *)local_50 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 + -1 == 0) goto LAB_006949a4;
  }
  if (local_58[0x20] != (QTextStream)0x0) {
                    /* try { // try from 006949b8 to 006949bb has its CatchHandler @ 00694ab8 */
    QTextStream::operator<<(local_58,' ');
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
                    /* try { // try from 0069470c to 0069470f has its CatchHandler @ 00694a1c */
  QMessageLogger::debug();
                    /* try { // try from 00694718 to 0069471b has its CatchHandler @ 00694a0c */
  FUN_00620648((QDebug *)&local_58,"jumpToPage: type");
  QDebug::~QDebug((QDebug *)&local_58);
                    /* try { // try from 00694724 to 00694737 has its CatchHandler @ 00694a1c */
  uVar6 = FUN_005efa10();
  FUN_005ef858();
  pvVar7 = operator_new(0x78);
                    /* try { // try from 00694740 to 00694743 has its CatchHandler @ 006949e4 */
  FUN_006825f0(pvVar7,0);
                    /* try { // try from 0069475c to 0069475f has its CatchHandler @ 00694a1c */
  FUN_005f07a8(uVar6,pvVar7,&local_30,0,0,0xffffffff);
LAB_006945c4:
  FUN_005b9fd0(&local_30,local_20);
  return 1;
}

