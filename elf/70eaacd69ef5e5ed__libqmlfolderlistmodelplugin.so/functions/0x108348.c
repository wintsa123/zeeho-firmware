// 功能：功能未能确认；可见对 QHashData::free_helper、QUrl 的调用。
// rea decompile_all
// name: FUN_00108348
// address: 0x108348
// body: available
// range: 0x108348-0x1083e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c2198709629f8107297bcc45cc7e47b7da841be233b35f80a76566c2eb721ea1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1083e0 to 0x105f50 <EXTERNAL>::QAbstractListModel::~QAbstractListModel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00108348(QAbstractListModel *param_1)

{
  char cVar1;
  void *pvVar2;
  
  pvVar2 = *(void **)(param_1 + 0x20);
  *(undefined ***)param_1 = &PTR_LAB_0011c7d8;
  *(undefined ***)(param_1 + 0x10) = &PTR_LAB_0011c968;
  if (pvVar2 != (void *)0x0) {
    FUN_00108730((long)pvVar2 + 0x98);
    cVar1 = FUN_001085e8(*(long *)((long)pvVar2 + 0x88) + 0x10);
    if (cVar1 == '\0') {
      QHashData::free_helper(*(_func_void_Node_ptr **)((long)pvVar2 + 0x88));
    }
    FUN_001087f8((long)pvVar2 + 0x80);
    FUN_0010a644((long)pvVar2 + 0x18);
    QUrl::~QUrl((QUrl *)((long)pvVar2 + 0x10));
    QUrl::~QUrl((QUrl *)((long)pvVar2 + 8));
    operator_delete(pvVar2);
  }
  QQmlParserStatus::~QQmlParserStatus((QQmlParserStatus *)(param_1 + 0x10));
  QAbstractListModel::~QAbstractListModel(param_1);
  return;
}

