// 功能：功能未能确认；可见对 QArrayData::deallocate、QPauseAnimationJob 的调用。
// rea decompile_all
// name: FUN_00356c0c
// address: 0x356c0c
// body: available
// range: 0x356c0c-0x356cff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x356cfc to 0x3299f0 FUN_003299f0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00356c0c(undefined8 *param_1)

{
  char cVar1;
  long *plVar2;
  code *pcVar3;
  
  *param_1 = &DAT_0043bf40;
  param_1[0x28] = &DAT_0043c140;
  param_1[0xa8] = &DAT_0043c1c8;
  param_1[0xa9] = &DAT_0043c1f0;
  plVar2 = (long *)param_1[0xdf];
  if (plVar2 != (long *)0x0) {
    pcVar3 = *(code **)(*plVar2 + 8);
    plVar2[0x28] = 0;
    (*pcVar3)();
  }
  cVar1 = FUN_00217750(param_1[0xe0]);
  if (cVar1 == '\0') {
    QArrayData::deallocate((QArrayData *)param_1[0xe0],8,8);
  }
  QPauseAnimationJob::~QPauseAnimationJob((QPauseAnimationJob *)(param_1 + 0xc6));
  FUN_003571fc(param_1 + 0xc4);
  QQmlChangeSet::~QQmlChangeSet((QQmlChangeSet *)(param_1 + 0xc0));
  FUN_003571fc(param_1 + 0xbd);
  QQmlChangeSet::~QQmlChangeSet((QQmlChangeSet *)(param_1 + 0xb9));
  cVar1 = FUN_00217750(param_1[0xb6] + 0x10);
  if (cVar1 == '\0') {
    QHashData::free_helper((_func_void_Node_ptr *)param_1[0xb6]);
  }
  FUN_0034e1a8(param_1 + 0xb2);
  QVariant::~QVariant((QVariant *)(param_1 + 0xac));
  FUN_0023708c(param_1 + 0xaa);
  QAnimationJobChangeListener::~QAnimationJobChangeListener
            ((QAnimationJobChangeListener *)(param_1 + 0xa9));
  FUN_003299f0(param_1);
  return;
}

