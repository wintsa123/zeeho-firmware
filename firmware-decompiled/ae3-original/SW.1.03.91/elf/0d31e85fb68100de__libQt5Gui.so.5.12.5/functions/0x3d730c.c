// 功能：功能未能确认；可见对 QMetaObject::normalizedType、QMetaType::registerNormalizedType 的调用。
// rea decompile_all
// name: FUN_003d730c
// address: 0x3d730c
// body: available
// range: 0x3d730c-0x3d73ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003d730c(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  undefined **ppuVar5;
  int *piVar6;
  undefined1 auStack_8 [8];
  
  piVar1 = (int *)*param_1;
  if (*(int *)param_1[1] == 0) {
    piVar6 = &DAT_0049dd74;
    iVar2 = DAT_0049dd74;
    if (DAT_0049dd74 != 0) goto LAB_003d73a4;
    QMetaObject::normalizedType("QPlatformDialogHelper::StandardButton");
    puVar4 = &LAB_0022b5e8;
    puVar3 = &DAT_0022b5e4;
    ppuVar5 = (undefined **)0x0;
  }
  else {
    if (*(int *)param_1[1] != 1) {
      *piVar1 = -1;
      return;
    }
    piVar6 = &DAT_0049dd70;
    iVar2 = DAT_0049dd70;
    if (DAT_0049dd70 != 0) goto LAB_003d73a4;
    QMetaObject::normalizedType("QPlatformDialogHelper::ButtonRole");
    puVar4 = &LAB_0022b600;
    ppuVar5 = &QPlatformDialogHelper::staticMetaObject;
    puVar3 = &DAT_0022b5fc;
  }
  iVar2 = QMetaType::registerNormalizedType(auStack_8,puVar3,puVar4,4,0x114,ppuVar5);
  FUN_002016dc(auStack_8);
  *piVar6 = iVar2;
LAB_003d73a4:
  *piVar1 = iVar2;
  return;
}

