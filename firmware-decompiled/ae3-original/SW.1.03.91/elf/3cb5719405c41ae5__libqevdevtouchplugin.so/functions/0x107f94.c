// 功能：功能未能确认；可见对 QMutex、QObject 的调用。
// rea decompile_all
// name: FUN_00107f94
// address: 0x107f94
// body: available
// range: 0x107f94-0x10802f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9c4155ec6fd3694ab75863c76a5f686171c670eb33cef45bad992fbc4d226a20
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10802c to 0x105ca0 <EXTERNAL>::QObject::~QObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00107f94(QObject *param_1)

{
  void *pvVar1;
  
  *(undefined ***)param_1 = &PTR_LAB_0011ea20;
  if (-1 < *(int *)(param_1 + 0x18)) {
    FUN_001079b0();
  }
  pvVar1 = *(void **)(param_1 + 0x20);
  if (pvVar1 != (void *)0x0) {
    QMutex::~QMutex((QMutex *)((long)pvVar1 + 0x110));
    FUN_00106268((long)pvVar1 + 0xf8);
    FUN_00106e08((long)pvVar1 + 0xf0);
    FUN_00106e08((long)pvVar1 + 0x80);
    FUN_00106e08((long)pvVar1 + 0x78);
    FUN_0010ae68((long)pvVar1 + 0x28);
    FUN_0010ae68((long)pvVar1 + 0x20);
    FUN_0010ae2c((long)pvVar1 + 0x18);
    FUN_0010ae2c((long)pvVar1 + 0x10);
    operator_delete(pvVar1);
  }
  FUN_00107d60(param_1);
  QObject::~QObject(param_1);
  return;
}

