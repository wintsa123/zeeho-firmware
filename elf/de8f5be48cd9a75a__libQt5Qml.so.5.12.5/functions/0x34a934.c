// 功能：功能未能确认；可见对 QObjectPrivate::QObjectPrivate、QObject::QObject 的调用。
// rea decompile_all
// name: FUN_0034a934
// address: 0x34a934
// body: available
// range: 0x34a934-0x34aa3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x34aa38 to 0x354bf8 FUN_00354bf8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0034a934(QObject *param_1,undefined8 param_2,undefined8 *param_3,QObject *param_4)

{
  QObjectPrivate *this;
  long lVar1;
  
  this = operator_new(0x70);
  QObjectPrivate::QObjectPrivate(this,0x50c05);
  QObject::QObject(param_1,this,param_4);
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = param_2;
  *(undefined ***)(param_1 + 0x10) = &PTR_LAB_003fc670;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined ***)param_1 = &PTR_LAB_003fc590;
  *(undefined8 **)(param_1 + 0x30) = &QHashData::shared_null;
  *(undefined8 *)(param_1 + 0x38) = *param_3;
  FUN_001b9930();
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined8 **)(param_1 + 0x40) = &QArrayData::shared_null;
  *(undefined8 **)(param_1 + 0x48) = &QListData::shared_null;
  *(undefined8 **)(param_1 + 0x50) = &QArrayData::shared_null;
  param_1[0x5c] = (QObject)0x1;
  param_1[0x5d] = (QObject)0x1;
  lVar1 = *(long *)(*(long *)(param_1 + 0x28) + 8);
  if (*(long *)(lVar1 + 0x1e0) == 0) {
    FUN_00354bf8(lVar1 + 0x200,param_1 + 0x10);
    return;
  }
  FUN_00354bf8(*(long *)(*(long *)(lVar1 + 0x240) + 8) + 0x88,param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x58) = 1;
  return;
}

