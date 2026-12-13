// 功能：功能未能确认；可见对 QPlatformOpenGLContext::QPlatformOpenGLContext、QSurfaceFormat::QSurfaceFormat 的调用。
// rea decompile_all
// name: FUN_001897a8
// address: 0x1897a8
// body: available
// range: 0x1897a8-0x18989b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x189858 to 0x189344 FUN_00189344 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x189898 to 0x189020 FUN_00189020 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001897a8(QPlatformOpenGLContext *param_1,undefined8 param_2,undefined8 param_3,
                 undefined8 param_4,undefined8 *param_5,undefined8 param_6,undefined4 param_7)

{
  char cVar1;
  undefined8 uVar2;
  
  QPlatformOpenGLContext::QPlatformOpenGLContext(param_1);
  *(undefined **)param_1 = &DAT_001b9c60;
  *(undefined8 *)(param_1 + 0x20) = param_4;
  QSurfaceFormat::QSurfaceFormat((QSurfaceFormat *)(param_1 + 0x30));
  param_1[0x40] = (QPlatformOpenGLContext)0x0;
  *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x48) = param_7;
  *(undefined8 **)(param_1 + 0x50) = &QArrayData::shared_null;
  cVar1 = QVariant::isNull();
  if (cVar1 == '\0') {
    param_1[0x4c] = (QPlatformOpenGLContext)0x0;
    FUN_00189020(param_1,param_6,param_3);
    return;
  }
  if (param_5 == (undefined8 *)0x0) {
    uVar2 = FUN_001881e0(param_4,param_2,0,4);
  }
  else {
    uVar2 = *param_5;
  }
  *(undefined8 *)(param_1 + 0x28) = uVar2;
  param_1[0x4c] = (QPlatformOpenGLContext)0x1;
  FUN_00189344(param_1,param_2,param_3);
  return;
}

