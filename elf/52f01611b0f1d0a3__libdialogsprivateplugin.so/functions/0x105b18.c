// 功能：功能未能确认；可见对 QHashData::free_helper、QQmlParserStatus 的调用。
// rea decompile_all
// name: FUN_00105b18
// address: 0x105b18
// body: available
// range: 0x105b18-0x105be3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4523fbc0f8a0f4752d9dfb6b5d3f2d797b29db0c194945064f106c046198426c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x105be0 to 0x1050e0 <EXTERNAL>::QAbstractListModel::~QAbstractListModel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00105b18(QAbstractListModel *param_1)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  int *piVar5;
  void *pvVar6;
  
  pvVar6 = *(void **)(param_1 + 0x20);
  *(undefined ***)param_1 = &PTR_LAB_00119910;
  *(undefined ***)(param_1 + 0x10) = &PTR_LAB_00119aa0;
  if (pvVar6 != (void *)0x0) {
    cVar4 = FUN_0010640c(*(long *)((long)pvVar6 + 0x30) + 0x10);
    if (cVar4 == '\0') {
      QHashData::free_helper(*(_func_void_Node_ptr **)((long)pvVar6 + 0x30));
    }
    FUN_001064fc((long)pvVar6 + 0x28);
    piVar5 = *(int **)((long)pvVar6 + 0x20);
    if (piVar5 != (int *)0x0) {
      piVar1 = piVar5 + 1;
      do {
        iVar2 = *piVar1;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = iVar2 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar2 + -1 == 0) {
        (**(code **)(piVar5 + 2))(piVar5);
      }
      do {
        iVar2 = *piVar5;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar3) {
          *piVar5 = iVar2 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar2 + -1 == 0) {
        operator_delete(piVar5);
      }
    }
    operator_delete(pvVar6);
  }
  QQmlParserStatus::~QQmlParserStatus((QQmlParserStatus *)(param_1 + 0x10));
  QAbstractListModel::~QAbstractListModel(param_1);
  return;
}

