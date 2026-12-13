// 功能：功能未能确认；可见对 QMessageLogger::warning、QDebug 的调用。
// rea decompile_all
// name: FUN_00674604
// address: 0x674604
// body: available
// range: 0x674604-0x6749df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00674604(long param_1)

{
  long lVar1;
  char *pcVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  long *plVar7;
  long lVar8;
  undefined4 uVar9;
  QArrayData *local_28;
  ulong local_20;
  char *pcStack_18;
  char *local_10;
  char *local_8;
  
  if (*(long *)(param_1 + 0x60) == 0) {
    local_10 = "onStart";
    local_20 = 0x8d00000002;
    pcStack_18 = "../../CfZeehoDashboard/page/settings/system/systemsettingspage.cpp";
    local_8 = "default";
    QMessageLogger::warning();
                    /* try { // try from 00674858 to 0067485b has its CatchHandler @ 00674a24 */
    FUN_00620648((QDebug *)&local_28,"Settings manager is not available");
    QDebug::~QDebug((QDebug *)&local_28);
    return;
  }
  local_20 = local_20 & 0xffffffff00000000;
  lVar1 = param_1 + 0x58;
  if (*(int *)(*(long *)(param_1 + 0x58) + 0x14) == 0) {
LAB_00674648:
    uVar9 = 0xffffffff;
    local_28 = *(QArrayData **)(*(long *)(param_1 + 0x90) + 0x50);
    iVar6 = *(int *)local_28;
  }
  else {
    plVar7 = (long *)FUN_0065d118(lVar1,(QVariant *)&local_20,0);
    lVar8 = *plVar7;
    if (lVar8 == *(long *)(param_1 + 0x58)) {
      iVar6 = *(int *)(lVar8 + 0x14);
    }
    else {
      iVar6 = *(int *)(lVar8 + 0x10);
      if (iVar6 < 0) {
        iVar6 = *(int *)(*(long *)(param_1 + 0x58) + 0x14);
      }
      else if (*(char *)(*(long *)(param_1 + 0x90) + 0x45) == '\0') {
        uVar5 = *(byte *)(*(long *)(param_1 + 0x90) + 0x58) / 0x33;
        if (uVar5 == 0) {
          uVar5 = 1;
        }
        QString::number(uVar5,10);
                    /* try { // try from 00674760 to 00674763 has its CatchHandler @ 006749e0 */
        QVariant::QVariant((QVariant *)&local_20,(QString *)&local_28);
                    /* try { // try from 00674770 to 00674773 has its CatchHandler @ 00674a40 */
        FUN_0068ae18(param_1,iVar6,(QVariant *)&local_20);
        QVariant::~QVariant((QVariant *)&local_20);
        if (*(int *)local_28 == 0) {
LAB_00674888:
          QArrayData::deallocate(local_28,2,8);
        }
        else if (*(int *)local_28 != -1) {
          do {
            iVar6 = *(int *)local_28;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(local_28,0x10);
            if (bVar4) {
              *(int *)local_28 = iVar6 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar6 + -1 == 0) goto LAB_00674888;
        }
        iVar6 = *(int *)(*(long *)(param_1 + 0x58) + 0x14);
      }
      else {
        QVariant::QVariant((QVariant *)&local_20,&LAB_006e7218);
                    /* try { // try from 006748b4 to 006748b7 has its CatchHandler @ 006749f4 */
        FUN_0068ae18(param_1,iVar6,(QVariant *)&local_20);
        QVariant::~QVariant((QVariant *)&local_20);
        iVar6 = *(int *)(*(long *)(param_1 + 0x58) + 0x14);
      }
    }
    local_20 = CONCAT44(local_20._4_4_,2);
    if (iVar6 == 0) goto LAB_00674648;
    plVar7 = (long *)FUN_0065d118(lVar1,(QVariant *)&local_20,0);
    if (*plVar7 == *(long *)(param_1 + 0x58)) goto LAB_00674648;
    uVar9 = *(undefined4 *)(*plVar7 + 0x10);
    local_28 = *(QArrayData **)(*(long *)(param_1 + 0x90) + 0x50);
    iVar6 = *(int *)local_28;
  }
  if (1 < iVar6 + 1U) {
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_28,0x10);
      if (bVar4) {
        *(int *)local_28 = *(int *)local_28 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
                    /* try { // try from 00674670 to 00674673 has its CatchHandler @ 00674a10 */
  QVariant::QVariant((QVariant *)&local_20,(QString *)&local_28);
                    /* try { // try from 00674680 to 00674683 has its CatchHandler @ 00674a14 */
  FUN_0068ae18(param_1,uVar9,(QVariant *)&local_20);
  QVariant::~QVariant((QVariant *)&local_20);
  if (*(int *)local_28 == 0) {
LAB_006746b8:
    QArrayData::deallocate(local_28,2,8);
  }
  else if (*(int *)local_28 != -1) {
    do {
      iVar6 = *(int *)local_28;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_28,0x10);
      if (bVar4) {
        *(int *)local_28 = iVar6 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar6 + -1 == 0) goto LAB_006746b8;
  }
  if (*(long *)(param_1 + 0x90) == 0) {
    return;
  }
  local_20 = CONCAT44(local_20._4_4_,8);
  if (*(int *)(*(long *)(param_1 + 0x58) + 0x14) == 0) {
    return;
  }
  plVar7 = (long *)FUN_0065d118(lVar1,(QVariant *)&local_20,0);
  lVar8 = *plVar7;
  if (lVar8 != *(long *)(param_1 + 0x58)) {
    iVar6 = *(int *)(lVar8 + 0x10);
    if (iVar6 < 0) {
      iVar6 = *(int *)(*(long *)(param_1 + 0x58) + 0x14);
      goto LAB_00674940;
    }
    pcVar2 = &DAT_006e7230;
    if (*(char *)(*(long *)(param_1 + 0x90) + 0x42) != '\0') {
      pcVar2 = &LAB_006e7228;
    }
    QVariant::QVariant((QVariant *)&local_20,pcVar2);
                    /* try { // try from 0067492c to 0067492f has its CatchHandler @ 00674a0c */
    FUN_0068ae18(param_1,iVar6,(QVariant *)&local_20);
    QVariant::~QVariant((QVariant *)&local_20);
    lVar8 = *(long *)(param_1 + 0x58);
  }
  iVar6 = *(int *)(lVar8 + 0x14);
LAB_00674940:
  local_20 = CONCAT44(local_20._4_4_,5);
  if (iVar6 != 0) {
    plVar7 = (long *)FUN_0065d118(lVar1,(QVariant *)&local_20,0);
    if ((*plVar7 != *(long *)(param_1 + 0x58)) && (iVar6 = *(int *)(*plVar7 + 0x10), -1 < iVar6)) {
      pcVar2 = &DAT_006e7230;
      if (*(char *)(*(long *)(param_1 + 0x90) + 0x43) != '\0') {
        pcVar2 = &LAB_006e7228;
      }
      QVariant::QVariant((QVariant *)&local_20,pcVar2);
                    /* try { // try from 006749a8 to 006749ab has its CatchHandler @ 00674a08 */
      FUN_0068ae18(param_1,iVar6,(QVariant *)&local_20);
      QVariant::~QVariant((QVariant *)&local_20);
      return;
    }
  }
  return;
}

