// 功能：功能未能确认；可见对 QMessageLogger::warning、QString::fromUtf8_helper 的调用。
// rea decompile_all
// name: FUN_0067cb4c
// address: 0x67cb4c
// body: available
// range: 0x67cb4c-0x67cdc3 inclusive
// range: 0x67cddc-0x67cde7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0067cb4c(long param_1)

{
  long lVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  QTextStream *this;
  int *piVar5;
  long *plVar6;
  long lVar7;
  int iVar8;
  int local_30;
  undefined4 uStack_2c;
  int local_28;
  undefined4 uStack_24;
  undefined8 local_20;
  char *pcStack_18;
  char *local_10;
  char *pcStack_8;
  
  plVar6 = *(long **)(param_1 + 0x60);
  if (plVar6 == (long *)0x0) {
    local_20 = 0x3f00000002;
    pcStack_18 = "../../CfZeehoDashboard/page/settings/system/volumesettingspage.cpp";
    local_10 = "onStart";
    pcStack_8 = "default";
    QMessageLogger::warning();
    this = (QTextStream *)CONCAT44(uStack_2c,local_30);
                    /* try { // try from 0067ccc8 to 0067cccb has its CatchHandler @ 0067cdec */
    QString::fromUtf8_helper("Audio manager is not available",0x1e);
                    /* try { // try from 0067ccd4 to 0067ccd7 has its CatchHandler @ 0067ce04 */
    QTextStream::operator<<(this,(QString *)&local_28);
    piVar5 = (int *)CONCAT44(uStack_24,local_28);
    if (*piVar5 != 0) {
      if (*piVar5 == -1) goto LAB_0067cd14;
      do {
        iVar8 = *piVar5;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar4) {
          *piVar5 = iVar8 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar8 + -1 != 0) goto LAB_0067cd14;
    }
    QArrayData::deallocate((QArrayData *)CONCAT44(uStack_24,local_28),2,8);
LAB_0067cd14:
    if (((QTextStream *)CONCAT44(uStack_2c,local_30))[0x20] != (QTextStream)0x0) {
                    /* try { // try from 0067cd54 to 0067cd57 has its CatchHandler @ 0067cdec */
      QTextStream::operator<<((QTextStream *)CONCAT44(uStack_2c,local_30),' ');
    }
    QDebug::~QDebug((QDebug *)&local_30);
    return;
  }
  lVar1 = param_1 + 0x58;
  local_30 = 0;
  local_28 = 0;
  (**(code **)(*plVar6 + 0x18))(plVar6,0,&local_30);
  (**(code **)(**(long **)(param_1 + 0x60) + 0x18))(*(long **)(param_1 + 0x60),2,&local_28);
  local_20 = (ulong)local_20._4_4_ << 0x20;
  if (*(int *)(*(long *)(param_1 + 0x58) + 0x14) == 0) {
    return;
  }
  plVar6 = (long *)FUN_0065d118(lVar1,(QVariant *)&local_20,0);
  lVar7 = *plVar6;
  if (lVar7 == *(long *)(param_1 + 0x58)) {
    if (*(int *)(lVar7 + 0x14) == 0) {
      return;
    }
    local_20 = CONCAT44(local_20._4_4_,1);
    plVar6 = (long *)FUN_0065d118(lVar1,(QVariant *)&local_20,0);
    if (*(long *)(param_1 + 0x58) == *plVar6) {
      return;
    }
    iVar8 = *(int *)(*plVar6 + 0x10);
    goto LAB_0067cc38;
  }
  iVar2 = *(int *)(lVar7 + 0x10);
  local_20 = CONCAT44(local_20._4_4_,1);
  if (*(int *)(*(long *)(param_1 + 0x58) + 0x14) == 0) {
LAB_0067cc08:
    iVar8 = -1;
    if (iVar2 < 0) {
      return;
    }
  }
  else {
    plVar6 = (long *)FUN_0065d118(lVar1,(QVariant *)&local_20,0);
    if (*plVar6 == *(long *)(param_1 + 0x58)) goto LAB_0067cc08;
    iVar8 = *(int *)(*plVar6 + 0x10);
    if (iVar2 < 0) goto LAB_0067cc38;
  }
  QVariant::QVariant((QVariant *)&local_20,local_30);
                    /* try { // try from 0067cc28 to 0067cc2b has its CatchHandler @ 0067cde8 */
  FUN_0068ae18(param_1,iVar2,(QVariant *)&local_20);
  QVariant::~QVariant((QVariant *)&local_20);
LAB_0067cc38:
  if (iVar8 < 0) {
    return;
  }
  QVariant::QVariant((QVariant *)&local_20,local_28);
                    /* try { // try from 0067cc54 to 0067cc57 has its CatchHandler @ 0067cdc4 */
  FUN_0068ae18(param_1,iVar8,(QVariant *)&local_20);
  QVariant::~QVariant((QVariant *)&local_20);
  return;
}

