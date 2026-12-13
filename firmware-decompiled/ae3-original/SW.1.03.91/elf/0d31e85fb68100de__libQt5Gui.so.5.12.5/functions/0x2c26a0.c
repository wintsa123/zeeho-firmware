// 功能：功能未能确认；可见对 QTextCursor::QTextCursor、QTextCursor::position 的调用。
// rea decompile_all
// name: FUN_002c26a0
// address: 0x2c26a0
// body: available
// range: 0x2c26a0-0x2c276b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2c2768 to 0x1e1250 QTextCursor::operator= (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c26a0(undefined4 *param_1,QTextCursor *param_2,QTextCursor *param_3,undefined1 param_4,
                 undefined8 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  QTextCursor::QTextCursor((QTextCursor *)(param_1 + 4));
  *(long *)(param_1 + 10) = *(long *)(*(long *)param_3 + 8) + 0xc0;
  piVar3 = *(int **)(*(long *)(*(long *)param_2 + 8) + 0x78);
  *(int **)(param_1 + 0xc) = piVar3;
  iVar1 = *piVar3;
  if ((iVar1 != 0) && (iVar1 != -1)) {
    FUN_00205278();
  }
  *(undefined8 **)(param_1 + 0xe) = &QMapDataBase::shared_null;
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(*(long *)param_2 + 8);
  *(undefined8 *)(param_1 + 6) = *(undefined8 *)(*(long *)param_3 + 8);
  uVar2 = QTextCursor::position(param_3);
  *param_1 = uVar2;
  *(undefined1 *)(param_1 + 1) = param_4;
  uVar2 = FUN_002c255c(param_1,param_5,0xffffffff);
  param_1[2] = uVar2;
  QTextCursor::operator=((QTextCursor *)(param_1 + 4),param_2);
  return;
}

