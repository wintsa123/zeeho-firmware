// 功能：功能未能确认；可见对 QMutex::lock、QMutex::unlock 的调用。
// rea decompile_all
// name: FUN_005d0808
// address: 0x5d0808
// body: available
// range: 0x5d0808-0x5d0937 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Listing reports a terminal call at 0x5d08dc to 0x42e9b0 <EXTERNAL>::QObject::~QObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5d0928 to 0x42e9b0 <EXTERNAL>::QObject::~QObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005d0808(QObject *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  
  *(undefined ***)param_1 = &PTR_LAB_01006e80;
  QMutex::lock();
  piVar4 = *(int **)(param_1 + 0x20);
  *(undefined8 **)(param_1 + 0x20) = &QMapDataBase::shared_null;
  if (*piVar4 == 0) {
LAB_005d08e0:
    FUN_005d3098();
    if ((int)QMapDataBase::shared_null != 0) goto LAB_005d0878;
LAB_005d08f0:
    FUN_005d3098(&QMapDataBase::shared_null);
    QMutex::unlock();
    piVar4 = *(int **)(param_1 + 0x20);
    iVar1 = *piVar4;
  }
  else {
    if (*piVar4 != -1) {
      do {
        iVar1 = *piVar4;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar4,0x10);
        if (bVar3) {
          *piVar4 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 + -1 == 0) goto LAB_005d08e0;
    }
    if ((int)QMapDataBase::shared_null == 0) goto LAB_005d08f0;
LAB_005d0878:
    if ((int)QMapDataBase::shared_null != -1) {
      do {
        iVar1 = (int)QMapDataBase::shared_null + -1;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(&QMapDataBase::shared_null,0x10);
        if (bVar3) {
          cVar2 = ExclusiveMonitorsStatus();
          QMapDataBase::shared_null._0_4_ = iVar1;
        }
      } while (cVar2 != '\0');
      if (iVar1 == 0) goto LAB_005d08f0;
    }
    QMutex::unlock();
    piVar4 = *(int **)(param_1 + 0x20);
    iVar1 = *piVar4;
  }
  if (iVar1 == 0) {
    FUN_005d3098();
LAB_005d0910:
    QMutex::~QMutex((QMutex *)(param_1 + 0x10));
    QObject::~QObject(param_1);
    return;
  }
  if (iVar1 != -1) {
    do {
      iVar1 = *piVar4;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar4,0x10);
      if (bVar3) {
        *piVar4 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 == 0) {
      FUN_005d3098(*(undefined8 *)(param_1 + 0x20));
      goto LAB_005d0910;
    }
  }
  QMutex::~QMutex((QMutex *)(param_1 + 0x10));
  QObject::~QObject(param_1);
  return;
}

