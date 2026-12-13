// 功能：功能未能确认；可见对 QPainterPath::elementCount 的调用。
// rea decompile_all
// name: FUN_0034c848
// address: 0x34c848
// body: available
// range: 0x34c848-0x34c90f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x34c8fc to 0x34c5ac FUN_0034c5ac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0034c848(int *param_1,QPainterPath *param_2,undefined8 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  void *pvVar4;
  
  iVar2 = QPainterPath::elementCount(param_2);
  *param_1 = iVar2;
  if (iVar2 == 0) {
    param_1[2] = 0;
    param_1[3] = 0;
  }
  else {
    pvVar4 = malloc((long)iVar2 * 0x38);
    *(void **)(param_1 + 2) = pvVar4;
  }
  param_1[1] = 0;
  iVar2 = QPainterPath::elementCount(param_2);
  param_1[4] = iVar2;
  if (iVar2 == 0) {
    param_1[6] = 0;
    param_1[7] = 0;
  }
  else {
    pvVar4 = malloc((long)iVar2 * 0x18);
    *(void **)(param_1 + 6) = pvVar4;
  }
  param_1[5] = 0;
  piVar1 = param_1 + 10;
  *(undefined8 **)(param_1 + 8) = &QArrayData::shared_null;
  uVar3 = QPainterPath::elementCount(param_2);
  FUN_0034d830(piVar1,uVar3);
  FUN_0034aabc(piVar1,param_2);
  FUN_0034a5a8(piVar1,param_3);
  FUN_0034c5ac(param_1);
  return;
}

