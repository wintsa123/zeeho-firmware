// 功能：功能未能确认；可见对 QHashData::free_helper、QUrl 的调用。
// rea decompile_all
// name: FUN_002d866c
// address: 0x2d866c
// body: available
// range: 0x2d866c-0x2d8823 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2d880c to 0x1be5ec FUN_001be5ec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002d866c(long param_1)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long *plVar4;
  QUrl *this;
  void *pvVar5;
  
  puVar2 = (undefined8 *)FUN_001b99a4(param_1 + 0xd0);
  puVar3 = (undefined8 *)FUN_001b9ac0(param_1 + 0xd0);
  for (; puVar3 != puVar2; puVar2 = puVar2 + 1) {
    pvVar5 = (void *)*puVar2;
    if (pvVar5 != (void *)0x0) {
      FUN_002dff80(pvVar5);
      operator_delete(pvVar5);
    }
  }
  switch(*(undefined4 *)(param_1 + 4)) {
  case 0:
    plVar4 = *(long **)(*(long *)(param_1 + 8) + 0x30);
    if (plVar4 != (long *)0x0) {
      (**(code **)(*plVar4 + 8))();
    }
    this = *(QUrl **)(param_1 + 8);
    if (this == (QUrl *)0x0) goto switchD_002d86e4_caseD_2;
    FUN_001be5ec(this + 0x10);
    break;
  case 1:
  case 4:
    pvVar5 = (void *)**(undefined8 **)(param_1 + 8);
    if (pvVar5 != (void *)0x0) {
      cVar1 = FUN_001b88e8(*(long *)((long)pvVar5 + 0x30) + 0x10);
      if (cVar1 == '\0') {
        QHashData::free_helper(*(_func_void_Node_ptr **)((long)pvVar5 + 0x30));
      }
      cVar1 = FUN_001b88e8(*(long *)((long)pvVar5 + 0x28) + 0x10);
      if (cVar1 == '\0') {
        QHashData::free_helper(*(_func_void_Node_ptr **)((long)pvVar5 + 0x28));
      }
      QUrl::~QUrl((QUrl *)((long)pvVar5 + 0x20));
      FUN_001be5ec((long)pvVar5 + 0x18);
      operator_delete(pvVar5);
    }
    this = *(QUrl **)(param_1 + 8);
    break;
  default:
    goto switchD_002d86e4_caseD_2;
  case 3:
    this = *(QUrl **)(param_1 + 8);
    if (this == (QUrl *)0x0) goto switchD_002d86e4_caseD_2;
    QUrl::~QUrl(this);
  }
  operator_delete(this);
switchD_002d86e4_caseD_2:
  cVar1 = FUN_001b88e8(*(undefined8 *)(param_1 + 0xd8));
  if (cVar1 == '\0') {
    FUN_002d73fc(*(undefined8 *)(param_1 + 0xd8));
  }
  cVar1 = FUN_001b88e8(*(undefined8 *)(param_1 + 0xd0));
  if (cVar1 == '\0') {
    QListData::dispose(*(Data **)(param_1 + 0xd0));
  }
  FUN_002dff80(param_1 + 0xa0);
  FUN_002dff80(param_1 + 0x70);
  cVar1 = FUN_001b88e8(*(undefined8 *)(param_1 + 0x68));
  if (cVar1 == '\0') {
    FUN_002d6930(*(undefined8 *)(param_1 + 0x68));
  }
  QQmlType::~QQmlType((QQmlType *)(param_1 + 0x50));
  FUN_001be5ec(param_1 + 0x30);
  FUN_001be5ec(param_1 + 0x28);
  FUN_001be5ec(param_1 + 0x18);
  return;
}

