// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_001a29a8
// address: 0x1a29a8
// body: available
// range: 0x1a29a8-0x1a2b4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a29a8(undefined8 *param_1)

{
  long *plVar1;
  void *pvVar2;
  int iVar3;
  
  for (iVar3 = 0; iVar3 < *(int *)(param_1 + 0x30); iVar3 = iVar3 + 1) {
    FUN_001e8430(*(undefined8 *)(param_1[0x33] + (long)iVar3 * 8));
  }
  FUN_001e8430(param_1[0x33]);
  for (iVar3 = 0; iVar3 < *(int *)(param_1 + 0x2c); iVar3 = iVar3 + 1) {
    FUN_001e8430(*(undefined8 *)(param_1[0x2f] + (long)iVar3 * 8));
  }
  FUN_001e8430(param_1[0x2f]);
  for (iVar3 = 0; iVar3 < *(int *)(param_1 + 0x28); iVar3 = iVar3 + 1) {
    FUN_001e8430(*(undefined8 *)(param_1[0x2b] + (long)iVar3 * 8));
  }
  FUN_001e8430(param_1[0x2b]);
  plVar1 = (long *)param_1[0x26];
  if ((plVar1 != (long *)0x0) && (plVar1 != (long *)0x0)) {
    (**(code **)(*plVar1 + 8))();
  }
  pvVar2 = (void *)param_1[0x23];
  if ((pvVar2 != (void *)0x0) && (pvVar2 != (void *)0x0)) {
    operator_delete__(pvVar2);
  }
  pvVar2 = (void *)param_1[0x1e];
  if ((pvVar2 != (void *)0x0) && (pvVar2 != (void *)0x0)) {
    operator_delete__(pvVar2);
  }
  pvVar2 = (void *)param_1[0x1d];
  if ((pvVar2 != (void *)0x0) && (pvVar2 != (void *)0x0)) {
    operator_delete__(pvVar2);
  }
  pvVar2 = (void *)param_1[0x1c];
  if ((pvVar2 != (void *)0x0) && (pvVar2 != (void *)0x0)) {
    operator_delete__(pvVar2);
  }
  pvVar2 = (void *)param_1[0x17];
  if ((pvVar2 != (void *)0x0) && (pvVar2 != (void *)0x0)) {
    operator_delete__(pvVar2);
  }
  pvVar2 = (void *)param_1[0x16];
  if ((pvVar2 != (void *)0x0) && (pvVar2 != (void *)0x0)) {
    operator_delete__(pvVar2);
  }
  pvVar2 = (void *)param_1[0x15];
  if ((pvVar2 != (void *)0x0) && (pvVar2 != (void *)0x0)) {
    operator_delete__(pvVar2);
  }
  pvVar2 = (void *)param_1[0x10];
  if ((pvVar2 != (void *)0x0) && (pvVar2 != (void *)0x0)) {
    operator_delete__(pvVar2);
  }
  pvVar2 = (void *)param_1[0xf];
  if ((pvVar2 != (void *)0x0) && (pvVar2 != (void *)0x0)) {
    operator_delete__(pvVar2);
  }
  pvVar2 = (void *)param_1[0xe];
  if ((pvVar2 != (void *)0x0) && (pvVar2 != (void *)0x0)) {
    operator_delete__(pvVar2);
  }
  FUN_001f3c3c(param_1 + 0xb);
  *param_1 = &PTR_LAB_0025a158;
  *param_1 = &DAT_002593b8;
  return;
}

