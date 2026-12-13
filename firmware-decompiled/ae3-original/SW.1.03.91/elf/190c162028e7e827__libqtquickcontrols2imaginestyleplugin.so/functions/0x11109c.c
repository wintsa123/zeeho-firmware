// 功能：功能未能确认；可见对 QQmlProperty、QListData::dispose 的调用。
// rea decompile_all
// name: FUN_0011109c
// address: 0x11109c
// body: available
// range: 0x11109c-0x1111b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 90bbd5e9c28b1d674f5996a24f2f19406c0301198f775be0eff18822263e3a20
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1111b4 to 0x109af0 <EXTERNAL>::QObject::~QObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011109c(QObject *param_1)

{
  int iVar1;
  char cVar2;
  Data *pDVar3;
  Data *pDVar4;
  QVariant *this;
  
  *(undefined ***)param_1 = &PTR_LAB_002e3688;
  *(undefined ***)(param_1 + 0x10) = &PTR_LAB_002e3720;
  *(undefined ***)(param_1 + 0x20) = &PTR_LAB_002e3750;
  QQmlProperty::~QQmlProperty((QQmlProperty *)(param_1 + 0x70));
  cVar2 = FUN_0010c0f0(*(undefined8 *)(param_1 + 0x68));
  if (cVar2 == '\0') {
    pDVar4 = *(Data **)(param_1 + 0x68);
    iVar1 = *(int *)(pDVar4 + 8);
    pDVar3 = pDVar4 + (long)*(int *)(pDVar4 + 0xc) * 8 + 0x10;
    while (pDVar4 + (long)iVar1 * 8 + 0x10 != pDVar3) {
      pDVar3 = pDVar3 + -8;
      FUN_0010c13c(pDVar3);
    }
    QListData::dispose(pDVar4);
  }
  cVar2 = FUN_0010c0f0(*(undefined8 *)(param_1 + 0x60));
  if (cVar2 == '\0') {
    pDVar4 = *(Data **)(param_1 + 0x60);
    iVar1 = *(int *)(pDVar4 + 8);
    pDVar3 = pDVar4 + (long)*(int *)(pDVar4 + 0xc) * 8 + 0x10;
    while (pDVar4 + (long)iVar1 * 8 + 0x10 != pDVar3) {
      pDVar3 = pDVar3 + -8;
      this = *(QVariant **)pDVar3;
      if (this != (QVariant *)0x0) {
        QVariant::~QVariant(this);
        operator_delete(this);
      }
    }
    QListData::dispose(pDVar4);
  }
  FUN_0010c13c(param_1 + 0x58);
  FUN_0010c13c(param_1 + 0x50);
  FUN_0010c13c(param_1 + 0x48);
  QUrl::~QUrl((QUrl *)(param_1 + 0x40));
  QQmlPropertyValueInterceptor::~QQmlPropertyValueInterceptor
            ((QQmlPropertyValueInterceptor *)(param_1 + 0x20));
  QQmlParserStatus::~QQmlParserStatus((QQmlParserStatus *)(param_1 + 0x10));
  QObject::~QObject(param_1);
  return;
}

